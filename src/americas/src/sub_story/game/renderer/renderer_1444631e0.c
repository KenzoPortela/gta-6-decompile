#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444631e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144462e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3330.h"

uint64_t sub_1444631e0(struct s_1444631e0_0 *a1)
{
    struct s_1444631e0_32 *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc22b06f181160a27;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444631e0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x38_32;
    v4 = *(uint128_u *)((void *)v1 + 40);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v4;
    v5 = sub_1456c3330(&local_38, &local_28, v2, &local_48, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
