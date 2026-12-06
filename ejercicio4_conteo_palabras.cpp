#include <iostream>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    string parrafo;
    int contadorPalabras = 0;
    bool enPalabra = false;

    cout << "=== Conteo de Palabras en un Párrafo ===" << endl;
    cout << "Ingrese un párrafo de texto y presione Enter:" << endl;
    getline(cin, parrafo);

    // Bucle para recorrer el texto carácter por carácter
    for (size_t i = 0; i < parrafo.length(); ++i) {
        char caracter = parrafo[i];

        if (caracter == ' ' || caracter == '\t' || caracter == '\r') {
            // Al encontrar un espacio, terminamos la palabra actual
            enPalabra = false;
        } else {
            // Si no estábamos dentro de una palabra, inicia una nueva
            if (!enPalabra) {
                contadorPalabras++;
                enPalabra = true;
            }
        }
    }

    cout << "\n--- Resultado ---" << endl;
    cout << "Cantidad total de palabras: " << contadorPalabras << endl;

    return 0;
}
