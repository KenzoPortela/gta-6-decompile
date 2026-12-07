#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bd3b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e740.h"

uint64_t sub_144bd3b60(struct s_144bd3b60_0 *a1)
{
    struct s_144bd3b60_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_1408b0940_1 *v4;
    struct s_145b7e740_0 *v7;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5ebf4adcc6b66a5a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bd3b60_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_1408b0940_1 *)sub_140350170(local_20);
        v1 = (struct s_144bd3b60_32 *)a1->f0x0_64;
    } else {
        v4 = NULL;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_145b7e740_0 *)sub_14526e340(local_20);
    } else {
        v7 = NULL;
    }
    sub_145b7e740(v7, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
