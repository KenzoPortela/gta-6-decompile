#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1410d4570(struct s_1410d4570_0 *a1, uint64_t a2, void *a3, float a4, uint32_t a5)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_1410d4570_32 *v4;
    uint128_t v5;
    uint8_t local_ac[20];
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[56];

    local_98 = *(uint128_t *)a3;
    if ((uint8_t)sub_1410cd200(a1, &local_98) != 0) {
        *(uint128_u *)&local_ac[4] = *(uint128_u *)a3;
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = a5;
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
            v5 = *(uint128_u *)local_ac;
            v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            *(uint64_u *)local_68 = a2;
            *(uint32_u *)&local_68[8] = v3;
            v8 = *(uint32_u *)&local_ac[16];
            *(uint128_u *)&local_68[12] = v5;
            *(uint32_u *)&local_68[28] = v8;
            *(float_u *)&local_68[32] = a4;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[8] = (void *)sub_1419c90d0;
            *(uint32_u *)&local_68[48] = (((uint32_t)v1 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
            *(uint32_u *)&local_68[52] = 0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0xd30a036b, local_88);
        }
    }
    return;
}
