//// Lab2.cpp: определяет точку входа для приложения.
////
//
#include "Lab2.h"
#include<iostream>
#include<bitset>

//
//using namespace std;
//
//int main()
//{
//	short int leterA, bitI;
//	cin >> leterA;
//	cin >> bitI;
//	std::cout << leterA << " = ";
//	
//	for (int i = 7; i >= 0; --i)
//		std::cout << ((leterA >> i) & 1);
//
//	int bit_i = (leterA >> bitI) & 1;
//	short Last1 = leterA >> 1;
//	short Last2 = leterA >> 2;
//	short Last3 = leterA >> 3;
//
//	if (bit_i) {
//		std::cout << Last1 << "\n" << Last2 << "\n" << Last3 << "\n";
//	}
//
//
//    if (bitI < 0 || bitI > 15) {
//        printf("Ошибка: i от 0 до 15!\n");
//        return 1;
//    }
//
//  
//    // Получаем i-й бит
//    int bit = (leterA >> bitI) & 1;
//
//    if (bit == 1) {
//
//        // Три сдвига вправо
//
//        short temp = leterA;
//        for (int s = 1; s <= 3; s++) {
//            temp = temp >> 1;
//            printf("Сдвиг %d: %hd\n", s, temp);
//        }
//    }
//    
//
//    // Пункт 2
//    int N;
//    cin >> N;
//   
//
//    //switch (N) {
//    //case 1: printf("Понедельник\n"); break;
//    //case 2: printf("Вторник\n"); break;
//    //case 3: printf("Среда\n"); break;
//    //case 4: printf("Четверг\n"); break;
//    //case 5: printf("Пятница\n"); break;
//    //case 6: printf("Суббота\n"); break;
//    //case 7: printf("Воскресенье\n"); break;
//    //default: printf("Ошибка!\n"); break;
//    //}
//
//    return 0;
//}
//	
//	
//	

using std::cin;
using std::cout;
using std::endl;

int main() {
    //1
    unsigned short AAA;
    unsigned short i;


    cout << "Введите A: ";
    cin >> AAA;
    cout << "Введите i (нумерация с нуля): ";
    cin >> i;
    std::bitset<8> AAA_B = AAA;
    std::bitset<8> ib_A = (AAA & (1 << i));
    cout << "Введенное А:" << AAA_B << endl;
    bool i_bit = (static_cast<unsigned short>(ib_A.to_ulong()) == 0 ? 0 : 1);
    cout << "i-й бит числа A равен: " << i_bit << endl;

    if (i_bit != 0) {
        cout << "Введите A, B, C" << endl;
        int A, B, C;
        cin >> A >> B >> C;

        if (A < B & B < C) {
            cout << C - B - A << endl;
        }
        else if (A % C == 0) {
            cout << A / C + B << endl;
        }
        else {
            cout << A + B + C << endl;

        }

    }
    else {
        cout << (AAA | AAA) << endl;
    }




}
//
//#include<iostream>
//#include<bitset>
//
//using std::cin;
//using std::cout;
//using std::endl;
//
//int main() {
//    //1
//    unsigned short lA;
//    unsigned short i;
//
//
//    cout << "Введите A: ";
//    cin >> lA;
//    cout << "Введите i (нумерация с нуля): ";
//    cin >> i;
//    std::bitset<8> AAA_B = lA;
//    std::bitset<8> ib_A = (lA & (1 << i));
//    cout << "Введенное А:" << AAA_B << endl;
//    bool i_bit = (static_cast<unsigned short>(ib_A.to_ulong()) == 0 ? 0 : 1);
//    cout << "i-й бит числа A равен: " << i_bit << endl;
//
//    if (i_bit != 0) {
//        cout << "Введите A, B, C" << endl;
//        int A, B, C;
//        cin >> A >> B >> C;
//
//        if (A < B & B < C) {
//            cout << C - B - A << endl;
//        }
//        else if (A % C == 0) {
//            cout << A / C + B << endl;
//        }
//        else {
//            cout << A + B + C << endl;
//
//        }
//
//    }
//    else {
//        cout << (lA | lA) << endl;
//    }
//
//    //2
//    unsigned short month;
//    cout << "Введите номер месяца, а я выведу вам количество дней в нем: " << endl;
//    cin >> month;
//
//    switch (month) {
//    case 1:
//    case 3:
//    case 5:
//    case 7:
//    case 8:
//    case 10:
//    case 12:
//    {
//        cout << "31" << endl;
//        break;
//    }
//    case 2: { cout << "28" << endl;break; }
//    case 4:
//    case 6:
//    case 9:
//    case 11:
//    { cout << "30" << endl;break; }
//    default:cout << "Неправильно введен номер месяца" << endl;
//    }
//
//
//
//
//}