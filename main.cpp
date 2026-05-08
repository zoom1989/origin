#include <iostream>
#include <Windows.h>

enum class Month {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main() {
    // Устанавливаем кодировку UTF-8 для русских символов
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int userInput;

    while (true) {
        std::cout << "Введите номер месяца: ";
        std::cin >> userInput;

        if (userInput == 0) {
            std::cout << "До свидания" << std::endl;
            break;
        }

        Month month = static_cast<Month>(userInput);

        switch (month) {
        case Month::January:
            std::cout << "Январь" << std::endl;
            break;
        case Month::February:
            std::cout << "Февраль" << std::endl;
            break;
        case Month::March:
            std::cout << "Март" << std::endl;
            break;
        case Month::April:
            std::cout << "Апрель" << std::endl;
            break;
        case Month::May:
            std::cout << "Май" << std::endl;
            break;
        case Month::June:
            std::cout << "Июнь" << std::endl;
            break;
        case Month::July:
            std::cout << "Июль" << std::endl;
            break;
        case Month::August:
            std::cout << "Август" << std::endl;
            break;
        case Month::September:
            std::cout << "Сентябрь" << std::endl;
            break;
        case Month::October:
            std::cout << "Октябрь" << std::endl;
            break;
        case Month::November:
            std::cout << "Ноябрь" << std::endl;
            break;
        case Month::December:
            std::cout << "Декабрь" << std::endl;
            break;
        default:
            std::cout << "Неправильный номер!" << std::endl;
            break;
        }
    }

    return 0;
}