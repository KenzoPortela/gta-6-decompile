#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"

uint64_t sub_14088dc30(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a3 == 0 ? a2 : -(a1 & 1) & a2;
    v2 = v1 & 0xfffffffe;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 == 4) | (v2 == 2));
}
