#include <iostream>
using namespace std;

const int MAX_SIZE = 20;

// ===== Ввід матриці =====
void inputMatrix(int A[MAX_SIZE][MAX_SIZE], int &rows, int &cols) {

    cout << "Введіть кількість рядків (2..20): ";
    cin >> rows;
    while (rows < 2 || rows > 20) {
        cout << "Помилка! Введіть ще раз: ";
        cin >> rows;
    }

    cout << "Введіть кількість стовпців (2..20): ";
    cin >> cols;
    while (cols < 2 || cols > 20) {
        cout << "Помилка! Введіть ще раз: ";
        cin >> cols;
    }

    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> A[i][j];
}

// ===== Вивід матриці =====
void outputMatrix(int A[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    cout << "\nМатриця:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << A[i][j] << "\t";
        cout << endl;
    }
}

//  MATRIX 29
// У кожному рядку визначити кількість елементів,
// менших за середнє арифметичне цього рядка
void matrix29(int A[MAX_SIZE][MAX_SIZE], int rows, int cols) {

    for (int i = 0; i < rows; i++) {

        double sum = 0;

        for (int j = 0; j < cols; j++)
            sum += A[i][j];

        double avg = sum / cols;

        int count = 0;

        for (int j = 0; j < cols; j++)
            if (A[i][j] < avg)
                count++;

        cout << "Рядок " << i + 1 << ": " << count << endl;
    }
}

void taskMatrix29() {

    int A[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    inputMatrix(A, rows, cols);

    cout << "\nВихідна ";
    outputMatrix(A, rows, cols);

    cout << "\nРезультат:\n";
    matrix29(A, rows, cols);
}

//  MATRIX 73
// Після останнього стовпця,
// який містить тільки від’ємні елементи,
// вставити стовпець з нулів
void matrix73(int A[MAX_SIZE][MAX_SIZE], int rows, int &cols) {

    int lastNegCol = -1;

    for (int j = 0; j < cols; j++) {

        bool allNegative = true;

        for (int i = 0; i < rows; i++) {
            if (A[i][j] >= 0)
                allNegative = false;
        }

        if (allNegative)
            lastNegCol = j;
    }

    if (lastNegCol == -1) {
        cout << "\nТаких стовпців немає. Матриця без змін.\n";
        return;
    }

    // зсув вправо
    for (int i = 0; i < rows; i++) {
        for (int j = cols; j > lastNegCol + 1; j--) {
            A[i][j] = A[i][j - 1];
        }
    }

    // вставка нульового стовпця
    for (int i = 0; i < rows; i++)
        A[i][lastNegCol + 1] = 0;

    cols++;
}

void taskMatrix73() {

    int A[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    inputMatrix(A, rows, cols);

    cout << "\nВихідна ";
    outputMatrix(A, rows, cols);

    matrix73(A, rows, cols);

    cout << "\nПісля перетворення ";
    outputMatrix(A, rows, cols);
}

// MENU
int main() {

    int choice;

    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1 - Matrix29\n";
        cout << "2 - Matrix73\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {

            case 1:
                taskMatrix29();
                break;

            case 2:
                taskMatrix73();
                break;

            case 0:
                cout << "Вихід з програми...\n";
                break;

            default:
                cout << "Невірний вибір!\n";
        }

    } while (choice != 0);

    return 0;
}
