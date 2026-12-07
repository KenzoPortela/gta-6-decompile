#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c0da40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2ca40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0da40(struct s_143c0da40_0 *a1)
{
    struct s_143c0da40_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8;
    struct s_140350210_0 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7c85d8093fa80fd4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0da40_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    local_38 = *(uint128_u *)((void *)v1 + 32);
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_140350210_0 *)sub_140350170(local_48);
        v1 = (struct s_143c0da40_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    v8 = sub_143c2ca40(local_48, v7, &local_38, v4 != 0, v3 != 0, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
