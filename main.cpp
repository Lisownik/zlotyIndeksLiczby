#include <iostream>


int C_to_X(const int num) {
    const std::string sValue = std::to_string(num);
    int returnValue = num;
    std::cout << sValue << std::endl;
    for(int i = 0; i < sValue.length(); i++) {
        const auto temp = static_cast<char>(sValue.at(i));
        std::cout << temp << " ";

        const int a = temp - '0';
        returnValue *= a;
        std::cout << a << std::endl;
    }
    return returnValue;
}

int main()
{
    std::cout << "Hello, World!" << std::endl;
    int x = 3, y = 200, count = 0;
    std::cout << "X: " << x << std::endl;
    std::cout << "Y: " << y << std::endl;
    for(int i = 1; i <= y; i++) {
        std::cout << "Calculating for: " << i << std::endl;
        int result = C_to_X(i);
        if(x <= result && result <= y)
            count++;
        std::cout << x << " result: " << result << " " << y << std::endl;
    }
    std::cout << "W tym zakresie mieści się: " << count << " liczb" << std::endl;
    return 0;
}
