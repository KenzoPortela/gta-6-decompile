#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcba0.h"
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
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9a90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dcba0(struct s_1445dcba0_0 *a1, struct s_1445dcba0_1 *a2, uint64_t a3, struct s_140a869e0_2 *a4)
{
    uint64_t v1, v8, v10;
    struct s_1445dcba0_33 *v2;
    void *v3;
    struct s_1445dcba0_34 *v4;
    uint32_t v5, v6, v12, v14, v15, v16, v17;
    struct s_1445dcba0_32 *v7;
    struct s_1445dcba0_37 *v9;
    struct s_1445dcba0_39 *v11;
    struct s_1445dcba0_36 *v13;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_48[32];

    v1 = a2->f0x28_64 + 88;
    local_a0 = v1;
    v2 = *(ptr_u *)v1;
    *(uint32_u *)local_98 = v2->f0x0_32;
    *(uint64_u *)&local_98[8] = v2->f0x8_64;
    *(uint128_u *)&local_98[16] = *(uint128_u *)((void *)v2 + 16);
    *(ptr_u *)v1 = (void *)v2 - 32;
    sub_140a869e0(local_78, a2, a4);
    sub_1411fe910(&local_a0, a2->f0x28_64, local_78);
    v3 = (void *)local_a0;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x0_32;
    *(uint32_u *)local_48 = v5;
    v6 = v5 & 0x1f;
    *(uint64_u *)&local_48[8] = v4->f0x8_64;
    *(uint128_u *)&local_48[16] = *(uint128_u *)(*(uint64_u *)v3 + 16);
    *(uint64_u *)v3 = *(uint64_u *)v3 - 32;
    v7 = (struct s_1445dcba0_32 *)a2->f0x28_64;
    if (v6 != 12) {
        if (v6 != 10) {
            if (v6 != 0) goto L_b2;
            v8 = 1010;
            goto L_b24;
        }
        v9 = *(ptr_u *)&local_48[16];
        v10 = v9->f0x8_64 + 128;
    } else {
        v10 = *(uint64_u *)&local_48[16];
        v9 = NULL;
    }
    if (v10 == (uint64_t)v9) {
        v8 = 1009;
    L_b24:
        sub_1417f52e0(local_b0, v8, *(uint64_u *)(v7->f0x10_64 + 536));
        sub_1445df7b0(v7, local_b0);
        v11 = *(ptr_u *)&local_b0[8];
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v11, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        sub_1445e9a90(local_b0, a1, a3, local_48, local_78, local_98);
        if (*(uint8_t *)local_b0 == 0) {
            sub_1417f52e0(local_b0, 1035, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_b0);
            v13 = *(ptr_u *)&local_b0[8];
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, __noarg);
            }
        }
    }
    v15 = *(uint32_u *)local_48;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v16 = local_68;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(&local_68);
        } else {
            sub_145282af0(&local_68);
        }
    }
    sub_140a86af0(local_70);
    v17 = *(uint32_u *)local_98;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(local_98);
        } else {
            sub_145282af0(local_98);
        }
    }
    return;
}
