#include <iostream>
#include <bitset>
using namespace std;

int main() {
    setlocale(LC_ALL, "");
    short A;
    short i;

    cout << "Введите A: ";
    cin >> A;

    cout << "Введите номер бита i: ";
    cin >> i;

    // Проверка  i
    if (i < 0 || i > 7) {
        cout << "Ошибка, i в не диапазона 1-7" << endl;
        return 1;
    }

    short bit_val = (A >> i) & 1;
    cout << A << " = " << bitset<8>(A) << endl;
    cout << "Значение бита " << i << ": " << bit_val << endl;


 // Пункт 1
    if (bit_val == 1) {
        
        cout << "\nСдвиг вправо" << endl;
        short t = A;
        for (short j = 1; j <= 3; j++) {
            t = t >> 1;
            cout  << bitset<8>(t) << endl;
        }
    }
    else {
        short M;
        cout << "Введите M: ";
        cin >> M;

        if (M > 5) {
            cout << "M больше 5 на " << (M - 5) << endl;
        }
        else if (M < 5) {
            cout << "M меньше 5 на " << (5 - M) << endl;
        }
        else {
            cout << "M равно 5" << endl;
        }
    }

    // Пункт 2
    short N;
    cout << "Введите номер дня недели: ";
    cin >> N;

   
    switch (N) {
    case 1:
        cout << "Понедельник" << endl;
        break;
    case 2:
        cout << "Вторник" << endl;
        break;
    case 3:
        cout << "Среда" << endl;
        break;
    case 4:
        cout << "Четверг" << endl;
        break;
    case 5:
        cout << "Пятница" << endl;
        break;
    case 6:
        cout << "Суббота" << endl;
        break;
    case 7:
        cout << "Воскресенье" << endl;
        break;
    default:
        cout << "Ошибка, неправильный ввод номера дня недели" << endl;
        break;
    }

    return 0;
}