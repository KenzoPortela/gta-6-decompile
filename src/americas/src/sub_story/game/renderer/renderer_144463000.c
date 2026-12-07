#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144463000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145e51960.h"

uint64_t sub_144463000(struct s_144463000_0 *a1)
{
    struct s_144463000_32 *v1;
    struct s_145e51960_3 *v2;
    uint32_t v3, v4, v5;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x50842c300c43409c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144463000_32 *)a1->f0x0_64;
    v2 = (struct s_145e51960_3 *)v1->f0x30_64;
    v3 = v1->f0x48_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v6 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    local_48 = v6;
    v7 = sub_145e51960(&local_38, &local_48, &local_28, v2, v5, v4, v3);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return sub_144d9dab0(&g_14aad44e0);
}
