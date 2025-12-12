#include <SFML/Graphics.hpp>
#include <SFML/Network.hpp>
#include <SFML/System.hpp>
#include <SFML/Window.hpp>
#include <SFML/Audio.hpp>

int main()
{
    // Create a window (SFML 3: VideoMode takes a Vector2u)
    sf::RenderWindow window(sf::VideoMode(sf::Vector2u{800u, 600u}), "SFML Running Check");

    // Create a green circle shape
    sf::CircleShape shape(100.f); // Radius 100
    shape.setFillColor(sf::Color::Green);
    shape.setPosition(sf::Vector2f{350.f, 250.f}); // Center it roughly

    // Main loop
    while (window.isOpen()) {
        // SFML 3: pollEvent returns std::optional<sf::Event>
        while (const auto event = window.pollEvent()) {
            // Check for window closed event
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Clear screen to black
        window.clear(sf::Color::Black);

        // Draw the circle
        window.draw(shape);

        // Display everything
        window.display();
    }

    return 0;
}