#pragma once
#include <Arduino.h>
#include <config.h>

class pot {
    public:
        pot(uint8_t pin, uint8_t filterSize = DEFAULT_FILTER);
        void begin();
        uint8_t read();

    private:
        uint8_t _pin;
        uint8_t _filterSize;
};
