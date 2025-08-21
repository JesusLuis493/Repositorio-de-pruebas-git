#include <iostream>
#include <fstream>
using namespace std;

class Servicio 
{
private:
    string reparacion;
    string Clinete;
    string fecha;
    int costo;
    int adelanto;
    int Mobra;
    string materiales;
    int total;
public:
    Servicio() {} // Constructor vacío
    Servicio(string reparacion, string Clinete, string fecha, int costo, int adelanto, int Mobra, string materiales, int total) 
    {
        this->reparacion = reparacion;
        this->Clinete = Clinete;
        this->fecha = fecha;
        this->costo = costo;
        this->adelanto = adelanto;
        this->Mobra = Mobra;
        this->materiales = materiales;
        this->total = total;
    }
    // método para mostrar información
    void mostrarinfo() 
    {
        cout << "[Datos del servicio]" << endl;
        cout << "----------------------------" << endl;
        cout << "Reparacion: " << reparacion << endl;
        cout << "Nombre del cliente: " << Clinete <<endl;
        cout << "Fecha de la reparacion: " << fecha << endl;
        cout << "Adelanto recibido: " << adelanto << endl;
        cout << "Costo del material : " << costo << endl;
        cout << "Materiales : " << materiales << endl;
        cout << "Mano de obra : " << Mobra << endl;
        cout << "costo total : " << total << endl;
    }
    // método para imprimir en archivo
    void imprimirArchivo(ofstream &fichero) 
    {
        fichero << "[Datos del servicio]" << endl;
        fichero << "----------------------------" << endl;
        fichero << "Reparacion: " << reparacion << endl;
        fichero << "Nombre del cliente: " << Clinete <<endl; 
        fichero << "Fecha de la reparacion: " << fecha << endl;
        fichero << "Adelanto recibido: " << adelanto << endl;
        fichero << "Costo del material : " << costo << endl;
        fichero << "Materiales : " << materiales << endl;
        fichero << "Mano de obra : " << Mobra << endl;
        fichero << "costo total : " << total << endl;
    }
};

int main() 
{
    int menu;
    Servicio nuevoServicio; // Declarar objeto fuera del ciclo
    bool creado = false;    // Para saber si ya hay un servicio creado

    do 
    {
        cout << "[Reparaciones el pollo]" << endl;
        cout << "[1] Crear recibo" << endl;
        cout << "[2] Mostrar recibo" << endl;
        cout << "[3] Imprimir recibo" << endl;
        cout << "[4] Salir" << endl;
        cin >> menu;
        cin.ignore();

        switch (menu) 
        {
            case 1: 
            {
                string reparacion, fecha, materiales, Clinete;
                int costo, adelanto, Mobra, total;

                cout << "----------------------" << endl;
                cout << "Reparacion: ";
                getline(cin, reparacion);

                 cout << "Nombre del cliente: ";
                 cin >> Clinete;
                

                cout << "Fecha de la reparacion: ";
                getline(cin, fecha);

                cout << "Costo de los materiales: ";
                cin >> costo;

                cout << "Adelanto recibido: ";
                cin >> adelanto;
                cin.ignore();

                cout << "Materiales: ";
                getline(cin, materiales);

                cout << "Mano de obra: ";
                cin >> Mobra;
                cin.ignore();

                cout << "precio total = " << (total = (costo + Mobra) - adelanto) << endl;

                nuevoServicio = Servicio(reparacion, Clinete, fecha, costo, adelanto, Mobra, materiales, total);
                creado = true; // Ya hay servicio creado

                cout << "Nuevo registro creado.\n";
                cout << "----------------------" << endl;
                break;
            }
            case 2:
                if (creado)
                    nuevoServicio.mostrarinfo();
                else
                    cout << "Primero crea un recibo.\n";
                break;
            case 3:
                if (creado) 
                {
                    ofstream fichero("registro.txt");
                    if (fichero.fail()) {
                        cout << "No se puede abrir el archivo" << endl;
                        exit(1);
                    }
                    nuevoServicio.imprimirArchivo(fichero);
                    fichero.close();
                    cout << "----------------------" << endl;
                    cout << "Actualización de recibo guardada en archivo." << endl;
                } else 
                {
                    cout << "Primero crea un recibo.\n";
                }
                break;
            case 4:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opción inválida\n";
                break;
        }
    } while (menu != 4);

    return 0;
}