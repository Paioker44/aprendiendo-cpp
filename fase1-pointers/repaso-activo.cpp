// repaso-activo.cpp
// Repaso activo de la Fase 1 (diciembre 2026): referencias y memoria dinamica

#include <iostream>

using namespace std;

//////////////////////////////////////////////////
// Ejercicio 2: duplicar una variable usando una referencia

void duplicarConReferencia(int& x) {
    x = x * 2;
}

//////////////////////////////////////////////////
// Ejercicio 3: arreglo dinamico con los cuadrados 1, 4, 9, 16...

void cuadrados() {
    int n;
    cout << "Cuantos numeros? ";
    cin >> n;

    int* arreglo = new int[n];        // 1. pido n cajas en el heap

    for (int i = 0; i < n; i++) {
        arreglo[i] = (i + 1) * (i + 1);   // i = casilla, i + 1 = numero a elevar
    }

    for (int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";    // 2. las imprimo
    }
    cout << endl;

    delete[] arreglo;                 // 3. devuelvo la bodega
}

int main() {
    int userNumber = 12;
    duplicarConReferencia(userNumber);
    cout << "12 duplicado: " << userNumber << endl;

    cuadrados();
}
