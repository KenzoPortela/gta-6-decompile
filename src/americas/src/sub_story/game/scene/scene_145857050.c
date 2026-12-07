#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145857050.h"

uint64_t sub_145857050(uint32_t a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v5, v7;
    uint8_t v2;
    bool v3, v6;

    if (a1 == 0) {
        return 0;
    }
    v2 = (a1 > 255) << 3;
    v1 = a1 < 256 ? a1 : a1 >> 8;
    v3 = v1 < 16;
    v4 = v3 ? v1 : v1 >> 4;
    v5 = v3 ? (uint32_t)(uint8_t)(((rdx & 0xffffffffffffff00) | v2) + 1) : (uint32_t)(v2 | 5);
    v6 = v4 < 4;
    v7 = v6 ? v4 : v4 >> 2;
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v7 != 1) + (uint8_t)(v6 ? v5 : (uint32_t)(uint8_t)(v5 + 2)));
}
