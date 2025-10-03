// Programa que solicite 2 números y un signo de operación (+, - y *);
// y muestre el resultado de la operación de la forma:
// 5 - 2 = 3

#include <iostream>
using namespace std;

int main() {
    int num1;
    int num2;
    char signo;
    int resultado;
    
    cout << "***** Bienvenido *****" << endl;
    cout << "Ingrese el primer número entero: " << endl;
    cin >> num1;
    cout << "Ingrese el segundo número entero: " << endl;
    cin >> num2;
    cout << "Ingrese el signo de operación (+, -, *): " << endl;
    cin >> signo;
    
    if (signo == '+') {
        resultado = num1 + num2;
    } else if (signo == '-') {
        resultado = num1 - num2;
    } else {
        resultado = num1 * num2;
    }

    cout << "Resultado de la operación: " << num1 << " " << signo << " " << num2 << " = " << resultado;
    return 0;
}

// Solo para copiar y pegar en la terminal: g++ Operaciones.cpp -o Operaciones.exe