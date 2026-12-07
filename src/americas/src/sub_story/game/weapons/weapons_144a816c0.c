#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144a816c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143c06b50.h"
#include "americas/src/sub_story/game/animation/animation_144ab5d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a816c0(struct s_144a816c0_0 *a1)
{
    struct s_144a816c0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8d383c0a47fa2ecc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a816c0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_64;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144ab5d70(&local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}
