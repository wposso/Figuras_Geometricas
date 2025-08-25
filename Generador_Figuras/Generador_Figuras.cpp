#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

const double PI = 3.14159265358979323846;

class Figura {
protected:
    double posicionX;
    double posicionY;

public:
    Figura(double x = 0, double y = 0) : posicionX(x), posicionY(y) {}

    virtual double calcularArea() const = 0;
    virtual double calcularPerimetro() const = 0;

    double getPosicionX() const { return posicionX; }
    double getPosicionY() const { return posicionY; }
    void setPosicion(double x, double y) {
        posicionX = x;
        posicionY = y;
    }

    virtual ~Figura() {}
};

class Circulo : public Figura {
private:
    double radio;

public:
    Circulo(double r, double x = 0, double y = 0) : Figura(x, y), radio(r) {}

    double calcularArea() const override {
        return PI * radio * radio;
    }

    double calcularPerimetro() const override {
        return 2 * PI * radio;
    }

    double getRadio() const { return radio; }
    void setRadio(double r) { radio = r; }
};

class Triangulo : public Figura {
private:
    double lado1, lado2, lado3;

public:
    Triangulo(double l1, double l2, double l3, double x = 0, double y = 0)
        : Figura(x, y), lado1(l1), lado2(l2), lado3(l3) {
    }

    double calcularArea() const override {
        // Fórmula de Herón
        double s = (lado1 + lado2 + lado3) / 2;
        return sqrt(s * (s - lado1) * (s - lado2) * (s - lado3));
    }

    double calcularPerimetro() const override {
        return lado1 + lado2 + lado3;
    }

    double getLado1() const { return lado1; }
    double getLado2() const { return lado2; }
    double getLado3() const { return lado3; }
    void setLados(double l1, double l2, double l3) {
        lado1 = l1;
        lado2 = l2;
        lado3 = l3;
    }
};

class Rectangulo : public Figura {
private:
    double base, altura;

public:
    Rectangulo(double b, double h, double x = 0, double y = 0)
        : Figura(x, y), base(b), altura(h) {
    }

    double calcularArea() const override {
        return base * altura;
    }

    double calcularPerimetro() const override {
        return 2 * (base + altura);
    }

    double getBase() const { return base; }
    double getAltura() const { return altura; }
    void setDimensiones(double b, double h) {
        base = b;
        altura = h;
    }
};

void mostrarMenu() {
    cout << "\n=== SISTEMA DE FIGURAS GEOMETRICAS ===" << endl;
    cout << "1. Crear Circulo" << endl;
    cout << "2. Crear Triangulo" << endl;
    cout << "3. Crear Rectangulo" << endl;
    cout << "4. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

void crearCirculo() {
    double radio, x, y;
    cout << "\n--- CREAR CIRCULO ---" << endl;
    cout << "Radio: ";
    cin >> radio;
    cout << "Posicion X: ";
    cin >> x;
    cout << "Posicion Y: ";
    cin >> y;

    Circulo circulo(radio, x, y);

    cout << fixed << setprecision(2);
    cout << "\nRESULTADOS:" << endl;
    cout << "Area: " << circulo.calcularArea() << endl;
    cout << "Perimetro: " << circulo.calcularPerimetro() << endl;
    cout << "Posicion: (" << circulo.getPosicionX() << ", "
        << circulo.getPosicionY() << ")" << endl;
}

void crearTriangulo() {
    double l1, l2, l3, x, y;
    cout << "\n--- CREAR TRIANGULO ---" << endl;
    cout << "Lado 1: ";
    cin >> l1;
    cout << "Lado 2: ";
    cin >> l2;
    cout << "Lado 3: ";
    cin >> l3;
    cout << "Posicion X: ";
    cin >> x;
    cout << "Posicion Y: ";
    cin >> y;

    if (l1 + l2 > l3 && l1 + l3 > l2 && l2 + l3 > l1) {
        Triangulo triangulo(l1, l2, l3, x, y);

        cout << fixed << setprecision(2);
        cout << "\nRESULTADOS:" << endl;
        cout << "Area: " << triangulo.calcularArea() << endl;
        cout << "Perimetro: " << triangulo.calcularPerimetro() << endl;
        cout << "Posicion: (" << triangulo.getPosicionX() << ", "
            << triangulo.getPosicionY() << ")" << endl;
    }
    else {
        cout << "Error: Los lados no forman un triangulo valido." << endl;
    }
}

void crearRectangulo() {
    double base, altura, x, y;
    cout << "\n--- CREAR RECTANGULO ---" << endl;
    cout << "Base: ";
    cin >> base;
    cout << "Altura: ";
    cin >> altura;
    cout << "Posicion X: ";
    cin >> x;
    cout << "Posicion Y: ";
    cin >> y;

    Rectangulo rectangulo(base, altura, x, y);

    cout << fixed << setprecision(2);
    cout << "\nRESULTADOS:" << endl;
    cout << "Area: " << rectangulo.calcularArea() << endl;
    cout << "Perimetro: " << rectangulo.calcularPerimetro() << endl;
    cout << "Posicion: (" << rectangulo.getPosicionX() << ", "
        << rectangulo.getPosicionY() << ")" << endl;
}

int main() {
    int opcion;

    do {
        mostrarMenu();
        cin >> opcion;

        switch (opcion) {
        case 1:
            crearCirculo();
            break;
        case 2:
            crearTriangulo();
            break;
        case 3:
            crearRectangulo();
            break;
        case 4:
            cout << "Saliendo del sistema..." << endl;
            break;
        default:
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }

        if (opcion != 4) {
            cout << "\nPresione Enter para continuar...";
            cin.ignore();
            cin.get();
        }

    } while (opcion != 4);

    return 0;
}