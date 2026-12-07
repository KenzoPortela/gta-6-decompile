#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"

uint64_t sub_141cb2520(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)6096 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13));
}
