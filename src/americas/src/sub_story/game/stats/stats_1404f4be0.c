#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"
#include "americas/src/sub_story/game/network/network_1456c6340.h"

int16_t sub_1404f4be0(uint32_t a1)
{
    uint64_t v1;
    uint16_t v2;

    v1 = sub_1456c6340(a1);
    if ((uint32_t)v1 == -1) {
        v2 = 0xffff;
    } else {
        v2 = *(uint16_u *)((uint64_t)((uint32_t)v1 >> 4) * 144 + *(uint64_u *)&g_14876fc50 + ((uint64_t)((uint32_t)v1 & 0xf) << 3) + 20);
    }
    return v2;
}
