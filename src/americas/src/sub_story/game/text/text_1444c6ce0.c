#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6ce0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c4890.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c6ce0(struct s_1444c6ce0_0 *a1)
{
    struct s_1444c6ce0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe88e5d776cc533e5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6ce0_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    v3 = v1->f0x40_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x20_32;
    v7 = v1->f0x28_32 != 0;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    v8 = sub_1444e3d10(&local_48, &local_38, v6, v7, v5 != 0, v4 != 0, v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
