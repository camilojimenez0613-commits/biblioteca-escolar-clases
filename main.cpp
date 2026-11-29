#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    bool disponible;

public:
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;  
    }

    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "El libro \"" << titulo << "\" fue prestado." << endl;
        } else {
            cout << "El libro \"" << titulo << "\" no esta disponible." << endl;
        }
    }

    void mostrarInfo() {
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Disponible: " << (disponible ? "Si" : "No") << endl;
        cout << "-----------------------" << endl;
    }
};

int main() {
    Libro l1("Cien anos de soledad", "Gabriel Garcia Marquez");
    Libro l2("Don Quijote de la Mancha", "Miguel de Cervantes");

    cout << "=== Estado inicial ===" << endl;
    l1.mostrarInfo();
    l2.mostrarInfo();

    cout << "=== Prestamos ===" << endl;
    l1.prestar();
    l1.prestar();  

    cout << endl << "=== Estado final ===" << endl;
    l1.mostrarInfo();
    l2.mostrarInfo();

    return 0;
}
