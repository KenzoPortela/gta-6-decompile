#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd5860.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/animation/animation_145bae930.h"

int8_t sub_143dd5860(void *a1, struct s_145292d40_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_28;
    uint32_t local_20;

    if ((uint8_t)sub_145bae9a0(a2) == 0) {
        local_20 = 8;
        local_28 = 0x4abe1f35;
        v1 = (uint64_t)"ros.cloud.file.changed";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 208;
    } else {
        v5 = sub_145292d40(a2, a1, 384, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        local_20 = 8;
        local_28 = 0x6ecf1e8d;
        v1 = (uint64_t)"ros.cloud.file.changed";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 209;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2, v3, __noarg, v4, local_28, local_20, v1);
    return 0;
}
