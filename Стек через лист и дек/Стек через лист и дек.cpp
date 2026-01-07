#include <iostream>
#include <list>
#include <deque>
using namespace std;

int main() {
    // Стек через list
    list<int> stack_list;
    stack_list.push_back(1);
    stack_list.push_back(2);
    cout << "Stack(list) top: " << stack_list.back() << "\n";
    stack_list.pop_back();
    cout << "Stack(list) top after pop: " << stack_list.back() << "\n";
    // Стек через deque
    deque<int> stack_deque;
    stack_deque.push_back(10);
    stack_deque.push_back(20);
    cout << "Stack(deque) top: " << stack_deque.back() << "\n";
    stack_deque.pop_back();
    cout << "Stack(deque) top after pop: " << stack_deque.back() << "\n";
    return 0;
}
