#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c0d110.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04ca0.h"
#include "americas/src/sub_story/game/script/script_143c2d5b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0d110(struct s_143c0d110_0 *a1)
{
    struct s_143c0d110_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x887f389ddd2cd743;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0d110_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    v6 = sub_143c2d5b0(&local_38, &local_28, v5, v4, v3 != 0, v2 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
