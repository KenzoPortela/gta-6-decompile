#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1420fd500(struct s_1420fd500_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2, v3, v7;
    uint128_t v4;
    struct s_1420fd500_32 *v5;
    void *v6;
    struct s_1407e3090_0 *v8;
    struct s_1420fd500_33 *v9;
    uint32_t v10, v11;
    uint8_t local_b8[40];
    uint128_t local_88;
    uint8_t local_78[32];

    if (a2 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a3 + (v1 << 3));
        if (v5 == NULL) goto continue_b5;
        v6 = (void *)v5->f0x78_64;
        v2 = v5->f0x52_8 != 0 ? 1 : (uint32_t)v2;
        if ((((v6 == NULL) | v3) & 1) == 0) {
            local_88 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_88, local_b8);
            v3 = 1;
            v4 = *(uint128_t *)local_b8;
        }
    continue_b5:
        v1 = v1 + 1;
    } while ((uint32_t)a2 != v1);
    v7 = a1->f0x30_8;
    v8 = (struct s_1407e3090_0 *)sub_1453df200(v7);
    if (v8 != NULL) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        *(ptr_u *)local_78 = local_b8;
        *(uint8_t *)local_b8 = a4;
        *(uint8_t *)&local_b8[1] = v2 & 1;
        *(uint128_t *)&local_b8[16] = v4;
        *(ptr_u *)&local_78[8] = (void *)sub_1420fd670;
        *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint32_u *)&local_b8[32] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
        *(uint32_u *)&local_b8[36] = 0;
        sub_1407e3090(v8, a1, 0x962114e2, local_78);
    }
    return;
}
