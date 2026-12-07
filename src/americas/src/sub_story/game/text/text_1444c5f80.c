#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c5c60.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c5f80(struct s_1444c5f80_0 *a1)
{
    struct s_1444c5f80_32 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc7a4753feecea54c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5f80_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = *(uint128_u *)((void *)v1 + 88);
    v4 = v1->f0x50_32;
    v5 = v1->f0x48_32;
    v6 = v1->f0x40_32;
    v7 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    local_58 = v3;
    sub_1444e65e0(&local_48, &local_38, &local_28, v2, v7, v6, v5, v4, &local_58);
    return sub_144d9dab0(&g_14aad44e0);
}
