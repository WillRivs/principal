#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std; 

//In this project, you must manage the grades of your school as the principal.

void gradeInitialization();
void studentNames();
void studentGrades();
void studentGradesAmmend();
void finalCheck();
void retirementCheck();
int year = 2026; 
int class_size, failCount;
string retire, enter;
bool retireCheck, reenterCheck;
vector<string> names;
vector<int> inputs;
vector<vector<int> > courseGrades;
vector<bool> enrolled;

int main (){
	
	cout << "Congratulations on being hired to be the principal of our high school." << endl;
	cout << "Your job will be hard, as the teachers have petitioned to make you input grades." << endl;
	cout << "If a student receives a failing grade in multiple classes, they will be expelled." << endl; 
	cout << "If multiple students fail, you will be fired." << endl << endl;
	
	gradeInitialization();
	return 0;
}

// Starts the process of filling in the new grade's information
void gradeInitialization(){
	do {
		cout << "The classes are all very small. How many students are in " << year << "'s class? ";
		cin >> class_size;
		if (class_size > 5)
			cout << "That class is too large...usually there are 5 or less students in a year." << endl;
			
		else if (class_size < 1)
			cout << "You must have at least 1 student per grade." << endl;
			
		else 
			cout << "Accepted." << endl << endl;
			courseGrades.resize(3, vector<int>(class_size) );
			names.resize(class_size);
			enrolled.resize(class_size);
	} while (class_size < 1 || class_size > 5);
	
	studentNames();
	studentGrades();
	//finalCheck();
	retirementCheck();
}

// Entering student names.
void studentNames(){
	string nameInput;
	bool dupeNameCheck;
	cout << "Enter the names of the students in " << year << "'s class: ";
	for (int i = 0; i < class_size; i++){
		cin >> nameInput;
		names[i] = nameInput;
	} 
	
	do {
		for (int i = 0; i < class_size; i++){
			for (int x = 1; x < class_size; x++){
				if (names[i] == names[x] && i != x){
					dupeNameCheck = true;
					cout << "Multiple students in this class have the same name. Please enter a different name or nickname for the first student: ";
					cin >> nameInput;
					names[i] = nameInput;
					cout << "Enter a different name or nickname for the second student: ";
					cin >> nameInput;
					names[x] = nameInput;
				}
				else dupeNameCheck = false;
			}
		}
	} while (dupeNameCheck = false);
		
}

// Entering student grades.
void studentGrades(){
	for (int i = 0; i < class_size; i++){
		failCount = 0;
		int grade;
		do {
			cout << "Enter " << names[i] << "'s English grade: ";
			cin >> grade;
			if (grade < 0 || grade > 100){
				cout << "Invalid grade, please try again." << endl;
			}
			else if (grade <70){
				courseGrades[0][i] = grade;
				failCount++;
			}
			else courseGrades[0][i] = grade;
			
		} while (grade < 0 || grade > 100);
		
		do {
			cout << "Enter " << names[i] << "'s Math grade: ";
			cin >> grade;
			if (grade < 0 || grade > 100){
				cout << "Invalid grade, please try again." << endl;
			}
			else if (grade <70){
				courseGrades[1][i] = grade;
				failCount++;
			}
			else courseGrades[1][i] = grade;
		} while (grade < 0 || grade > 100);
		
		do {
			cout << "Enter " << names[i] << "'s Science grade: ";
			cin >> grade;
			if (grade < 0 || grade > 100){
				cout << "Invalid grade, please try again." << endl;
			}
			else if (grade <70){
				courseGrades[2][i] = grade;
				failCount++;
			}
			else courseGrades[2][i] = grade;
		} while (grade < 0 || grade > 100);
		
		if (failCount > 1){
			cout << names[i] << " has failed multiple classes and will be expelled." << endl << endl;
			enrolled[i] = false;
		}
	}
}

//void studentGradesAmmend(){
//	string renewName, nameholder;
//	int grade;
//	failCount = 0;
//	cout << "Whose grades would you like to re-enter? ";
//	cin >> renewName;
//	if (find(names.begin(), names.end(), renewName) != names.end() ){
//		int nameholder = find(names.begin(), names.end(), renewName);
//		enrolled[] = true;
//		do {
//			cout << "Enter " << names[distance(names.begin(), nameholder)] << "'s English grade: ";
//			cin >> grade;
//			if (grade < 0 || grade > 100){
//				cout << "Invalid grade, please try again." << endl;
//			}
//			else if (grade <70){
//				courseGrades[0][distance(names.begin(), nameholder)] = grade;
//				failCount++;
//			}
//			else courseGrades[0][distance(names.begin(), nameholder)] = grade;
//			
//		} while (grade < 0 || grade > 100);
//		
//		do {
//			cout << "Enter " << names[distance(names.begin(), nameholder)] << "'s Math grade: ";
//			cin >> grade;
//			if (grade < 0 || grade > 100){
//				cout << "Invalid grade, please try again." << endl;
//			}
//			else if (grade <70){
//				courseGrades[1][distance(names.begin(), nameholder)] = grade;
//				failCount++;
//			}
//			else courseGrades[1][distance(names.begin(), nameholder)] = grade;
//		} while (grade < 0 || grade > 100);
//		
//		do {
//			cout << "Enter " << names[distance(names.begin(), nameholder)] << "'s Science grade: ";
//			cin >> grade;
//			if (grade < 0 || grade > 100){
//				cout << "Invalid grade, please try again." << endl;
//			}
//			else if (grade <70){
//				courseGrades[2][distance(names.begin(), nameholder)] = grade;
//				failCount++;
//			}
//			else courseGrades[2][distance(names.begin(), nameholder)] = grade;
//		} while (grade < 0 || grade > 100);
//		
//		if (failCount > 1){
//			cout << names[distance(names.begin(), nameholder)] << " has failed multiple classes and will be expelled." << endl << endl;
//			enrolled[distance(names.begin(), nameholder)] = false;
//}
//
//// Final check for the year
//void finalCheck(){
//	do {
//		string enter;
//		cout << "Would you like to re-enter any scores? Please enter yes or no: ";
//		cin >> enter;
//		if (enter == "Yes" || enter == "yes")
//			reenterCheck = true;
//		else if (enter == "No" || enter == "no")
//			reenterCheck = true;
//		else reenterCheck = false;
//			
//		if (enter == "No" || enter == "no"){
//			cout << "Alright, moving on." << endl;	
//		}
//		else if (enter == "Yes" || enter == "yes") {
//			studentGradesAmmend();
//			finalCheck();
//			reenterCheck = false;
//		}
//		else cout << "I couldn't understand that...can you say your answer again?" << endl;		
//	} while (reenterCheck == false);
//}


//Retirement check
void retirementCheck(){
	if (failCount > 1){
		cout << "Multiple students have failed and your employment contract has been terminated. Goodbye.";
	}
	else{
		do {
			cout << "Will you retire? Please enter yes or no: ";
			cin >> retire;
			if (retire == "Yes" || retire == "yes")
				retireCheck = true;
			else if (retire == "No" || retire == "no")
				retireCheck = true;
			else retireCheck = false;
				
			if (retire == "No" || retire == "no"){
				failCount = 0;
				year++;
				cout << "Continuing on to the year of " << year << "..." << endl;
				gradeInitialization();		
			}
			else if (retire == "Yes" || retire == "yes"){
				cout << "Thank you for your service.";
			}
			else cout << "I couldn't understand that...can you say your answer again?" << endl;		
		} while (retireCheck == false);
	}
}

