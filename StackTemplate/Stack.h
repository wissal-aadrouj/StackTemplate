#pragma once
#include <iostream>
using namespace std;
template <class T>
class Stack
{
private:
	T* tab;
	int taille;
	int cmp;
public:
	Stack(int taille);
	void push(T element);
	T pop();
	T top() const;
	bool vide() const;
	bool plein() const;
	void afficher() const;


};

template<class T>
inline Stack<T>::Stack(int t)
{
	this->taille = t;
	this->cmp = 0;
	this->tab = new T[this->taille];
}

template<class T>
inline void Stack<T>::push(T element)
{
	if (this->cmp < this->taille) {
		this->tab[this->cmp++] = element;

	}
	else {
		cout << "capacite atteinte de pile" << endl;
	}
}

template<class T>
inline T Stack<T>::pop()
{
	if (this->cmp>0) {
		return this->tab[--this->cmp];
	}
	else {
		cout << "pile vide" << endl;
		return T();
	}
	
}

template<class T>
inline T Stack<T>::top() const
{
	if (this->cmp > 0) {
		return this->tab[this->cmp-1];
	}
	else {
		cout << "pile vide" << endl;
		return T();
	}
	
}

template<class T>
inline bool Stack<T>::vide() const
{
	if (this->cmp == 0) return true; 
	return false;
	
}

template<class T>
inline bool Stack<T>::plein() const
{
	if(this->cmp==this->taille) return true;
	return false;
}

template<class T>
inline void Stack<T>::afficher() const
{
	cout << "les elements de la pile" << endl;
	for (int i = this->cmp - 1; i >= 0; i--) {
		cout << "T[" << i << "]=" << this->tab[i] << endl;
	}
}


