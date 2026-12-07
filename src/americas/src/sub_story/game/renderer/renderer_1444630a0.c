#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444630a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_14447d920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444630a0(struct s_1444630a0_0 *a1)
{
    struct s_1444630a0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    uint128_t v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x3bbfe2e701b99e9d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444630a0_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    local_28 = *(uint128_u *)((void *)v1 + 64);
    v3 = v1->f0x30_32;
    v4 = v1->f0x38_32;
    local_38 = *(uint128_u *)((void *)v1 + 32);
    v5 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    local_58 = v5;
    v6 = sub_14447d920(&local_48, &local_58, &local_38, v3, v4, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
