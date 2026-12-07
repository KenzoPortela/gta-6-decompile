#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0d70.h"

uint64_t sub_1442c0d70(uint64_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)(a1 >> 37) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & a2);
}
