#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141ca7af0(struct s_141ca7af0_0 *a1)
{
    uint64_t v1;
    struct s_143684530_0 *v2;
    struct s_1410f1f60_0 *v3;
    uint8_t local_30[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v1 + 156)) != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a952388;
    if (v2 == NULL) {
        a1->f0x720_64 = 0;
    } else {
        v3 = (struct s_1410f1f60_0 *)sub_1436847d0(v2, 0x364af829);
        a1->f0x720_64 = (uint64_t)v3;
        if (v3 != NULL) {
            *(uint128_u *)&local_30[16] = 0;
            *(uint32_u *)local_30 = 0x364af829;
            *(uint64_u *)&local_30[8] = v1;
            sub_1410f1f60(v3, local_30);
        }
    }
    return;
}
