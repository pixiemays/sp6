#include <iostream>
#include <clocale>

int main() {
    system("chcp 65001 > nul");
    setlocale(LC_ALL, "ru_RU.UTF-8");

    wchar_t symbol;
    std::cout << "Enter any symbol: ";
    std::wcin >> symbol;

    if (symbol >= L'0' && symbol <= L'9') {
        std::wcout << symbol << L" its number" << std::endl;
    } else if ((symbol >= L'a' && symbol <= L'z') || (symbol >= L'A' && symbol <= L'Z')) {
        std::wcout << symbol << L" its latin alphabet" << std::endl;
    } else if ((symbol >= L'а' && symbol <= L'я') || (symbol >= L'А' && symbol <= L'Я')) {
        std::wcout << symbol << L" its russian alphabet" << std::endl;
    } else {
        std::wcout << symbol << L" its special symbol" << std::endl;
    }

    return 0;
}