#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<string> juegos;


void AgregarJuegos() {
    string Juego;
    
    cout << "Escribe tu juego favorito: ";
    cin.ignore();

    getline(cin, Juego);
    juegos.push_back(Juego);
    
}

void MostrarJuegos() {

    string algo;

    cout << "Tus juegos guardados son: \n \n";

    if (juegos.size() == 0) {
        cout << "No tienes ningun juego guardado. \n" << endl;
    }


    for(int i = 0; i < juegos.size(); i++) {
        cout << i + 1 << ". " << juegos[i] << endl;
    }
    

    cin.ignore();
    cout << "\n Presiona ENTER para volver...";
    getline(cin, algo);
    
}

void BorrarJuegos() {

    string algo;
    int opcion;

    cout << "Tus juegos guardados son: \n \n";

    if (juegos.size() == 0) {
        cout << "No tienes ningun juego guardado. \n" << endl;
    }


    for(int i = 0; i < juegos.size(); i++) {
        cout << i + 1 << ". " << juegos[i] << endl;
    }

    cout << "Que juego deseas borrar? \n" << endl;
    cin >> opcion;

    if (opcion == 1) {
        juegos.erase(juegos.begin() + (opcion - 1));
    }
    
    

    cin.ignore();
    cout << "\n Presiona ENTER para volver...";
    getline(cin, algo);
    
}

int main() {

    int opcion;


    while (true) {

        system("cls");


        cout << "Bienvenido a la biblioteca de Juegos! \n \n \n [1]Agregar Juegos \n [2]Ver juegos guardados \n [3]Borrar Juegos \n [4]Salir "; 
        cout << "\n \n Tu opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            system("cls");
            AgregarJuegos();
        }
        else if (opcion == 2) {
            system("cls");
            MostrarJuegos();
        }
        else if (opcion == 3) {
            system("cls");
            BorrarJuegos();
        }
        else if (opcion == 4) {
            exit(0);
        }

    }

    return 0;
}