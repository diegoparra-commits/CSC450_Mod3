#include <iostream>

using namespace std;

int main() {
    // 1. Declare standard integer variables
    int valueOne, valueTwo, valueThree;

    // 2. Prompt user for input and store in variables
    cout << "--- Dynamic Memory Pointer Program ---" << endl;
    cout << "Please enter the first integer value: ";
    cin >> valueOne;

    cout << "Please enter the second integer value: ";
    cin >> valueTwo;

    cout << "Please enter the third integer value: ";
    cin >> valueThree;
    cout << "--------------------------------------" << endl;

    // 3. Create integer pointers and allocate dynamic memory
    int* ptrOne = new int;
    int* ptrTwo = new int;
    int* ptrThree = new int;

    // 4. Assign the standard variable values to the dynamic memory locations
    *ptrOne = valueOne;
    *ptrTwo = valueTwo;
    *ptrThree = valueThree;

    // 5. Display the contents of the original variables
    cout << "\n[ Original Variable Contents ]" << endl;
    cout << "Variable 1: " << valueOne << endl;
    cout << "Variable 2: " << valueTwo << endl;
    cout << "Variable 3: " << valueThree << endl;

    // 6. Display the memory addresses stored in the pointers
    cout << "\n[ Pointer Memory Addresses ]" << endl;
    cout << "Pointer 1 points to address: " << ptrOne << endl;
    cout << "Pointer 2 points to address: " << ptrTwo << endl;
    cout << "Pointer 3 points to address: " << ptrThree << endl;

    // 7. Display the dereferenced values (the data in dynamic memory)
    cout << "\n[ Dereferenced Pointer Values ]" << endl;
    cout << "Value at Pointer 1: " << *ptrOne << endl;
    cout << "Value at Pointer 2: " << *ptrTwo << endl;
    cout << "Value at Pointer 3: " << *ptrThree << endl;

    // 8. Manage memory using the delete operator
    delete ptrOne;
    delete ptrTwo;
    delete ptrThree;

    // 9. Nullify pointers to prevent dangling pointer vulnerabilities
    ptrOne = nullptr;
    ptrTwo = nullptr;
    ptrThree = nullptr;

    cout << "\nMemory successfully deallocated. Program exiting." << endl;

    return 0;
}
