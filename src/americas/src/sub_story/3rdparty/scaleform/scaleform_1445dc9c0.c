#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e97c0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dc9c0(struct s_1445dc9c0_0 *a1, struct s_1445dc9c0_1 *a2, uint64_t a3, struct s_140a869e0_2 *a4)
{
    struct s_1445dc9c0_33 *v1;
    struct s_1445dc9c0_32 *v2;
    uint32_t v3, v8, v11, v12, v13;
    uint64_t v4, v6;
    struct s_1445dc9c0_37 *v5;
    struct s_1445dc9c0_39 *v7;
    struct s_1445dc9c0_34 *v9;
    struct s_1445dc9c0_36 *v10;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[40];

    local_68 = a2->f0x28_64 + 88;
    sub_140a869e0(local_60, a2, a4);
    sub_1411fe910(&local_68, a2->f0x28_64, local_60);
    v1 = *(ptr_u *)local_68;
    *(ptr_u *)&local_50[32] = v1;
    v2 = (struct s_1445dc9c0_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b20;
        }
        v5 = (struct s_1445dc9c0_37 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b20:
        sub_1417f52e0(local_98, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_98);
        v7 = *(ptr_u *)&local_98[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v9 = *(ptr_u *)&local_50[32];
        *(uint32_u *)local_98 = v9->f0x0_32;
        *(uint64_u *)&local_98[8] = v9->f0x8_64;
        *(uint128_u *)&local_98[16] = *(uint128_u *)((void *)v9 + 16);
        v9->f0x0_32 = 0;
        sub_1445e97c0(local_78, a1, a3, v9, local_98, local_60, 0);
        if (*(uint8_t *)local_78 == 0) {
            sub_1417f52e0(local_78, 1035, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_78);
            v10 = *(ptr_u *)&local_78[8];
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
        }
        v12 = *(uint32_u *)local_98;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(local_98);
            } else {
                sub_145282af0(local_98);
            }
        }
    }
    v13 = *(uint32_u *)local_50;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    sub_140a86af0(local_58);
    return;
}
