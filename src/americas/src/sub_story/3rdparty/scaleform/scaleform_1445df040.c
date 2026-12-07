#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/task/ai_14144c5a0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445df040(struct s_1445df040_0 *a1, struct s_1445df040_1 *a2, struct s_140a869e0_2 *a3)
{
    uint64_t v1, v8, v10;
    struct s_1445df040_33 *v2;
    void *v3;
    struct s_1445df040_34 *v4;
    uint32_t v5, v6, v12, v13, v14, v15;
    struct s_1445df040_32 *v7;
    struct s_1445df040_35 *v9;
    struct s_1445df040_37 *v11;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[32];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_40[32];

    v1 = a2->f0x28_64 + 88;
    local_98 = v1;
    v2 = *(ptr_u *)v1;
    *(uint32_u *)local_90 = v2->f0x0_32;
    *(uint64_u *)&local_90[8] = v2->f0x8_64;
    *(uint128_u *)&local_90[16] = *(uint128_u *)((void *)v2 + 16);
    *(ptr_u *)v1 = (void *)v2 - 32;
    sub_140a869e0(local_70, a2, a3);
    sub_1411fe910(&local_98, a2->f0x28_64, local_70);
    v3 = (void *)local_98;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x0_32;
    *(uint32_u *)local_40 = v5;
    v6 = v5 & 0x1f;
    *(uint64_u *)&local_40[8] = v4->f0x8_64;
    *(uint128_u *)&local_40[16] = *(uint128_u *)(*(uint64_u *)v3 + 16);
    *(uint64_u *)v3 = *(uint64_u *)v3 - 32;
    v7 = (struct s_1445df040_32 *)a2->f0x28_64;
    if (v6 != 12) {
        if (v6 != 10) {
            if (v6 != 0) goto L_b2;
            v8 = 1010;
            goto L_b22;
        }
        v9 = *(ptr_u *)&local_40[16];
        v10 = v9->f0x8_64 + 128;
    } else {
        v10 = *(uint64_u *)&local_40[16];
        v9 = NULL;
    }
    if (v10 == (uint64_t)v9) {
        v8 = 1009;
    L_b22:
        sub_1417f52e0(local_a8, v8, *(uint64_u *)(v7->f0x10_64 + 536));
        sub_1445df7b0(v7, local_a8);
        v11 = *(ptr_u *)&local_a8[8];
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v11, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        sub_14144c790(local_a8, a1, local_40, local_70, local_90);
        a1->f0x40_32 = a1->f0x40_32 - 1;
    }
    v13 = *(uint32_u *)local_40;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_40);
        } else {
            sub_145282af0(local_40);
        }
    }
    v14 = local_60;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(&local_60);
        } else {
            sub_145282af0(&local_60);
        }
    }
    sub_140a86af0(local_68);
    v15 = *(uint32_u *)local_90;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_90);
        } else {
            sub_145282af0(local_90);
        }
    }
    return;
}
