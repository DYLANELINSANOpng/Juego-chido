#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Prototipos
void adivinaNumero();
void juegoMultiplicacion();
void menu();

int main() {
    srand(time(0)); // Inicializa la semilla para números aleatorios
    menu();
    return 0;
}

void menu() {
    int opcion;
    do {
        cout << "\n--- Simulador de Juegos Matematicos ---\n";
        cout << "1. Adivina el numero\n";
        cout << "2. Juego de multiplicacion\n";
        cout << "3. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada no valida. Por favor, escriba un numero. \n";
            opcion = 0;
            continue;

       }

        switch (opcion) {
        case 1: adivinaNumero(); break;
        case 2: juegoMultiplicacion(); break;
        case 3: cout << "¡Gracias por jugar!\n"; break;
        default: cout << "Opción invalida\n";
        }
    } while (opcion != 3);
}

void adivinaNumero() {
    int secreto = rand() % 100 + 1;
    int intento;
    cout << "\nAdivina el numero entre 1 y 100\n";
    do {
        cout << "Tu intento: ";
        cin >> intento;
        if (intento < secreto) cout << "Muy bajo\n";
        else if (intento > secreto) cout << "Muy alto\n";
        else cout << "¡Correcto!\n";
    } while (intento != secreto);
}

void juegoMultiplicacion() {
    int a = rand() % 10 + 1;
    int b = rand() % 10 + 1;
    int respuesta;
    cout << "\n¿Cuanto es " << a << " x " << b << "? ";
    cin >> respuesta;
    if (respuesta == a * b) cout << "¡Correcto!\n";
    else cout << "Incorrecto. La respuesta es " << a * b << ".\n";
}