 #include <iostream>

namespace studentID {
    int studentID = 0;
}

namespace courseID {
    int courseID = 0;
}

int main() {
	std::cout << "What is your student ID?" << std::endl;
    std::cin >> studentID::studentID;

    std::cout << "What is your course ID?" << std::endl;
    std::cin >> courseID::courseID;

    std::cout << "--- Registration Information ---" << std::endl;
    std::cout << "Student ID: " << studentID::studentID << std::endl;
    std::cout << "Course ID: " << courseID::courseID << std::endl;

    return 0;
}
