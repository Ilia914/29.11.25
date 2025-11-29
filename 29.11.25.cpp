#include <iostream>

class Stack {
private:
    int* data;
    int capacity;
    int topIndex;

public:
  
    Stack(int maxSize) : capacity(maxSize), topIndex(-1) {
        data = new int[capacity];
    }

    ~Stack() {
        delete[] data;
    }

    void push(int value) {
        if (isFull()) {
            std::cout << "Ошибка: Стек полон! Невозможно добавить элемент " << value << std::endl;
            return;
        }
        data[++topIndex] = value;
    }

    int pop() {
        if (isEmpty()) {
            std::cout << "Ошибка: Стек пуст! Невозможно извлечь элемент" << std::endl;
            return -1; 
        }
        return data[topIndex--]; 
    }

    int top() {
        if (isEmpty()) {
            return -1; 
        }
        return data[topIndex];
    }

    bool isEmpty() {
        return topIndex == -1;
    }

    bool isFull() {
        return topIndex == capacity - 1;
    }

    int size() {
        return topIndex + 1; 
    }
};

int main() {
    Stack stack(5);

    std::cout << "Стек пуст: " << (stack.isEmpty() ? "Да" : "Нет") << std::endl;

    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.push(40);
    stack.push(50);

    stack.push(60);

    std::cout << "Стек полон: " << (stack.isFull() ? "Да" : "Нет") << std::endl;
    std::cout << "Текущий размер стека: " << stack.size() << std::endl;
    std::cout << "Верхний элемент: " << stack.top() << std::endl;

    std::cout << "Извлеченные элементы: ";
    while (!stack.isEmpty()) {
        std::cout << stack.pop() << " ";
    }
    std::cout << std::endl;

    stack.pop();

    return 0;
}
