#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_14309eca0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/camera/camera_1433333b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_143c96000(struct s_143c96000_0 *a1, struct s_1433333b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v9, v11, v15, v16, v17, v18, v21;
    struct s_1418d2cc0_0 *v2, *v23;
    struct s_143c96000_32 *v3;
    uint32_t v4, v6, v7, v8, v10, v20;
    bool v12, v19;
    struct s_143c96000_33 *v13;
    void *v14, *v22;

    v1 = a1->f0x8_64;
    v2 = (struct s_1418d2cc0_0 *)a1->f0x1db8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1418d2cc0(v2, a2, 0) != 0) {
            return;
        }
        sub_14309f320(v2);
        v3 = *(ptr_u *)&g_1492dd8e0;
        v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = v3->f0x20_64;
        v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
        v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v7 & 0xffffff;
        v10 = v7 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, (v5 & 0xffffffff00000000) + v9 + 0x100000000);
            v12 = v5 == v11;
            if (v5 != v11) {
                v5 = v12 ? v5 : v11;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v2);
        }
        a1->f0x1db8_64 = 0;
    }
    v13 = *(ptr_u *)&g_1492dd8e0;
    v14 = (void *)(v1 & 0xfffffffffffffff0);
    v15 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0xfffffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v13->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v13->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v21 = v13->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v13->f0x30_32;
            v22 = (void *)v13->f0x0_64;
            if (v22 == NULL) break;
            v23 = v22 + v13->f0x8_32 * (uint32_t)v15;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v23);
            }
            sub_14309eca0(v23, v14, a2, a3);
            a1->f0x1db8_64 = (uint64_t)v23;
            sub_1459bb790((void *)a1 + 8144, 7, 1);
            sub_1433333b0(v14, a2, 1); return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_143c961e0(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_38[18];
    uint8_t local_20[32];

    *(ptr_u *)local_38 = a1;
    *(ptr_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[16] = a3;
    *(uint8_t *)&local_38[17] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_143c96240;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}

void sub_143c96240(struct s_143c96240_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143c96240_33 *v1;
    struct s_143c96240_34 *v2;
    struct s_143c96240_35 *v3;
    struct s_143c96240_36 *v4;
    struct s_143c96240_37 *v5;

    v1 = (struct s_143c96240_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_143c96240_34 *)a1->f0x8_64;
    v3 = (struct s_143c96240_35 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v1 == NULL || v3 == NULL) {
        return;
    }
    sub_143c96000(v1, v2, (a3 & 0xffffffffffffff00) | 1);
    sub_143c96000(v3, a1->f0x0_64, 0);
    v4 = (struct s_143c96240_36 *)v1->f0x1db8_64;
    v5 = (struct s_143c96240_37 *)v3->f0x1db8_64;
    if (a1->f0x10_8 == 1) {
        sub_1430a02d0(v4);
        sub_1430a02d0(v5);
    }
    if (a1->f0x11_8 == 1) {
        v4->f0x1fa_8 = 1;
        v5->f0x1fa_8 = 1;
    }
    return;
}
