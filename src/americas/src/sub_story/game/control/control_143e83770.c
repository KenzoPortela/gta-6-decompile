#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e83770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c055a0.h"
#include "americas/src/sub_story/game/peds/peds_143eb81f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"

uint64_t sub_143e83770(struct s_143e83770_0 *a1)
{
    struct s_143e83770_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7;
    struct s_14502f2b0_0 *v6;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3c94a39b6a9aef07;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e83770_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_14502f2b0_0 *)sub_140350170(local_28);
    }
    v7 = sub_143eb81f0(v6, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
