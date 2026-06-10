#include "iostream"

using namespace std;


/* Написать функцию void processArray(int* arr, int size) (стараемся избегать обращения по индексу(arr[i])) работаем с адресной арифметикой
   указатель++ и т.д.
   Вывести например сумму всех элементов массива
   Вычисление среднего балла.Спрашиваем у пользователя количество оценок, в динамической памяти выделяем память под массив (оператор new)
   Пользователь заполняет массив оценками, высчитываем средний балл, выводим его пользователю.
*/


void processArray(int* arr, int size) {

	int count = 0;

	for (int i = 0; i < size; i++) {

		count += arr[i];
		
	}
	
	cout << "Sum = " << count;
}


int main() {

	/*int arr[5] = {1,2,3,4,5};    // Решение первой части

	int* array = arr;

	processArray(array, 5);
	*/


	// Вторая часть задания

	int size = 0;
	cout << "Input quantity mark - " << endl;
	cin >> size;

	int* arr = new int [size];
	
	for (int i = 0; i < size; i++) {

		cin >> arr[i];

	}
	int count = 0;

	for (int i = 0; i < size; i++) {

		count += arr[i];

	}
	cout << "Middle mark - " << count / size;

	delete [] arr;
	
	return 0;
}