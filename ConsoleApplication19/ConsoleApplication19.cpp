#include <iostream>
#include "Stack.h" // Inclut la définition de la classe Stack<T>
using namespace std;

int main() { 
    cout << "*****stack des entiers****" << endl;
    Stack<int> ma_pile;
    ma_pile.push(10);
	ma_pile.push(20);
    ma_pile.push(30);
    ma_pile.afficher();
    cout << endl;
    cout << "Element retire : " << ma_pile.pop() << endl;
	cout << endl;

    cout << "****stack des caracteree****" << endl;
    Stack <char> P;
    P.push('A');
    P.push('B');
    P.push('C');

    P.afficher();
    cout << endl;
    cout << "Element retire : " << P.pop() << endl;
    cout << "Element retire : " << P.pop() << endl;
    cout << "Element retire : " << P.pop() << endl;
    cout << "Element retire : " << P.pop() << endl;
    cout << endl;
    P.afficher();
    cout << endl;

    return 0;
}