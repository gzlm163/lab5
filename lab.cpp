/***********************
 * Автор: Гинжул М.Ю.  *
 * Дата: 16.10.2025    *
 * Вариант: 3          *
 * *********************/
 
#include <iostream>
 
using namespace std;

// Функция ввода элементов массива с клавиатуры
// array[] - массив, в который следует записать элементы
// sizeOfTheArray - количество элементов в массиве 
void enterTheArray(int array[], int sizeOfTheArray) {
  for (int elementIndex = 0; elementIndex < sizeOfTheArray; ++elementIndex) {
    cout << " Enter the element " << elementIndex << " = ";
    cin >> array[elementIndex];
  }
}

// Функция вычисления суммы элементов массива, меньших произвольного числа
// array[] - массив, в котором производится поиск
// sizeOfTheArray - количество элементов в массиве
// arbitraryNumber - произвольное число 
// результат - сумма элементов, которые меньше произвольного числа
int findTheSumOfElementsLessThanAnArbitraryNumber(int array[], int sizeOfTheArray, int arbitraryNumber) {
  int theSumOfElementsLessThanAnArbitraryNumber;
  
  theSumOfElementsLessThanAnArbitraryNumber = 0;
  
  for (int elementIndex = 0; elementIndex < sizeOfTheArray; ++elementIndex) {
    if (array[elementIndex] < arbitraryNumber) {
            theSumOfElementsLessThanAnArbitraryNumber += array[elementIndex];
    }
  }
  
  return theSumOfElementsLessThanAnArbitraryNumber;

}

int main() {
    int sizeOfTheArrayG;
    int sizeOfTheArrayV;
    int arbitraryNumber;
    int theSumOfElementsLessThanAnArbitraryNumberG;
    int theSumOfElementsLessThanAnArbitraryNumberV;
    
    cout << " sizeOfTheArrayG = ";
    cin >> sizeOfTheArrayG;
    cout << " sizeOfTheArrayV = ";
    cin >> sizeOfTheArrayV ;
    cout << " arbitraryNumber = ";
    cin >> arbitraryNumber;
    
    int arrayG[sizeOfTheArrayG];
    int arrayV[sizeOfTheArrayV];
    
    enterTheArray(arrayG, sizeOfTheArrayG);
    enterTheArray(arrayV, sizeOfTheArrayV);
    
    theSumOfElementsLessThanAnArbitraryNumberG = findTheSumOfElementsLessThanAnArbitraryNumber(arrayG, sizeOfTheArrayG, arbitraryNumber);
    theSumOfElementsLessThanAnArbitraryNumberV = findTheSumOfElementsLessThanAnArbitraryNumber(arrayV, sizeOfTheArrayV, arbitraryNumber);
    
    cout << " The Sum Of Elements Less Than An Arbitrary Number for array G = " << theSumOfElementsLessThanAnArbitraryNumberG << endl 
         << " The Sum Of Elements Less Than An Arbitrary Number for array V = " << theSumOfElementsLessThanAnArbitraryNumberV << endl;
    
    return 0;
}