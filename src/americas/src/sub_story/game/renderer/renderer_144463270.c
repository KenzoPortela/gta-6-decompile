#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144463270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144463150.h"
#include "americas/src/sub_story/game/renderer/renderer_14447d2d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144463270(struct s_144463270_0 *a1)
{
    struct s_144463270_32 *v1;
    uint32_t v2, v4;
    uint128_t v3, v5;
    uint64_t v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf608cdcf55a4837c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144463270_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    v3 = *(uint128_u *)((void *)v1 + 48);
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v3;
    v6 = sub_14447d2d0(&local_38, &local_28, v5, v4, &local_48, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
