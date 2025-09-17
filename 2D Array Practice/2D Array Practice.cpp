#include <iostream>
#include <string>
using namespace std;

int seats[5][5] = {
	{ 0,0,0,0,0 },
	{ 0,0,0,0,0 }, 
	{ 0,0,0,0,0 }, 
	{ 0,0,0,0,0 }, 
	{ 0,0,0,0,0 } 
};

string anotherseat;

void buyseats() {
	int rows;
	cout << "Enter which row 1-5 you want to sit in: ";
	cin >> rows;
	rows--;

	int cols;
	cout << "Enter which column 1-5 you want to sit in: ";
	cin >> cols;
	cols--;

	if (seats[rows][cols] == 0) {
		seats[rows][cols] = 1;
		cout << "Purchased that seat. Do you want another seat? ";
		cin >> anotherseat;
		if (anotherseat == "yes") {
			bool anotherseattrue = 1;
			while (anotherseattrue) {
				int rows;
				cout << "Enter which row 1-5 you want to sit in: ";
				cin >> rows;
				rows--;

				int cols;
				cout << "Enter which column 1-5 you want to sit in: ";
				cin >> cols;
				cols--;


				if (seats[rows][cols] == 0) {
					seats[rows][cols] = 1;
					cout << "Purchased that seat. Do you want another seat? ";
					cin >> anotherseat;
					if (anotherseat == "yes" or "Yes") { continue; }
					else { anotherseattrue = 0; }
				}
				else {
					cout << "That seat is not available. Do you want another seat? ";
					cin >> anotherseat;
					if (anotherseat == "yes" or "Yes") { continue; }
					else { anotherseattrue = 0; }
				}
			}
		}
		else return;
	}
	else cout << "That seat is not available. Do you want another seat? "; 
		cin >> anotherseat;
		if (anotherseat == "yes") {
			bool anotherseattrue = 1;
			while (anotherseattrue) {
				int rows;
				cout << "Enter which row 1-5 you want to sit in: ";
				cin >> rows;
				rows--;

				int cols;
				cout << "Enter which column 1-5 you want to sit in: ";
				cin >> cols;
				cols--;


				if (seats[rows][cols] == 0) {
					seats[rows][cols] = 1;
					cout << "Purchased that seat. Do you want another seat? ";
					cin >> anotherseat;
					if (anotherseat == "yes" or "Yes") { continue; }
					else { anotherseattrue = 0; }
				}
				else {
					cout << "That seat is not available. Do you want another seat? ";
					cin >> anotherseat;
					if (anotherseat == "yes" or "Yes") { continue; }
					else { anotherseattrue = 0; }
				}
			}
		}
		else return;
	}

int main() {
	buyseats();
	cout << seats;
	return 0;
}
