#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

// Завдання 1: Функція для виведення імені типу
// Використовую перевантаження функцій для різних типів
void printTypeName(int value) {
    cout << "Тип змінної: int" << endl;
}

void printTypeName(double value) {
    cout << "Тип змінної: double" << endl;
}

void printTypeName(float value) {
    cout << "Тип змінної: float" << endl;
}

void printTypeName(char value) {
    cout << "Тип змінної: char" << endl;
}

void printTypeName(string value) {
    cout << "Тип змінної: string" << endl;
}

void printTypeName(bool value) {
    cout << "Тип змінної: bool" << endl;
}

// Завдання 2: Функція для виведення символу за числом
void printCharFromInt(int num) {
    char* charPtr = reinterpret_cast<char*>(&num);
    cout << "Число " << num << " відповідає символу: '" << *charPtr << "'" << endl;
}

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(2151);
    cout << "=== Завдання 1: Визначення типу ===" << endl;

    // Перевіряю різні типи
    int a = 42;
    printTypeName(a);

    double b = 3.14;
    printTypeName(b);

    string c = "Hello";
    printTypeName(c);

    char d = 'A';
    printTypeName(d);

    float e = 2.5f;
    printTypeName(e);

    bool f = true;
    printTypeName(f);

    cout << "\n=== Завдання 2: Перетворення int в char ===" << endl;

    // Перевіряю для різних чисел
    printCharFromInt(65);  // A
    printCharFromInt(66);  // B
    printCharFromInt(97);  // a
    printCharFromInt(48);  // 0

    // Додатково можна ввести своє число
    cout << "\nВведіть число для перетворення в символ: ";
    int userInput;
    cin >> userInput;
    printCharFromInt(userInput);

    return 0;
}