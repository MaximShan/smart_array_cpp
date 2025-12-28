#include <iostream>
#include <stdexcept>

using namespace std;

class smart_array {
private:
	int* smart_data;
	unsigned smart_size;
	int current_index;
public:
	smart_array(unsigned int size) : smart_data{ new int[size] }, smart_size(size), current_index(0) {
		for (unsigned i = 0; i < smart_size; i++) {
			smart_data[i] = 0;
		}
	};

	smart_array(const smart_array&) = delete;
	smart_array& operator=(const smart_array&) = delete;

	void add_element(int x) {
		if (current_index >= smart_size){
				throw runtime_error("Массив переполнен !");
			}
		smart_data[current_index++] = x;
	}

	int get_element(unsigned x) const {
		if (x >= current_index) {
			throw runtime_error("Введен некорректный индекс !");
		}
		return smart_data[x];
	}


	~smart_array(){
		if (smart_data) {
			delete[] smart_data;
		}
	}
};

int main() {

	try {
		smart_array arr(5);
		arr.add_element(1);
		arr.add_element(4);
		arr.add_element(155);
		arr.add_element(14);
		arr.add_element(15);
		std::cout << arr.get_element(1) << std::endl;
	}
	catch (const std::exception& ex) {
		std::cout << ex.what() << std::endl;
	}

	return 0;
}