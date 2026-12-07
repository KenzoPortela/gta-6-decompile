#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444c9520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_1444c7ef0.h"
#include "americas/src/sub_story/game/scene/scene_1444d9c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444c9520(struct s_1444c9520_0 *a1)
{
    struct s_1444c9520_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint128_t v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa0cfdbfff0591b48;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c9520_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v6 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v6;
    sub_1444d9c20(&local_38, &local_48, &local_28, v2, v5, v4, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
