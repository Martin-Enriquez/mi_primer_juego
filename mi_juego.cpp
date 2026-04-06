#include <iostream>
using namespace std;

int main() {

    // ETAPA 1: CREAR TABLERO
    int tablero[3][3];

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            tablero[i][j] = 0;
        }
    }

    int jugador = 1;
    int fila, columna;
    bool hayGanador = false;
    int movimientos = 0;

    while(true){

        // ETAPA 2: MOSTRAR TABLERO
        cout << "\nTABLERO:\n";
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                cout << tablero[i][j] << " ";
            }
            cout << endl;
        }

        // ETAPA 3: PEDIR JUGADA
        cout << "\nTurno del jugador " << jugador << endl;
        cout << "Ingrese fila (0-2): ";
        cin >> fila;
        cout << "Ingrese columna (0-2): ";
        cin >> columna;

        // ETAPA 5: VALIDAR JUGADA
        if(fila < 0 || fila > 2 || columna < 0 || columna > 2){
            cout << "Posicion fuera de rango. Intente de nuevo.\n";
            continue;
        }

        if(tablero[fila][columna] != 0){
            cout << "Casilla ocupada. Intente de nuevo.\n";
            continue;
        }

        // Guardar jugada
        tablero[fila][columna] = jugador;
        movimientos++;

        // ETAPA 6: DETECTAR GANADOR

        // Filas
        for(int i = 0; i < 3; i++){
            if(tablero[i][0] == jugador &&
               tablero[i][1] == jugador &&
               tablero[i][2] == jugador){
                hayGanador = true;
            }
        }

        // Columnas
        for(int j = 0; j < 3; j++){
            if(tablero[0][j] == jugador &&
               tablero[1][j] == jugador &&
               tablero[2][j] == jugador){
                hayGanador = true;
            }
        }

        // Diagonal principal
        if(tablero[0][0] == jugador &&
           tablero[1][1] == jugador &&
           tablero[2][2] == jugador){
            hayGanador = true;
        }

        // Diagonal secundaria
        if(tablero[0][2] == jugador &&
           tablero[1][1] == jugador &&
           tablero[2][0] == jugador){
            hayGanador = true;
        }

        if(hayGanador){
            cout << "\nTABLERO FINAL:\n";
            for(int i = 0; i < 3; i++){
                for(int j = 0; j < 3; j++){
                    cout << tablero[i][j] << " ";
                }
                cout << endl;
            }

            cout << "\nGana el jugador " << jugador << endl;
            break;
        }

        // ETAPA 7: EMPATE
        if(movimientos == 9){
            cout << "\nTABLERO FINAL:\n";
            for(int i = 0; i < 3; i++){
                for(int j = 0; j < 3; j++){
                    cout << tablero[i][j] << " ";
                }
                cout << endl;
            }

            cout << "\nEmpate\n";
            break;
        }

        // ETAPA 4: CAMBIAR JUGADOR
        if(jugador == 1){
            jugador = 2;
        } else {
            jugador = 1;
        }
    }

    return 0;
}