#include <iostream>
#include <string>
#include <vector>
#include <fstream> // lectura / escritura de archivos
#include "OOPUtils.h"

using namespace std;

int main() {

    // flujo del proyecto 
    // 1 - lectura de archivo

    // lo primero es obtener referencia a un archivo en sistema de archivos
    // se necesita un path
    // path - una representación en string de una ubicación de un archivo

    // 2 opciones que podemos usar:
    // 1 - (LA QUE DEBEN USAR PARA SU PROYECTO) - relativa
    // 2 - absoluta
    ifstream file("prueba.txt");

    string lineaActual;

    // ahora si leemos archivo
    if(file.is_open()) {

        string delimitador = ":";

        // leamos el archivo linea por linea
        while(getline(file, lineaActual)) {
            cout << "LINEA ACTUAL: " << lineaActual << endl;
            

            // parecido al proyecto - al leer lineas en particular las cortamos
            
            vector<string> partes = OOPUtils::split(lineaActual, ":-:");
            for(string actual : partes){
                cout << "PARTE ACTUAL: " << actual << endl;
            }

            // ACUERDATE QUE EL VECTOR DA OPORTUNIDA A ACCEDER A ESPACIOS ESPECIFICOS
            // USANDO []
            int ejemploDeInt = stoi(partes[3]);

            cout << "INT TRANSFORMADO: " << ejemploDeInt << endl;

        }

        file.close();
    } else {
        cout << "ERROR FATAL AL LEER EL ARCHIVO! PANICO!" << endl;
    }
}