#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // инициализация генератора случайных чисел

    // массив имён файлов
    const char* filenames[3] = {"file1.txt", "file2.txt", "file3.txt"};

    for (int f = 0; f < 3; f++) {
        ofstream out(filenames[f]); // открываем файл для записи
        if (!out) {
            cerr << "Ошибка открытия " << filenames[f] << endl;
            return 1;
        }

        // генерируем 10 случайных чисел
        for (int i = 0; i < 10; i++) {
            int num = rand() % 10 + 1; // число от 1 до 10
            out << num;
            if (i < 9) out << " "; // пробел между числами
        }
        out << endl;
        out.close();
        cout << "Создан " << filenames[f] << endl;
    }

    return 0;
}
