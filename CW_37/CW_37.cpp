#include <iostream>
#include "myStack.h"
#include <exception>
#include <string>
#include <stack>

std::string postfix_record(std::string line) {
	std::string answer = " ";
	std::stack<char> sign;
	for (int i = 0; i < line.length(); i++) {
		if (isdigit(line[i])) {
			answer += line[i];
		}
		else if (line[i] == '+' || line[i] == '*' || line[i] == '-' || line[i] == '/') {
			sign.push(line[i]);
		}
	}
	while (!sign.empty()) {
		answer += sign.top();
		sign.pop();

	}
	return answer;
}


//bool isValid(std::string line) {
//	myStack::Stack<char> brackets;
//	for (int i = 0; i < line.length(); i++) {
//		if (line[i] == '(' || line[i] == '{' || line[i] == '[')
//			brackets.push_back(line[i]);
//		else if (line[i] == ')' || line[i] == '}' || line[i] == ']') {
//			if (brackets.isEmpty()) return false;
//			else {
//				char last = brackets.top();
//				if (last == '(' && line[i] == ')' || last == '{' && line[i] == '}' ||
//					last == '[' && line[i] == ']')
//					brackets.pop_back();
//				else {
//					return false;                         
//				}
//			}
//		}
//	}
//	if (brackets.isEmpty())
//		return true;
//	else {
//		return false;
//	}
//}
int main()
{

	std::cout << "1+2*3" << " = " << postfix_record("1+2*3") << endl;
	//cout << "[()]{}" << isValid("[()]{}") << endl;
	//cout << "][ " << isValid("][ ") << endl;
	//cout << "[({)]}" << isValid("[({)]}") << endl;




	//myStack::Stack<int> nums;
	//nums.showStack();

	//nums.push_back(7);
	//nums.push_back(2);
	//nums.push_back(4);
	//nums.push_back(6);


	//nums.showStack();
	//cout << "===========================================\n\n";

	////Розвантаження = обробка стеку

	//while (!nums.isEmpty()) {
	//	cout << "TOP: " << nums.top() << endl;
	//	nums.showStack();
	//	cout << endl;

	//	nums.pop_back();
	//}
	//cout << "==================================\n";
	//nums.showStack();
}


