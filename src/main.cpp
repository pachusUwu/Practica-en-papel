/*
  ============================================================================================
  Materia: Laboratorio de Programacion (LPR) - 5to Anio
  Institucion: E.E.S.T. N.1 "Eduardo Ader" - Vicente Lopez
  Archivo: src/main.cpp
  Actividad 9: Practica en Papel - "Pensar antes de programar"
  Docentes: Yamil Ganduglia y Mansilla York
  Estudiante: Ian Quiroga (5to 3ra)
  Descripcion: Codigo de referencia de los 4 ejercicios resueltos primero en papel
               (diagrama de flujo + prueba de escritorio).
               Ej. 1: Sensor de Aprobacion - constantes y condicional.
               Ej. 2: Contador de Vidas - estructura repetitiva while.
               Ej. 3: Registro de Jugador en Memoria - struct.
               Ej. 4: Control de Inventario con Vectores - recorrido con while e indice.
  ============================================================================================
*/
#include <iostream>
#include <string>

using namespace std;

// Estructura del ejercicio 3
struct Jugador {
    string nickname;
    int nivel;
    bool esVip;
};

// Ejercicio 1: Sensor de Aprobacion
void sensorAprobacion() {
    const double NOTA_MINIMA = 6;
    double nota1, nota2;

    cout << "\n--- SENSOR DE APROBACION ---\n";
    cout << "Ingrese la nota 1: ";
    cin >> nota1;
    cout << "Ingrese la nota 2: ";
    cin >> nota2;

    double promedio = (nota1 + nota2) / 2;
    cout << "Promedio: " << promedio << "\n";

    if (promedio >= NOTA_MINIMA) {
        cout << "APROBADO\n";
    } else {
        cout << "A DICIEMBRE\n";
    }
}

// Ejercicio 2: Contador de Vidas
void contadorVidas() {
    int vidas = 3;

    cout << "\n--- CONTADOR DE VIDAS ---\n";
    while (vidas > 0) {
        cout << "Jugador activo. Vidas restantes: " << vidas << "\n";
        vidas = vidas - 1;
    }
    cout << "GAME OVER\n";
}

// Ejercicio 3: Registro de Jugador en Memoria
void registroJugador() {
    Jugador jugador;
    int vip;

    cout << "\n--- REGISTRO DE JUGADOR ---\n";
    cout << "Ingrese su nickname: ";
    cin >> jugador.nickname;
    cout << "Ingrese su nivel: ";
    cin >> jugador.nivel;
    cout << "Es VIP? (1 = Verdadero, 0 = Falso): ";
    cin >> vip;
    jugador.esVip = (vip == 1);

    if (jugador.esVip == true) {
        cout << "Bienvenido al Servidor VIP, " << jugador.nickname << "\n";
    } else {
        cout << "Bienvenido al Servidor Estandar, " << jugador.nickname << "\n";
    }
}

// Ejercicio 4: Control de Inventario con Vectores
void controlInventario() {
    int stock[5] = {12, 0, 5, 30, 0};

    cout << "\n--- CONTROL DE INVENTARIO ---\n";
    int i = 0;

    while (i < 5) {
        if (stock[i] == 0) {
            cout << "ALERTA: Sin stock en la posicion " << i << "\n";
        }
        i = i + 1;
    }
    cout << "Revision de inventario finalizada.\n";
}

int main() {
    int opcion;

    do {
        cout << "\n===== ACTIVIDAD 9 =====\n";
        cout << "1. Sensor de Aprobacion\n";
        cout << "2. Contador de Vidas\n";
        cout << "3. Registro de Jugador\n";
        cout << "4. Control de Inventario\n";
        cout << "0. Salir\n";
        cout << "Elegir una opcion: ";
        if (!(cin >> opcion)) {
            break;
        }

        switch (opcion) {
            case 1: sensorAprobacion(); break;
            case 2: contadorVidas(); break;
            case 3: registroJugador(); break;
            case 4: controlInventario(); break;
            case 0: cout << "Fin del programa.\n"; break;
            default: cout << "Opcion invalida.\n";
        }
    } while (opcion != 0);

    return 0;
}
