#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e4c800.h"

int8_t sub_144e4c800(uint32_t a1, uint64_t a2)
{
    bool v1;

    v1 = ((uint32_t)(uint8_t)sub_144e4c820(a2) >> (a1 & 0x1f)) & 1;
    return v1;
}

uint64_t sub_144e4c820(uint64_t a1)
{
    return a1 >> 56;
}
