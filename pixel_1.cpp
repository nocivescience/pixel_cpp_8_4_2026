#include <SFML/Graphics.hpp>

int main() {
    // En SFML 3, VideoMode usa unsigned int explícito
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Pixel SFML 3");

    // Definimos el píxel. SFML 3 usa listas de inicialización más limpias.
    sf::RectangleShape bigPixel(sf::Vector2f(10.0f, 10.0f));
    bigPixel.setPosition({400.0f, 300.0f});
    bigPixel.setFillColor(sf::Color::Red);
    sf::RectangleShape smallPixel(sf::Vector2f(5.0f, 5.0f));
    smallPixel.setPosition({500.0f, 350.0f});
    smallPixel.setFillColor(sf::Color::Blue);

    while (window.isOpen()) {
        // En SFML 3, pollEvent ahora puede usarse con un estilo más moderno
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        window.clear(sf::Color::Black);

        // Dibujamos el píxel usando un puntero al vértice
        window.draw(bigPixel);
        window.draw(smallPixel);

        window.display();
    }

    return 0;
}