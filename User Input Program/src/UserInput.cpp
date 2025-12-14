/**
 * This program asks the user to enter text and appends it to a text file named CSC450_CT5_mod5.txt
 * The existing data in the text file will remain
 * The program will then read all of the characters in the file and reverse the contents
 * The reversed contents will then be saved to a new file named CSC450-mod5-reverse.txt.
 */

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

void reverseFileContents(const string& inputFile, const string& outputFile) {

	// Opening the input file
	ifstream inFile(inputFile);


	// Open the output file for writing
	ofstream outFile(outputFile);

	string content;
	char ch;

	// While loop to read input file (CSC450_CT5_mod5.txt) one character at a time
	while (inFile.get(ch)) {
		content += ch;
	}

	// Reverse characters in the string
	reverse(content.begin(), content.end());

	// Writing the reversed content to the output file
	outFile << content;

	// Closing the files
	inFile.close();
	outFile.close();
}

	/**
	 * Main method that appends the user input to the input file
	 * Then creates a file that stores the reversed contents
	 */
	int main() {

		string userInput;

		string desktopPath = "/Users/nevin/Desktop/";

		string originalFile = desktopPath + "CSC450_CT5_mod5.txt";
		string reversedFile = desktopPath + "CSC450-mod5-reverse.txt";

		// Open the original file in append mode
		ofstream appendFile(originalFile, ios::app);
		if (!appendFile) {
			cerr << "Error: Could not open " << originalFile << " for appending." << endl;
		    return 1;
		    }


		// Prompting the user to enter input for the existing file
		cout << "Enter text to append to CSC450_CT5_mod5.txt file: ";
		getline(cin, userInput);

		// Append the provided input to the file
		appendFile << userInput << endl;

		// Closing the file
		appendFile.close();

		// Call the function to reverse the contents in the existing text file
		reverseFileContents(originalFile, reversedFile);

		// Confirming the process was successful
		cout << "Contents were successfully appended." << endl;
		cout << "Successfully reversed contents in a new file" << endl;
		return 0;
}
