//111111111111111111111111

//#include <iostream>
//using namespace std;
//
//int main() {
//    int n;
//    cout << "Enter the number of array elements\t: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "Enter " << n << " elements:\t";
//    for (int i = 0; i < n; i++) {
//        cin >> arr[i];
//    }
//    double sum = 0;
//    for (int i = 0; i < n; i++) {
//        sum += arr[i];
//    }
//    double avg = sum / n;
//    cout << "Average value\t: " << avg << endl;
//    delete[] arr;
//    return 0;
//}


//222222222222222222222222222

//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//using namespace std;
//
//int main() {
//    int n;
//    cout << "Enter the number of elements: ";
//    cin >> n;
//    int* arr = new int[n];
//    srand(time(0));
//    cout << "Original array : ";
//    for (int i = 0; i < n; i++) {
//        *(arr + i) = rand() % 100;
//        cout << *(arr + i) << " ";
//    }
//    cout << endl;
//    int* reversed = new int[n];
//    int* pa = arr;
//    int* pa1 = reversed + n - 1;
//    for (int i = 0; i < n; i++) {
//        *pa1 = *pa;
//        pa++;
//        pa1--;
//    }
//    cout << "Reversed array: ";
//    for (int i = 0; i < n; i++) {
//        cout << *(reversed + i) << " ";
//    }
//    cout << endl;
//    delete[] arr;
//    delete[] reversed;
//    return 0;
//}
