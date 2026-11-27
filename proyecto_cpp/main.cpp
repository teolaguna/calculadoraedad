/* Materia: Laboratorio de Programación (LPR)
   Archivo: CalculadoraEdad.cpp
*/

#include <iostream>

using namespace std;

// 1. Evalúa si un año es bisiesto
bool esBisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}

// 2. Filtro de consistencia de calendario
bool esFechaValida(int d, int m, int a) {
    if (a < 1900 || a > 2026) return false;
    if (m < 1 || m > 12) return false;
    if (d < 1 || d > 31) return false;

    // Meses de 30 días
    if ((m == 4 || m == 6 || m == 9 || m == 11) && d > 30) return false;

    // Caso especial de Febrero
    if (m == 2) {
        if (esBisiesto(a)) {
            if (d > 29) return false;
        } else {
            if (d > 28) return false;
        }
    }
    return true;
}

int main() {
    int diaN, mesN, anioN;
    int diaA = 26, mesA = 11, anioA = 2026; // Fecha actual para el ejercicio

    // ====================================================================
    // REGLA OBLIGATORIA (EVITA EL PLAGIO):
    // Reemplacen "Estudiante" por su nombre y apellido reales en la salida.
    // ====================================================================
    cout << "=====================================================" << endl;
    cout << "  CALCULADORA DE EDAD DE: Teo Laguna    " << endl;
    cout << "=====================================================" << endl;

    cout << "Ingrese Dia, Mes y Anio de nacimiento (separados por espacios): ";
    cin >> diaN >> mesN >> anioN;

    if (!esFechaValida(diaN, mesN, anioN)) {
        cout << "[ERROR] La fecha ingresada no existe en el calendario." << endl;
        return 1;
    }

    int edad = anioA - anioN;

    // Ajuste: si todavía no cumplió años en el mes o día actual, restar 1
    if (mesN > mesA || (mesN == mesA && diaN > diaA)) {
        edad--;
    }

    cout << "\n[SISTEMA] Fecha de hoy: " << diaA << "/" << mesA << "/" << anioA << endl;
    cout << "[SISTEMA] Edad calculada: " << edad << " anios." << endl;
    cout << "=====================================================" << endl;

    return 0;
}
