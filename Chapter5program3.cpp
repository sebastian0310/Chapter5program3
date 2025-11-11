/*Program File Name: Chapter5program3
Programmer: Sebastian Rollings
Date: November 2025
Requirements: Write a program that produces a bar chart for the population growth of a town. The data is stored in
intervals over the past several years, with the population for that year (rounded to the nearest 1,000
people) in each line of the file.
The program should ask for the name of the data file and the name of the town. The program should
open the file and verify that it has opened with no errors. Then the program should read the
population figure, calculate the year, and display the year and population on a bar chart. For each
year, it should display the year and a bar consisting of one asterisk for each 1,000 people.
*/


#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>

int main()
{
	std::string dataFile;
	std::string nameOfTown;
	std::ifstream inputFile;

	std::cout << "Enter the data file name:";
	std::cin >> dataFile;

	inputFile.open("People.txt");

	std::cout << "Enter the name of the town:";
	std::cin.ignore();
	std::getline(std::cin, nameOfTown);

	std::cout << "\n" << nameOfTown << "Population growth" << std::endl;
	std::cout << "(every * makes up 1, 000 people)" << std::endl;

	int year = 1900;
	int betweenYears = 20;
	int population;

	while (inputFile >> population) {
		std::cout << std::left << std::setw(5) << year << "";
		for (int i = 0; i < population / 1000; ++i) {
			std::cout << "*";
		}
		std::cout << std::endl;
		year += betweenYears;
	}
	inputFile.close();

	return 0;
}