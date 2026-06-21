/*
* Author: Kevin Ramirez
* Date: 5/14/26
* Program: StudentGradeBook.cpp
* Purpose: Reveiwing fundementals through this old programming assignments, focusing on reading and writing from files.
* 
*
* Programming assignments MO2 - 1
* You will need to read the data from a file named gradebook.txt.
* (A sample has been provided in the starter code.) The file will contain 5 lines of information.
* Each line will have a student id, student first name, student last name, percent earned, and letter grade.
* You will need to read the data into variables of the appropriate data type.
* You will then print the data in the console using manipulators to format the data into a table.
* The decimal numbers should be formatted to 3 decimal places, and the percent should be displayed with a % sign in the output.
* Remember that the file provided is just a sample and your code will be tested using files that contain different student and grade information.
* You can set up your own test by replacing information in the sample file with new data.
* Your code should always display what is in the file in the proper format.
* When reading from a file we use ifstream and when writing we use ofstream,
* an open file is represented within a program by a stream, and any operation on this stream object will be applied to the physical file associated to
* There are optional parameters with combinations using the bitwise operator  OR |
*/

#include <iostream>
#include <iomanip>
#include <fstream>

int main()
{
	// opening file to read
	std::ifstream inFile("gradebook.txt");

	// validation to check if file exists
	if (inFile.is_open())
	{


		// storing data from file to appropriate data type and
		// assuminig the process is without loops as this is an early assignment
		// will use mulitple variables

		int stu_num = 0;
		std::string f_name = "";
		std::string l_name = "";
		float percentage = 0.0;
		char grade = ' ';

		int stu_num_1 = 0;
		std::string f_name_1 = "";
		std::string l_name_1 = "";
		float percentage_1 = 0.0;
		char grade_1 = ' ';

		int stu_num_2 = 0;
		std::string f_name_2 = "";
		std::string l_name_2 = "";
		float percentage_2 = 0.0;
		char grade_2 = ' ';

		int stu_num_3 = 0;
		std::string f_name_3 = "";
		std::string l_name_3 = "";
		float percentage_3 = 0.0;
		char grade_3 = ' ';

		int stu_num_4 = 0;
		std::string f_name_4 = "";
		std::string l_name_4 = "";
		float percentage_4 = 0.0;
		char grade_4 = ' ';


		// header and categories for table 
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";
		std::cout << "| Sudent Num " << std::setw(18) << std::setfill(' ') << "| Student Name " << std::setw(26) << std::setfill(' ') << "| Percent " << std::setw(9) << std::setfill(' ') << "| Grade " << std::setw(4) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";

		inFile >> stu_num >> f_name >> l_name >> percentage >> grade;

		std::cout << "| " << stu_num << std::setw(11) << std::setfill(' ') << "| " << f_name << " " << l_name << std::setw(19) << std::setfill(' ') << "| " << std::setw(7) << std::setfill(' ') << std::setprecision(4) << (percentage * 100) << "%" << std::setw(3) << std::setfill(' ') << " | " << grade << std::setw(9) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";

		inFile >> stu_num_1 >> f_name_1 >> l_name_1 >> percentage_1 >> grade_1;

		std::cout << "| " << stu_num_1 << std::setw(11) << std::setfill(' ') << "| " << f_name_1 << " " << l_name_1 << std::setw(14) << std::setfill(' ') << "| " << std::setw(7) << std::setfill(' ') << std::setprecision(4) << (percentage_1 * 100) << "%" << std::setw(3) << std::setfill(' ') << " | " << grade_1 << std::setw(9) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";

		inFile >> stu_num_2 >> f_name_2 >> l_name_2 >> percentage_2 >> grade_2;

		std::cout << "| " << stu_num_2 << std::setw(11) << std::setfill(' ') << "| " << f_name_2 << " " << l_name_2 << std::setw(19) << std::setfill(' ') << "| " << std::setw(7) << std::setfill(' ') << std::setprecision(4) << (percentage_2 * 100) << "%" << std::setw(3) << std::setfill(' ') << " | " << grade_2 << std::setw(9) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";

		inFile >> stu_num_3 >> f_name_3 >> l_name_3 >> percentage_3 >> grade_3;

		std::cout << "| " << stu_num_3 << std::setw(11) << std::setfill(' ') << "| " << f_name_3 << " " << l_name_3 << std::setw(17) << std::setfill(' ') << "| " << std::setw(7) << std::setfill(' ') << std::setprecision(4) << (percentage_3 * 100) << "%" << std::setw(3) << std::setfill(' ') << " | " << grade_3 << std::setw(9) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";

		inFile >> stu_num_4 >> f_name_4 >> l_name_4 >> percentage_4 >> grade_4;

		std::cout << "| " << stu_num_4 << std::setw(11) << std::setfill(' ') << "| " << f_name_4 << " " << l_name_4 << std::setw(18) << std::setfill(' ') << "| " << std::setw(7) << std::setfill(' ') << std::setprecision(4) << (percentage_4 * 100) << "%" << std::setw(3) << std::setfill(' ') << " | " << grade_4 << std::setw(9) << std::setfill(' ') << "|\n";
		std::cout << '+' << std::setw(16) << std::setfill('-') << '+' << std::setw(31) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << '+' << std::setw(11) << std::setfill('-') << "+\n";


		inFile.close(); // always want to make sure file gets close, so no accidental change is made
	}
	else
		std::cout << "Error opening file.\n";

	return 0;

}