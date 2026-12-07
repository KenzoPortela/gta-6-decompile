#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_143c14bc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c246e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c14bc0(struct s_143c14bc0_0 *a1)
{
    struct s_143c14bc0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_143c24720_3 *v5;
    struct s_143c24720_2 *v6;
    struct s_143c24720_1 *v7;
    uint64_t v8, v9, v10;
    uint8_t local_40[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1490bd4cb4a1f498;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c14bc0_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = (struct s_143c24720_3 *)v1->f0x28_64;
    v6 = (struct s_143c24720_2 *)v1->f0x20_64;
    v7 = (struct s_143c24720_1 *)v1->f0x10_64;
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_40 = v8;
    *(uint64_u *)&local_40[8] = v9;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v10 = sub_140350170(local_40);
    }
    sub_143c24720(v10, v7, v6, v5, v4, v3 != 0, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
