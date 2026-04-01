#include<iostream>
using namespace std;
//Sección I:
//1. b) 40
//2. b) 0 y 0
//3. c) for(int i = 0; i < N; i++)
//4. a) 3
//5. c) 0
//6. c) 24 elementos, último índice válido: datos[3][5]

//Sección II:
//Ejercicio 1:

int main(){
    int inventario[7] = {3, 0, 7, 2, 5, 1, 4}; // ---> 1.
    cout << "=== Inventario original ===" << endl; // ---> 2.
    for(int i = 0; i < 7; i++){
        cout << "Inventario [" << i << "] = " << inventario[i] << endl;
    }
    
    int objetoElegido = inventario[4]; // ---> 3.
    cout << "Objeto elegido (posicion 4): " << objetoElegido << endl; 
     
    inventario[1] = 10; // ---> 4.
    inventario[5] = 0;
    
    cout << "Modificando inventario[1] = " << inventario[1] << endl;
    cout << "Modificando inventario[5] = " << inventario[5] << endl;
    
    int suma = 0; // ---> 5.
    for(int i = 0; i < 7; i++){
    suma += inventario[i];
    }
    cout << "Suma total del inventario: " << suma << endl;
    
    int max = inventario[0]; // ---> 6.
    int indiceMax = 0;
    for (int i = 1; i < 7; i++){
        if (inventario[i] > max){
            max = inventario[i];
            indiceMax = i;
        }   
    }
    cout << "Valor maximo: " << max << " en indice " << indiceMax << endl;
    
   return 0; 
}

//Ejercicio 2:
int main() {
    int mapa[3][4] = {
        {2, 0, 5, 1},
        {3, 8, 0, 4},
        {1, 6, 7, 0}
    };

    cout << "=== Mapa Original ===" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << mapa[i][j] << "\t";
        }
        cout << endl;
    }

    mapa[0][2] = 9;
    cout << "\nModificando mapa[0][2] = 9" << endl;

    mapa[2][3] = 3;
    cout << "Modificando mapa[2][3] = 3" << endl;

    cout << "\n=== Promedio por fila ===" << endl;

    for (int i = 0; i < 3; i++) {
        int suma = 0;

        for (int j = 0; j < 4; j++) {
            suma += mapa[i][j];
        }

        double promedio = suma / 4.0;
        cout << "Fila " << i << ": " << promedio << endl;
    }

    int max = mapa[0][0];
    int filaMax = 0;
    int colMax = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            if (mapa[i][j] > max) {
                max = mapa[i][j];
                filaMax = i;
                colMax = j;
            }
        }
    }

    cout << "\n=== Maximo de la matriz ===" << endl;
    cout << "Valor: " << max << endl;
    cout << "Fila: " << filaMax << endl;
    cout << "Columna: " << colMax << endl;

    cout << "\n=== Mapa Final ===" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << mapa[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
