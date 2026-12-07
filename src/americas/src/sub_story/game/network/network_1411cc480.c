#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc480.h"
#include "americas/src/sub_story/game/scene/scene_140c17d70.h"
#include "americas/src/sub_story/game/network/network_1411cc4e0.h"

uint64_t sub_1411cc480(uint8_t a1, struct s_1411cc480_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    if (a1 > 40) {
        return a2->f0x60_32;
    }
    if (((uint64_t)0x13bf03800fe >> ((uint64_t)a1 & 0x3f)) & 1 && (a2->f0x1a_8 & 0x20) != 0 && a2->f0x48_64 == 0) {
        v1 = a2->f0x58_32;
        v2 = sub_1411cc4e0(a2);
        v3 = (uint128_t)v1 / (uint128_t)sub_140c17d70((uint32_t)v2);
        if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
        return v3;
    }
    return a2->f0x60_32;
}
