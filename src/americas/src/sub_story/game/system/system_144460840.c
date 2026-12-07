#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144460840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_144482200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144460840(struct s_144460840_0 *a1)
{
    struct s_144460840_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x40d0e830aec0755a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144460840_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144482200(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
