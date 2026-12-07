#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bcecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/task/ai_144be8a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bcecd0(struct s_144bcecd0_0 *a1)
{
    struct s_144bcecd0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    struct s_144be8a80_0 *v9;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa82b4234b92eef97;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcecd0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_64;
    v5 = v1->f0x18_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140350170(local_38);
        v1 = (struct s_144bcecd0_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_38 = v7;
    *(uint64_u *)&local_38[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_144be8a80_0 *)sub_140350170(local_38);
    }
    v10 = sub_144be8a80(v9, v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return sub_144d9dab0(&g_14aad44e0);
}
