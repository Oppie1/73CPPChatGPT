#include <iostream>
#include <string>
using namespace std;


//Quick string tutorial for 11th graders.
//We'll show how to replase, erase, and insert text inside one sentence

int main() {

	//Start with a basic sentence
	string s1("hi my name is bucky and I love bacon and ham!");
	cout <<"Original: "<< s1 << endl;


	//1. Replace: swap 5 characters (the word "bucky") with new text
	s1.replace(14, 5, "Samuel jackson");
	cout << "After replace: "<< s1 << endl;


	//2. Erase: remove everything after index 28 to the end
	//This trinms the sentence so it ends at "Samuel Jackson".

	s1.erase(28);
	cout <<"After erase: "<< s1 << endl;

	//3. Insert: add the word "really" before "Samuel" without deleting anything
	s1.insert(14, "really ");
	// 
	cout<<"After insert: " << s1 << endl;

	//
}