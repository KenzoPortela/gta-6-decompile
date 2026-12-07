#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f734d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_141f734d0(struct s_141f734d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v9, v10;
    struct s_141f734d0_32 *v2;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_141f734d0_33 *v6;
    uint128_t v7, v8;
    uint8_t local_94[28];
    uint8_t local_78[32];
    uint8_t local_58[56];

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint128_u *)&local_94[12] = *(uint128_u *)a3;
    v4 = a1->f0x30_8;
    v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
    if (v5 != NULL) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v7 = *(uint128_u *)local_94;
        v8 = *(uint128_u *)&local_94[12];
        v9 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
        *(ptr_u *)local_78 = local_58;
        *(uint32_u *)local_58 = v1;
        *(uint128_u *)&local_58[4] = v7;
        *(uint128_u *)&local_58[16] = v8;
        *(uint8_t *)&local_58[32] = 0;
        *(ptr_u *)&local_78[8] = (void *)sub_14244e190;
        *(uint32_u *)&local_58[48] = (((uint32_t)v4 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
        *(ptr_u *)&local_78[16] = (void *)sub_14226c570;
        *(uint32_u *)&local_58[52] = 0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        v5 = (struct s_1407e3090_0 *)sub_1407e3090(v5, a1, 0xbef83f1b, local_78);
    }
    return (uint64_t)v5;
}
