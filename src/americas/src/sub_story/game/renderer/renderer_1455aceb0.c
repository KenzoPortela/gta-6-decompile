#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aceb0.h"

int32_t sub_1455aceb0(uint64_t a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1 << 2;
    v2 = (uint8_t)v1 & 8;
    if (__builtin_expect(!!(((uint8_t)a1 & 0x11) != 0), 0)) {
        v3 = (((uint8_t)a1 & 4) == 0 ? (uint32_t)(((uint8_t)a1 >> 2) & 2) : 1) | (((uint8_t)a1 & 1) == 0 ? (uint32_t)v2 : 4);
        return ((uint8_t)a1 & 0x10) == 0 ? v3 : (uint32_t)(uint8_t)(v3 - 64);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)(((uint8_t)a1 & 4) == 0 ? (uint32_t)(((uint8_t)a1 >> 2) & 2) : 1));
}
