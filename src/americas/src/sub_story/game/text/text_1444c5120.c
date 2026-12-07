#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_1444c4ed0.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c5120(struct s_1444c5120_0 *a1)
{
    struct s_1444c5120_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6387b378476e7a0a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5120_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 80);
    v2 = v1->f0x48_32;
    v3 = v1->f0x40_32;
    v4 = v1->f0x38_64;
    local_38 = *(uint128_u *)((void *)v1 + 40);
    v5 = v1->f0x20_32;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_58 = *(uint128_u *)v1;
    sub_1444e9070(&local_58, &local_48, v5, &local_38, v4, v3, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
