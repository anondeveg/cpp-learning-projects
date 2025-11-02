#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <functional>
#include <map>

using namespace std;  
std::vector<string> tasks = {"miaw"}; 

void add(){
  string task;
  cin.ignore(); // clear leftover newline from previous input
  cout << "\nTask:";
  getline(cin,task);
  tasks.push_back(task);
}

void print_vector(std::vector<string> inp){

  int index = 1;
  for(const string& i : inp){ // this reads (for each constant string i in list input : do x)
   cout <<index <<": "<< i << "\n";  
   index++;
}}
void show(){
  print_vector(tasks);
  string x;
  cout << "press n to continue" << "\n";
  cin >> x;
}

void remove(){
  print_vector(tasks);
  cout << "remove(task number):";
  int tasknumber;
  cin >> tasknumber;
  tasks.erase(tasks.begin() + tasknumber-1);
}

void handle_input(int input){
  switch (input) {
    case 1:
      show();
      break;
    case 2:
      add();
      break;
    case 3:
      remove();
      break;
  }	
}

int main(){
  std::string menu =
"-----------------------------\n"
"         Task Manager        \n"
"-----------------------------\n"
"1 - Show tasks\n"
"2 - Add task\n"
"3 - Remove task\n"
"-----------------------------\n"
"Enter your choice (1-3): ";
  int input = 1;
  while (true){
  system("clear");
  cout << menu; 
  cin >> input;
  handle_input(input);
  }
}

