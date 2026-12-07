#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d20.h"

uint64_t sub_1455b6d20(uint32_t a1, float a2, uint32_t a3)
{
    uint32_t v1;

    v1 = ((uint32_t)f32_to_i64_trunc(a2) ^ a3) | ((a1 & 0xfffffffe) ^ 4);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}
