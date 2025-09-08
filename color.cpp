// COMSC-210 | Lab 4A | Diksha Tara Natesan
// IDE used: VIM/Terminal

#include <iostream>
#include <vector>
#include <cstdlib>
#include <string>
using namespace std;


// Color struct stores RGB values of a color
struct Color {
    int red; 
    int green;
    int blue;
};


// displayColors() outputs the color breakdowns of each color the vector<Color>
// arguments: vector<Color> colors - represents the vector of Color structs meant to be displayed

void displayColors(vector<Color> colors) {
    //headers
    cout << "Color#  " << "R value  " << "G value  " << "B value\n";
    cout << "------- " << "-------- " << "-------- " << "--------\n";

    //table rows
    for (size_t i = 0; i < colors.size(); i++) {
        cout << (i+1) << "      ";
	if (i < 9)
            cout << " "; //add spaces if necessary to keep the output margins organized

        cout << colors[i].red << "      ";
	if (colors[i].red < 10)
		cout << " ";
	if (colors[i].red < 100)
		cout << " ";
        cout << colors[i].green << "      ";
	if (colors[i].green < 10)
                cout << " ";
        if (colors[i].green < 100)
                cout << " ";
        cout << colors[i].blue << "\n";
    }
}


// randomNum() generates a random number in the range 25-50
int randomNum(){
    //returns the random number from 25-50
    return ((rand() % 26) + 25);
}


//generateColor() generates a color struct with randomized RGB values in the range 0-255
Color generateColor(){
    Color temp;

    temp.red = rand() % 256;
    temp.green = rand() % 256;
    temp.blue = rand() % 256;

    // returns the generated object
    return temp;
}

// main() creates a vector to store a randomized amount (call randomNum() for number) of color structs
//then generates a random color struct to add to the vector, and finally displays the vector of color structs
int main() {

    int n = randomNum();
    vector<Color> colors;
    colors.reserve(n);

    for (int i = 0; i < n; i++) {
        Color temp = generateColor();
        colors.push_back(temp);
    }

    displayColors(colors);
}
