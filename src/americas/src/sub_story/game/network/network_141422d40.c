#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141422d40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int8_t sub_141422d40(void)
{
    bool v1;

    v1 = ((uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) & 0xfffffffd) == 0;
    return v1;
}
