#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c0d2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140fb85f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_143c0d220.h"
#include "americas/src/sub_story/game/script/script_143c2d500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0d2c0(struct s_143c0d2c0_0 *a1)
{
    struct s_143c0d2c0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7;
    struct s_140fb85f0_0 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd2dc5e5303200848;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0d2c0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_140fb85f0_0 *)sub_140350170(local_38);
    }
    v7 = sub_143c2d500(v6, &local_28, v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
