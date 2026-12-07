#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1702.h"

uint64_t sub_1456a1702(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1;

    v1 = (((uint128_t)a1 << 64) | a2) / (uint128_t)a3;
    if ((uint128_t)(uint64_t)v1 != v1) __trap("de");
    return v1;
}
