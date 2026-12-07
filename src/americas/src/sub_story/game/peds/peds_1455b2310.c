#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b2310.h"

uint64_t sub_1455b2310(uint64_t a1, uint16_t a2, uint16_t a3)
{
    int32_t v1, v3;
    bool v2;
    uint16_t v4;

    v1 = a3;
    v2 = a3 >= a2;
    v3 = v2 ? (uint32_t)a1 : (v1 <= (int32_t)a1 ? (uint32_t)a1 : (uint32_t)(a1 + 1440));
    v4 = v2 ? (uint32_t)v1 : (uint32_t)((uint64_t)a3 + 1440);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 < v4) & (v3 >= a2));
}
