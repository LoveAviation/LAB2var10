#include <iostream>

using namespace std;

bool gotNumber(long &x){
    cin >> x;
    if (cin.fail()) {
        return false;
    }
    return true;
}

int main(){
    setlocale(LC_ALL, "Russian");
    long n;
    cout << "Введите размерность массива: ";
    if (!gotNumber(n)) {
        cout << "Это было не число!";
        return 0;
    }else if (n < 1){
        cout << "Массив не может быть такого размера!";
        return 0;
    }
    
    
    long m[n];
    long long summ = 0;
    cout << "Введите числа для массива: ";
    if(!gotNumber(m[0])){
        cout << "Неправильный формат ввода!";
        return 0;
    }
    long min = m[0];
    
    for(long i = 1; i < n; i++){
        if(!gotNumber(m[i])){
            return 0;
        }
        summ = abs(m[i]) + summ;
        if (abs(m[i]) < min){
            min = m[i];
        }   
    }

    cout << "Минимальный по модулю элемент: " << min << " ( |" << min << "| = " << abs(min) << " )" << endl;
    cout << "Сумма всех модулей всех элементов после первого: " << summ;
}