#include <iostream>
#include <sstream>
#include <string>

std::string palabraMasLarga(const std::string& texto) {
    std::istringstream stream(texto);
    std::string palabra;
    std::string masLarga;

    while (stream >> palabra) {
        if (palabra.length() > masLarga.length()) {
            masLarga = palabra;
        }
    }
    return masLarga;
}

int main() {
    std::string texto;
    std::cout << "Ingrese texto: ";
    std::getline(std::cin, texto);

    std::string resultado = palabraMasLarga(texto);
    std::cout << "La palabra larga es: " << resultado << std::endl;

    return 0;
}
