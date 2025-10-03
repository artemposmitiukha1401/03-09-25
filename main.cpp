#include <iostream>

const int MIN_RAND = -100;
const int MAX_RAND = 100;

template <typename T,  const size_t SIZE>
void PrintArr(const T (&arr)[SIZE]) {
    for (size_t i = 0; i < SIZE; i++)
        std::cout << arr[i] << " | ";

    std::cout << std::endl;
}

template <typename T,  const size_t SIZE>
void PrintArrReversed(const T (&arr)[SIZE]) {
    std::cout << "Reversed array: \n";;
    for (int i = static_cast<int>(SIZE) - 1; i >= 0; i--)
        std::cout << arr[i] << " | ";

    std::cout << std::endl;
}

template <typename T, const size_t SIZE>
void FillArr(T (&arr)[SIZE]) {
    for (size_t i = 0; i < SIZE; i++)
        arr[i] = rand() % (MAX_RAND - MIN_RAND + 1) + MIN_RAND;
    PrintArr(arr);
}

template <typename T, const size_t SIZE>
void CalculateIncome(T (&arr)[SIZE]) {
    const size_t MONTH_COUNT = SIZE;
    int total_income = 0;

    for (size_t i = 0; i < MONTH_COUNT; i++) {
        do {
            std::cout << "Enter income for month [" << i + 1 << "]: ";
            std::cin >> arr[i];
        } while (arr[i] <= 0);
        total_income += arr[i];
    }
    std::cout << "Total company income for " << MONTH_COUNT << " months is: " << total_income << "$ \n";
}

void CalculatePentagon() {
    const size_t SIDES_COUNT = 5;
    int pentagon_sides[SIDES_COUNT]{};
    int perimeter = 0;
    for (size_t i = 0; i < SIDES_COUNT; i++) {
        do {
            std::cout << "Enter length of pentagon side [" << i + 1 << "]: ";
            std::cin >> pentagon_sides[i];
        } while (pentagon_sides[i] <= 0);
        perimeter += pentagon_sides[i];
    }

    std::cout << "Perimeter of pentagon is: " << perimeter << " cm\n";
}

void AnalyzeIncome() {
    const size_t MONTH_COUNT = 12;
    int income_list[MONTH_COUNT]{};
    int max_income_month = 0, min_income_month = 0;

    for (size_t i = 0; i < MONTH_COUNT; i++) {
        do {
            std::cout << "Enter income for month [" << i + 1 << "]: ";
            std::cin >> income_list[i];
        } while (income_list[i] <= 0);
        if ( income_list[i] > income_list[max_income_month] ) max_income_month = i;
        if ( income_list[i] < income_list[min_income_month] ) min_income_month = i;
    }

    std::cout << "Month with the most income amount is: " << max_income_month + 1
    << "\n Total income is: " << income_list[max_income_month] << std::endl;

    std::cout << "Month with the least income amount is: " << min_income_month + 1
    << "\n Total income is: " << income_list[min_income_month] << std::endl;

}

int main() {
    srand(time(nullptr));

    // Написать, программу, которая вычисляет прибыль фирмы за 6 месяцев.
    // Пользователь вводит прибыль фирмы за каждый месяц.
    // int arr[6];
    // CalculateIncome(arr);

    // Написать программу, которая выводит одномерный массив в обратном порядке.
    // int arr[20];
    // FillArr(arr);
    // PrintArrReversed(arr);

    // Пользователь вводит длину сторон пятиугольника, каждая сторона заноситься в массив,
    // необходимо вычислить периметр пятиугольника (периметр — сумма всех сторон).
    // CalculatePentagon();

    // Пользователь вводит прибыль фирмы за год (12 месяцев).
    // Необходимо определить месяц, в котором прибыль была максимальна и месяц,
    // в котором прибыль была минимальна.
    AnalyzeIncome();
}