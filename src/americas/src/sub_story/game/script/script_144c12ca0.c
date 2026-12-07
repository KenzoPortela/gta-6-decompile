#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c12ca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144c204a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c12ca0(struct s_144c12ca0_0 *a1)
{
    struct s_144c12ca0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc22a05a7045f73af;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12ca0_32 *)a1->f0x0_64;
    v2 = v1->f0x58_32;
    local_48 = *(uint128_u *)((void *)v1 + 72);
    v3 = v1->f0x40_32;
    v4 = v1->f0x30_64;
    v5 = v1->f0x28_32;
    v6 = v1->f0x38_32;
    v7 = v1->f0x20_32;
    v8 = v1->f0x18_32;
    local_58 = *(uint128_u *)((void *)v1 + 8);
    sub_144c204a0(&local_38, v1->f0x0_32, &local_58, v8, v7, v5 != 0, v4, v6, v3, &local_48, v2);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return sub_144d9dab0(&g_14aad44e0);
}
