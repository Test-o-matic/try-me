#include <iostream>
#include <unistd.h> // for sleep

int main()
{

	std::cout << "\033[2J\033[H\033[999B\033[10A\r" << std::flush;

	std::cout << "  ^\n";
	std::cout << " / \\ \n";
	std::cout << " | |\n";
	std::cout << " | |\n";
	std::cout << " | |\n";
	std::cout << "/   \\ \n";
	std::cout << " ^^^ \n";
	std::cout << "\n\n\n\n";	
	sleep(5);

	for (int i = 5; i >= 1; --i)
    {
        std::cout << "\r" << i << std::flush;
        sleep(1);
    }
	
	std::cout << "\r" << " ";

	for (int i = 600; i > 0; i -= 20)
    {
        std::cout << "\n";
        usleep(i*1000);
    }

}
