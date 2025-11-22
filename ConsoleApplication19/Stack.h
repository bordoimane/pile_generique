#pragma once
#include <iostream>
#include "Pile.h"
using namespace std;
template<class T>
class Stack
{
private:
	T* tab;
	int MAX;
	int sommet;//indice du sommet de la pile
public:
	Stack();
	void push(T value);
	void afficher()const;
	T pop();
	T top() const;
	bool vide() const;
	bool plien() const;
	~Stack();


};

template<class T>
 Stack<T>::Stack()
{
	int max;
	cout << "Donner la taille max du stack : ";
	cin >>max;
	if ( max <= 0) {
		cout <<"entree une valeur positif" << endl;
 		exit;
	}
	else {
		this->MAX = max;
		this->tab = new T[this->MAX];
		this->sommet =-1;
	}
}

template<class T>
void Stack<T>::push(T val)
{
	if (this->plien())
		cout << "pile est plien" << endl;
	else
	{
		this->tab[++this->sommet] = val;
 	}
  }
 

template<class T>
void Stack<T>::afficher() const
{
  cout<< "Contenu de la pile :  ";
	for (int i = sommet; i >=0; i--)
	{
		cout << this->tab[i] << "\t";
	}

}
 

template<class T>
T Stack<T>::pop()
{
	if (this->vide())
	{
		cout << "pile est vide" << endl;
		return T();
	}
 	else
	{	return this->tab[this->sommet--]; }

}

template<class T>
T Stack<T>::top() const
{
	return this->tab[sommet];
}
 

template<class T>
inline bool Stack<T>::vide() const
{
	return (this->sommet == -1);
}

template<class T>
bool Stack<T>::plien() const
{
	return (this->sommet == this->MAX-1);
}

template<class T>
Stack<T>::~Stack()
{
	delete[] this->tab;
	cout << "call for Stack destractor" << endl;
}


 