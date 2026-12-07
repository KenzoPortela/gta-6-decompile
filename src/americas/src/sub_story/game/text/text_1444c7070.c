#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c7070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c7070(struct s_1444c7070_0 *a1)
{
    struct s_1444c7070_32 *v1;
    v256_t v2, v3, v4;
    uint32_t v5, v6, v7, v8, v9, v10;
    uint64_t v11, v12, v13;
    uint8_t local_f8[16];
    uint8_t local_e8[128];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcc398f7355e68ee2;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c7070_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 32);
    v3 = *(v256_u *)((void *)v1 + 64);
    v4 = *(v256_u *)((void *)v1 + 96);
    v5 = v1->f0xc8_32;
    v6 = v1->f0xc0_32;
    v7 = v1->f0xb8_32;
    v8 = v1->f0xb0_32;
    v9 = v1->f0xa8_32;
    v10 = v1->f0xa0_32;
    *(v256_u *)&local_e8[96] = *(v256_u *)((void *)v1 + 128);
    *(v256_u *)&local_e8[64] = v4;
    *(v256_u *)&local_e8[32] = v3;
    *(v256_u *)local_e8 = v2;
    v11 = v1->f0x10_64;
    v12 = v1->f0x18_64;
    *(uint64_u *)local_f8 = v11;
    *(uint64_u *)&local_f8[8] = v12;
    if (v11 == 0) {
        v13 = 0;
    } else {
        v13 = sub_14526e340(local_f8);
        v1 = (struct s_1444c7070_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_f8 = *(uint128_u *)v1;
    sub_1444e2bf0(local_f8, v13, local_e8, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v10 != 0), v9, v8, v7, v6, v5);
    return sub_144d9dab0(&g_14aad44e0);
}
