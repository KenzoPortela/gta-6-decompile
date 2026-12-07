#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421010e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1421010e0(struct s_1421010e0_0 *a1, uint64_t a2)
{
    struct s_1421010e0_32 *v1, *v2;
    uint32_t v3, v4, v9, v10, v16;
    uint64_t v5, v7, v12, v14;
    struct s_1421010e0_36 *v6;
    struct s_1421010e0_38 *v8;
    struct s_1421010e0_33 *v11;
    struct s_1421010e0_34 *v13;
    struct s_1421010e0_35 *v15;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[32];
    uint8_t local_30[16];

    local_78 = (uint64_t)&a1->f0x58_64;
    v1 = (struct s_1421010e0_32 *)a1->f0x58_64;
    *(uint32_u *)local_70 = v1->f0x0_32;
    *(uint64_u *)&local_70[8] = v1->f0x8_64;
    v2 = (void *)v1 - 32;
    *(uint128_u *)&local_70[16] = *(uint128_u *)((void *)v1 + 16);
    a1->f0x58_64 = (uint64_t)v2;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_50 = v3;
    *(uint64_u *)&local_50[8] = *(uint64_u *)((void *)v1 - 24);
    *(uint128_u *)&local_50[16] = *(uint128_u *)((void *)v1 - 16);
    a1->f0x58_64 = (uint64_t)v1 - 64;
    v4 = v3 & 0x1f;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v5 = 1010;
            goto L_b10;
        }
        v6 = *(ptr_u *)&local_50[16];
        v7 = v6->f0x8_64 + 128;
    } else {
        v7 = *(uint64_u *)&local_50[16];
        v6 = NULL;
    }
    if (v7 == (uint64_t)v6) {
        v5 = 1009;
    L_b10:
        sub_1417f52e0(local_30, v5, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_30);
        v8 = *(ptr_u *)&local_30[8];
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 != 0) {
        v10 = v3;
    } else {
        v11 = *(ptr_u *)&local_50[16];
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v12 = a2 - 1;
        v13 = (struct s_1421010e0_34 *)v11->f0x28_64;
        if ((int64_t)v12 >= 0) {
            v14 = v13->f0x28_64;
            v15 = (void *)v13 + 40;
            goto L_b14;
        }
        v15 = (void *)v13 + 40;
    L_b13:
        v15 = (struct s_1421010e0_35 *)v15->f0x8_64;
        v14 = v15->f0x0_64;
    L_b14:
        if (v14 > v12) goto L_b13;
        sub_14110bfe0(v15->f0x10_64 + (((uint32_t)v12 - v14) << 6) + 16, local_30, v13->f0x98_64, local_70, v11);
        a1->f0x40_32 = a1->f0x40_32 - 1;
        v10 = *(uint32_u *)local_50;
    }
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    v16 = *(uint32_u *)local_70;
    if ((v16 & 0x1e) > 9) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(local_70);
        } else {
            sub_145282af0(local_70);
        }
    }
    return;
}
