#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550370.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/network/network_141dfaf10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142550370(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1476471c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476471c8 = 0;
    *(uint16_u *)&g_1476471d0 = 0;
    *(uint16_u *)&g_1476471d8 = 0;
    return 0;
}
