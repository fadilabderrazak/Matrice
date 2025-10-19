// Matrice.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Matrice.h"
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

Matrice::Matrice()    
{
    cout << "donner le nombre de lignes: ";
    cin >> this->lignes;
    cout << "donner le nombre de colognes:";
    cin >> this->colognes;
    this->Data = new int*[this->lignes];
    for (int i = 0; i <this->lignes; i++)
    {
        this->Data[i] = new int[this->colognes];
    }
    for (int i = 0; i < this->lignes; i++)
    {
        for (int j = 0; j < this->colognes; j++)
        {
            this->Data[i][j] = 0;
        }
    }
}

void Matrice::afficher()const
{
    for (int i = 0; i < this->lignes; i++)
    {
        cout << "(\t";
        for (int j = 0; j < this->colognes; j++)
        {
           // cout << "T[" << i << "][" << j << "]= " << this->Data[i][j] << endl;
            cout <<this->Data[i][j] << "\t";
        }
        cout << ")";
        cout << "\n";
    }
}

void Matrice::remplissage()
{
    for (int i = 0; i < this->lignes; i++)
    {
        for (int j = 0; j < this->colognes; j++)
        {
            cout << "T[" << i << "][" << j << "]= "<<endl;
            cin >> this->Data[i][j];
        }
    }
}

Matrice::~Matrice()
{
    for (int i = 0; i <this->lignes ;i++)
    {
        delete[] this-> Data[i];
        this->Data[i] = nullptr; //bons pratiques 
    }
    delete[] this->Data;
    this->Data = nullptr;
}
int main() {
    Matrice M1;
    Matrice* M2 = new Matrice();
    M1.remplissage();
    M1.afficher();
    M2->remplissage();
    M2->afficher();
    delete M2;
    M2 = nullptr;
    int n;
    cout << "donner la taille du tableau: ";
    cin >> n;
    Matrice** M3 = new Matrice*[n];
    //creation
    for (int i = 0; i < n; i++)
    {
        cout << "---creation de M3[" << i << "]---" << endl;
        M3[i] = new Matrice();
        M3[i]->remplissage();
    }
    //affichage
    for (int i = 0; i < n; i++)
    {
        cout << "M3[" << i << "]:" << endl;
        M3[i]->afficher();
    }
    //destruction
    for (int i = 0; i < n; i++)
    {
        delete M3[i];
        M3[i] = nullptr;
    }
    delete[] M3;
    M3 = nullptr;
}