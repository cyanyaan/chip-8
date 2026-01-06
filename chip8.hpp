#pragma once
#include <cstring>
#include <cstdint>
#include <chrono>
#include <random>
#include <fstream>

const unsigned int  KEY_COUNT = 16;
const unsigned int VIDEO_WIDTH = 64;
const unsigned int VIDEO_HEIGHT = 32;
const unsigned int STACK_SIZE = 16;
const unsigned int MEMORY_SIZE = 4096;
const unsigned int REGISTER_COUNT = 16;

class chip8
{

public:
    chip8();

    void LoadROM(char const *filename);
    void Cycle();

    uint8_t registers[REGISTER_COUNT]{};
    uint8_t memory[MEMORY_SIZE]{};
    uint8_t sp{};
    uint8_t delayTimer{};
    uint8_t soundTimer{};
    uint8_t keypad[KEY_COUNT]{};

    uint16_t index{};
    uint16_t pc{};
    uint16_t stack[STACK_SIZE]{};
    uint16_t opcode;

    uint32_t video[VIDEO_WIDTH * VIDEO_HEIGHT]{};

    //opcodes
    void OP_NULL(); //null

    void OP_00E0(); //clear screen


    std::default_random_engine randGen;
    std::uniform_int_distribution<uint8_t> randByte;

};

