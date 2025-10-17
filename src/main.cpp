import module1;
import std;

int main(
    int    argc,
    char** argv) {

    std::cout << "cout from main" << std::endl;
    std::cout << std::format("Cout and format from main\n");
    std::println("Print from main");
    m1_print();

    return 0;
}
