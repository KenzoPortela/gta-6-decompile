#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb2bb0.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/stats_1404e3060.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"

int8_t sub_141fb2bb0(struct s_141fb2bb0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4, v5;

    v1 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x28_8);
    v2 = a1->f0x24_32;
    v3 = a1->f0x0_64;
    v4 = (uint8_t)v1 << 1;
    sub_1404e3060(a1);
    v5 = (a1->f0x28_8 & 0xfd) | v4;
    a1->f0x28_8 = v5;
    a1->f0x0_64 = v3;
    a1->f0x24_32 = v2;
    return v5;
}
