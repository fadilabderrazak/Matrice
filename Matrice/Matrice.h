#pragma once
#include<iostream>
using namespace std;
class Matrice
{
private:
	int** Data;
	int lignes;
	int colognes;
public:
	Matrice();
	void afficher() const;
	void remplissage();
	~Matrice();
};

