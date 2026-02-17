#include <iostream>

struct Node {
	int data; // порядковый номер
	Node* next; // указатель на след элемент
	Node* prev; // указатель на предыдущий элемент
};

int main() {
	setlocale(LC_ALL, "Russian");


	Node* head = nullptr; //указатель на первый элемент 
	Node* tail = nullptr; // указатель на последний элемент 

	for (int i = 1; i <= 10; ++i) {
		Node* newNode = new Node; // выделение памяти под один элемент
		newNode->data = i; // заполнения data значением счетсика i
		newNode->next = nullptr; // является последним на момент создания
		newNode->prev = tail; // tail связывается с текущим tail

		if (tail != nullptr) { // если список не пустой, то текущий хвост указывает на новый элемент на как след.
			tail->next = newNode;
		}

		if (head == nullptr) { // если список пустой, то этот жлемент становится первым и единственным
			head = newNode;
		}

		tail = newNode; // последним элементов становится только что созданный newNode 
	}

	std::cout << "Список:";
	Node* current = head; // времиенный указатель 
	while (current != nullptr) {
		std::cout << current->data << " ";
		current = current->next;
	}
	std::cout << std::endl;

	current = head;
	while (current != nullptr) {
		Node* nextNode = current->next;
		delete current;
		current = nextNode;
	}

	return 0;
}