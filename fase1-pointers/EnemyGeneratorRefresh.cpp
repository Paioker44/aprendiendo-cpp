// EnemyGenerator.cpp
// Leccion 1.5: copia profunda y regla de tres

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class EnemyGenerator {
private:
    int* vidas;
    int cantidad;

public:
    // 1. CONSTRUCTOR NORMAL
    // Recibe cuantos enemigos quieres.
    // TODO: guarda la cantidad, pide memoria con new
    //       y llena cada vida con un numero al azar entre 50 y 100.
    EnemyGenerator(int c) {
        cantidad = c;
        vidas = new int[cantidad];
        for (int i = 0; i < cantidad; i++) {
            vidas[i] = rand() % 51 + 50;
        }
    }

    // 2. DESTRUCTOR
    // TODO: imprime "Horda liberada" y libera la memoria.
    ~EnemyGenerator() {
        cout << "Horda liberada" << endl;

        delete[] vidas;
    }

    // 3. CONSTRUCTOR DE COPIA (copia profunda)
    // TODO: pide TU PROPIA memoria y copia los datos de otro, uno por uno.
    EnemyGenerator(const EnemyGenerator& otro) {
        cantidad = otro.cantidad;
        vidas = new int[otro.cantidad];
        for (int i = 0; i < cantidad; i++) {
            vidas[i] = otro.vidas[i];
        }
    }

    // 4. OPERADOR DE ASIGNACION (el reto)
    // TODO: los 4 pasos (revisar a = a, liberar lo viejo, pedir nuevo, copiar).
    EnemyGenerator& operator=(const EnemyGenerator& otro) {
        if (this == &otro) {
            return *this;
       }
        delete[] vidas;
        cantidad = otro.cantidad;
        vidas = new int[otro.cantidad];
        for (int i = 0; i < cantidad; i++) {
            vidas[i] = otro.vidas[i];
        }
        return *this;
    }

    // 5. DANAR A UN ENEMIGO
    // TODO: solo si el indice es valido (no negativo Y menor que cantidad).
    void danar(int indice, int danio) {
        if (indice >= 0 && indice < cantidad) {
            vidas[indice] = vidas[indice] - danio;
        }
    }

    // 6. MOSTRAR
    // TODO: imprime "Enemigo 1: 73 de vida" para cada uno.
    //       Solo lee el objeto: ¿que palabra va despues de los parentesis?
    void mostrar() const{
        for (int i = 0; i < cantidad; i++) {
            cout << "Enemigo " << i + 1 <<": "<< vidas[i] <<" de vida" << endl;
        }
    }
};

int main() {
    srand(time(0));   // una sola vez, aqui

    // Prueba 1: copia profunda
    EnemyGenerator a(3);

    a.mostrar();
    a.danar(0, 30);
    a.mostrar();

    
    /*
    EnemyGenerator b = a;
    b.danar(0, 30);
    cout << "--- a ---" << endl;
    a.mostrar();
    cout << "--- b (enemigo 1 con 30 menos) ---" << endl;
    b.mostrar();

    // Prueba 2: indices invalidos
    a.danar(-1, 30);
    a.danar(10, 30);*/

    // Prueba 3: operator=
    EnemyGenerator c(5);
    c = a;
    cout << "--- c (debe ser igual a a, con 3 enemigos) ---" << endl;
    c.mostrar();
}   