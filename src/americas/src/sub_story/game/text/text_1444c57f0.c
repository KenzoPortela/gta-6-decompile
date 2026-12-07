#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c57f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c57f0(struct s_1444c57f0_0 *a1)
{
    struct s_1444c57f0_32 *v1;
    v256_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_48[16];
    uint8_t local_38[48];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x11decfabea00d8d0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c57f0_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 32);
    *(v256_u *)&local_38[16] = *(v256_u *)((void *)v1 + 48);
    *(v256_u *)local_38 = v2;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_64;
    *(uint64_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = v4;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v5 = sub_14526e340(local_48);
        v1 = (struct s_1444c57f0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    sub_1444e8010(local_48, v5, local_38);
    return sub_144d9dab0(&g_14aad44e0);
}
