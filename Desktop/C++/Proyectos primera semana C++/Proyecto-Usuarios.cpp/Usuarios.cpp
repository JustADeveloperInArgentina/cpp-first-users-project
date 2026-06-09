#include <iostream>
#include <string>

using namespace std;

struct Persona
{
    string nombre;
    int edad;
    double altura;
};

int main() {

    Persona persona;

    cout << "Nombre: ";
    cin >> persona.nombre;
    cout << "Edad: ";
    cin >> persona.edad;
    cout << "Altura: ";
    cin >> persona.altura;

    if (persona.edad >=18){
        cout << "Usted " << persona.nombre << ", es mayor de edad, teniendo: " << persona.edad;
        cout << " y midiendo: " << persona.altura;
    }
    else if (persona.edad >=15) {
        cout << "Usted, " << persona.nombre << " es un adolescente, teniendo: " << persona.edad;
        cout << " y midiendo: " << persona.altura;
    }
    else if (persona.edad >=12) {
        cout << "Usted, " << persona.nombre << " es un niño, teniendo: " << persona.edad;
        cout << " y midiendo: " << persona.altura;
    }
    else if (persona.edad >=1) {
        cout << "Usted, " << persona.nombre << " es un infante, teniendo: " << persona.edad;
        cout << " y midiendo: " << persona.altura;
    }
    else {
        cout << "Usted no existe.";
    }


}