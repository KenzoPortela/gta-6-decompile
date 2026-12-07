#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c7350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c7350(struct s_1444c7350_0 *a1)
{
    struct s_1444c7350_32 *v1;
    v256_t v2, v3, v4;
    uint64_t v5, v6, v7;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_88[128];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc16f576b054990ac;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c7350_32 *)a1->f0x0_64;
    *(uint64_u *)&local_a8[16] = v1->f0xb0_64;
    *(uint128_t *)local_a8 = *(uint128_u *)((void *)v1 + 160);
    v2 = *(v256_u *)((void *)v1 + 64);
    v3 = *(v256_u *)((void *)v1 + 96);
    v4 = *(v256_u *)((void *)v1 + 128);
    *(v256_u *)local_88 = *(v256_u *)((void *)v1 + 32);
    *(v256_u *)&local_88[32] = v2;
    *(v256_u *)&local_88[64] = v3;
    *(v256_u *)&local_88[96] = v4;
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_b8 = v5;
    *(uint64_u *)&local_b8[8] = v6;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = sub_14526e340(local_b8);
        v1 = (struct s_1444c7350_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_b8 = *(uint128_u *)v1;
    sub_1444e2380(local_b8, v7, local_88, local_a8);
    return sub_144d9dab0(&g_14aad44e0);
}
