#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc5420.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"

uint64_t class_146721db0::vf10(uint64_t a2, uint16_t a3)
{
    uint64_t v1;
    int32_t v2;

    v1 = a3;
    if ((uint32_t)(v1 - 1) <= 3) {
        v2 = ((uint32_t)1 << (((uint8_t)a3 - 1) & 0x1f)) & this->f0x470_32;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v2 & 0xf) != 0);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return (v1 & 0xffffffffffffff00) | ((this->f0x470_8 & 0x10) >> 4);
}
