#include <iostream>
#include <iomanip>

void inputGrades(double& g1, double& g2, double& g3);

double calculateAverage(const double g1, const double g2, const double g3);
char getLetterGrade(const double average);

int main() {
	double grade1 = 0, grade2 = 0, grade3 = 0;
	int choice;

	do {
		//menu
		std::cout << "\n--- Student Grade Managment ---" << std::endl;
		std::cout << "1. Input Grades: " << std::endl;
		std::cout << "2. Calculate and Display Average: " << std::endl;
		std::cout << "3. Assign and Display Letter Grade: " << std::endl;
		std::cout << "4. Quit " << std::endl;
		std::cout << "Select an option: " << std::endl;
		std::cin >> choice;

		switch (choice) {
		case 1:
			inputGrades(grade1, grade2, grade3);
			break;
		case 2: {
			double avg = calculateAverage(grade1, grade2, grade3);
			std::cout << "The average is: " << avg << std::endl;
			break;
		}
		case 3: {
			double avg = calculateAverage(grade1, grade2, grade3);
			std::cout << "Letter Grade: " << getLetterGrade(avg) << std::endl;
			break;
		}
		case 4:
			std::cout << "Goodbye!" << std::endl;
			break;
		default:
			std::cout << "Invalid Option :/ ." << std::endl;
			std::cin.clear();
			std::cin.ignore(1000, '\n');
		}
	} while (choice != 4);

	return 0;
}
char getLetterGrade(const double average) {
	if (average >= 90) return 'A';
	else if (average >= 80) return 'B';
	else if (average >= 70) return 'C';
	else if (average >= 60) return 'D';
	else return 'F';
}
double calculateAverage(const double g1, const double g2, const double g3) {
	return (g1 + g2 + g3) / 3.0;
}
void inputGrades(double& g1, double& g2, double& g3) {
	std::cout << "Enter Grade 1: ";
	std::cin >> g1;
	std::cout << "Enter Grade 2: ";
	std::cin >> g2;
	std::cout << "Enter Grade 3: ";
	std::cin >> g3;
}
