#include <iostream>
#include <vector>

template<typename T>
class Table {
private:
    std::vector<std::vector<T>> data;
    size_t rows;
    size_t cols;

public:
    Table(size_t rows, size_t cols) : rows(rows), cols(cols) {
        data.resize(rows);
        for (size_t i = 0; i < rows; i++) {
            data[i].resize(cols);
        }
    }

    std::vector<T>& operator[](size_t row) {
        return data[row];
    }

    const std::vector<T>& operator[](size_t row) const {
        return data[row];
    }

    std::pair<size_t, size_t> Size() const {
        return {rows, cols};
    }
};

int main() {
    std::cout << "Создаем таблицу 2x3:" << std::endl;
    Table<int> table(2, 3);

    table[0][0] = 1;
    table[0][1] = 2;
    table[0][2] = 3;
    table[1][0] = 4;
    table[1][1] = 5;
    table[1][2] = 6;

    std::cout << "Таблица:" << std::endl;
    for (size_t i = 0; i < 2; i++) {
        for (size_t j = 0; j < 3; j++) {
            std::cout << table[i][j] << " ";
        }
        std::cout << std::endl;
    }

    auto size = table.Size();
    std::cout << "\nРазмер таблицы: " << size.first << "x" << size.second << std::endl;

    std::cout << "\n--- Пример из задания ---" << std::endl;
    Table<int> test(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0] << std::endl;  // должно вывести 4

    std::cout << "\n--- Проверка изменения ---" << std::endl;
    test[0][1] = 10;
    test[1][2] = 20;

    for (size_t i = 0; i < 2; i++) {
        for (size_t j = 0; j < 3; j++) {
            std::cout << test[i][j] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}