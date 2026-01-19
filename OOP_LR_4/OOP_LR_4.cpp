#include <iostream>
#include <iomanip>
#include <windows.h>
#include "CDoubleVector.h"

using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    try {

        const double inputs[] = { 0.3, 0.7, 0.9, 1.3, 1.7, 1.9, 2.3, 2.7, 2.9, 3.3, 3.7 };
        const size_t N = sizeof(inputs) / sizeof(inputs[0]);

        CDoubleVector v;
        v.Init(N);

        for (size_t i = 0; i < N; ++i)
            v.set(i, inputs[i]);

        cout << "Елементи вектора (" << v.getSize() << "):\n";
        for (size_t i = 0; i < v.getSize(); ++i)
            cout << "v[" << i << "] = "
            << fixed << setprecision(3)
            << v.get(i) << "; ";
        cout << "\n\n";

        cout << "Мінімальний елемент: " << v.getMin() << "\n";
        cout << "Максимальний елемент: " << v.getMax() << "\n";
        cout << "Середнє значення: " << v.average() << "\n";

        double S = v.calculate();
        cout << "\nРезультат обчислення S = " << S << "\n\n";

        v.saveData("vctr.bin");
        cout << "Вектор успішно збережено у файл: vector.bin\n";

        CDoubleVector v2;
        v2.loadData("vctr.bin");
        cout << "Вектор зчитано у новий об'єкт v2. Розмір = " << v2.getSize() << "\n";

        v.saveResult("results.txt", S);
        cout << "Результат S збережено у файл: results.txt\n";

        v.clear();
        cout << "\nПісля очищення, розмір = " << v.getSize() << "\n";
    }
    catch (const std::exception& ex) {
        cerr << "Помилка: " << ex.what() << "\n";
        return 1;
    }
    return 0;
}