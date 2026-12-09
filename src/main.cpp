#include <SFML/System/Time.hpp>
#include <iostream>
#include <chrono>

int main()
{
	/*sf::Time t1 = sf::microseconds(10000);
	sf::Time t2 = sf::milliseconds(10);
	sf::Time t3 = sf::seconds(0.01);
	
	std::cout << "T1 Time Conversion" << t2.asSeconds() << "/n";*/

/*	sf::Time     time = sf::seconds(1);
	std::cout << "Time Conversion from SF::Time to Mili,Micro,seconds"<< "\n";
	std::int64_t usec = time.asMicroseconds();
	std::cout << "Time Conversion" << usec<< "\n";
	std::int32_t msec = time.asMilliseconds();
	std::cout << "Time Conversion" << msec<< "\n";
	float        sec  = time.asSeconds();
	std::cout << "Time Conversion" << sec << "\n";*/

	sf::Time T1 = sf::microseconds(1000000);
	sf::Time t2 = T1 * 2.f;
	sf::Time t3 = T1 + t2;
	sf::Time t4 = -t3;

	std::cout<<" " << T1.asSeconds() << " " << t2.asSeconds() << " " << t3.asSeconds() << " " << t4.asSeconds();

	

}
