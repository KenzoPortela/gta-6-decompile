#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14244ed20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/scene/scene_14244ee80.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_14244ed20(struct s_14244ed20_0 *a1, struct s_14244ed20_1 *a2, void *a3, float a4, uint8_t a5)
{
    uint32_t v1, v4, v11, v12;
    uint8_t v2, v5, v7;
    struct s_14244ed20_32 *v3;
    struct s_1407e3090_0 *v6;
    struct s_14244ed20_33 *v8;
    uint128_t v9, v10;
    uint8_t local_a4[28];
    uint8_t local_88[32];
    uint8_t local_68[56];

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)&local_a4[12] = *(uint128_u *)a3;
    v5 = a1->f0x30_8;
    v6 = (struct s_1407e3090_0 *)sub_1453df200(v5);
    if (v6 != NULL) {
        v7 = a5;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v9 = *(uint128_u *)local_a4;
        v10 = *(uint128_u *)&local_a4[12];
        v11 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
        *(uint32_u *)local_68 = v1;
        *(uint128_u *)&local_68[4] = v9;
        *(uint128_u *)&local_68[16] = v10;
        *(float_u *)&local_68[32] = a4;
        *(uint8_t *)&local_68[36] = v7;
        *(uint32_u *)&local_68[48] = (((uint32_t)v5 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
        *(uint32_u *)&local_68[52] = 0;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_14244ee80;
        *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1407e3090(v6, a1, 0xbef83f1b, local_88);
    }
    return;
}
