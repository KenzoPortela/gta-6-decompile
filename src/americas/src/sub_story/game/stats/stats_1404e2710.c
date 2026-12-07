#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int32_t sub_1404e2710(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1404e2740() == 0) {
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) == 1);
    }
    return v1;
}
