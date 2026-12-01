/* Строка состоит из слов. За один просмотр символов строки найти все
слова, начинающиеся с гласных букв, и занести их в новую строку, заменяя
первую букву каждого слова на прописную. Слова в новой строке должны
разделяться ровно одним пробелом.
*/
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
void write_new_str(char* str_new, char* word_ptr,int& i) {
	while (*word_ptr != '\0') {
		str_new[i] = *word_ptr;
		++word_ptr;
		++i;
	}
	str_new[i++] = ' ';
}
void set_vowels_forward(char* str_new,char* str, char* delim,char* vowels) {
	char* word_ptr = strtok(str, delim);
	int i = 0;
	char* vowel_ptr = strpbrk(str, vowels);
	while (word_ptr != NULL) {
		if (word_ptr == vowel_ptr) {
			str_new[i++] = tolower(*vowel_ptr);
			++word_ptr;
			write_new_str(str_new, word_ptr, i);
		}
		word_ptr = strtok(NULL, delim);
		if (vowel_ptr == nullptr) {
			break;
		}
		if (word_ptr == nullptr) {
			break;
		}
		vowel_ptr = strpbrk(word_ptr, vowels);
		
	}
	str_new[i] = '\0';
}
int main() {
	char vowels[] = "eyuioaEYUIOA";
	char str[300];
	char delim[300];
	std::cout << "enter delimeters\n";
	std::cin.getline(delim, 300);
	std::cout << "enter string\n";
	std::cin.getline(str, 300);

	char str_new[300]{};
	set_vowels_forward(str_new, str, delim,vowels);

	std::cout << "your new string:\n" << str_new;

	return 0;
}