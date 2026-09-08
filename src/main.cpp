#include <SFML/Graphics.hpp>

#include <iostream>

int main()
{
	sf::RenderWindow window(sf::VideoMode({400, 400}), "Project Vow");
	sf::CircleShape shape(100.f);
	sf::ConvexShape polygon(3);
	polygon.setPoint(0, sf::Vector2f(0, 0));
	polygon.setPoint(1, sf::Vector2f(125, 100));
	polygon.setPoint(2, sf::Vector2f(250, 5));
	
	polygon.setOutlineColor(sf::Color::Red);
	polygon.setOutlineThickness(2);
	polygon.setPosition({30, 250});

	shape.setFillColor( sf::Color::Yellow );
	polygon.setFillColor(sf::Color::Blue);

	//main application loop
	while (window.isOpen()){

		//handle events
		while (const std::optional event = window.pollEvent()){
			
			//terminate application
			if (event->is<sf::Event::Closed>()){
				window.close();
			}

			//mouse button pressed event
			if( event-> is <sf::Event::MouseButtonPressed>()){
				std::cout << "mouse button pressed" << std::endl;
			}

			/**
			 * Keyboard events
			 */
			if (const auto* keyReleased = event -> getIf <sf::Event::KeyReleased>()){
				std::cout << "a key was pressed" << std::endl;

				//Check if W key was pressed
				if (keyReleased -> code == sf::Keyboard::Key::W){
					std::cout << "\t the W key was pressed" << std::endl;
				}
			}
		}

		window.clear();
		window.draw( shape );
		window.draw(polygon);
		window.display();
	}
}
