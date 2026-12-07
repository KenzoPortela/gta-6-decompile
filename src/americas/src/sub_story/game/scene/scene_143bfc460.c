#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bfc460.h"

int8_t sub_143bfc460(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (uint32_t)a1 ^ (uint32_t)a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0 || ((uint8_t)v1 & 2) != 0 || ((uint8_t)v1 & 4) != 0 || ((uint8_t)v1 & 8) != 0 || ((uint8_t)v1 & 0x10) != 0 || ((uint8_t)v1 & 0x20) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = (((uint8_t)a2 & 0x40) == 0) ^ (uint8_t)(((uint32_t)a1 & 0x40) >> 6);
    }
    return v2;
}
