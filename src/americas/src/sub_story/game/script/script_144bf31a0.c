#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf31a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_144c0c590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf31a0(struct s_144bf31a0_0 *a1)
{
    struct s_144bf31a0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    uint64_t v5, v9;
    bool v8;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc66e5c39d8f38065;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf31a0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x38_64;
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32;
    v8 = v1->f0x20_32 != 0;
    local_38 = *(uint128_u *)v1;
    v9 = sub_144c0c590(&local_38, v7, v6, v8, v3 != 0, v2 != 0, v5, v4);
    *(uint64_u *)a1->f0x8_64 = v9;
    return sub_144d9dab0(&g_14aad44e0);
}
