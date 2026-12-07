#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cd3770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_143c093a0.h"
#include "americas/src/sub_story/game/system/system_143ce1720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd3770(struct s_143cd3770_0 *a1)
{
    struct s_143cd3770_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x91f71d5ff7d9fd87;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd3770_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x0_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v4 = sub_143ce1720(v3, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
