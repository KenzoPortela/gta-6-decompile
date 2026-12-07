#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144465140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/animation/animation_14447b760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144465140(struct s_144465140_0 *a1)
{
    struct s_144465140_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6, v7;
    uint8_t local_28[16];
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd582b233a47dc5d1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144465140_32 *)a1->f0x0_64;
    v2 = v1->f0x38_64;
    v3 = v1->f0x40_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_14526e340(local_28);
        v1 = (struct s_144465140_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_28 = *(uint128_u *)((void *)v1 + 40);
    v5 = v1->f0x20_32;
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    sub_14447b760(&local_18, v7, v6, v5, local_28, v4);
    return sub_144d9dab0(&g_14aad44e0);
}
