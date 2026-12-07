#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445df220(struct s_1445df220_0 *a1, struct s_1445df220_1 *a2, struct s_140a869e0_2 *a3)
{
    struct s_1445df220_33 *v1;
    struct s_1445df220_32 *v2;
    uint32_t v3, v8, v12, v13, v16, v18, v19;
    uint64_t v4, v6;
    struct s_1445df220_39 *v5;
    struct s_1445df220_41 *v7;
    uint8_t v9, v10, v15;
    struct s_1445df220_34 *v11;
    struct s_1445df220_35 *v14;
    struct s_1445df220_38 *v17;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[40];

    local_60 = a2->f0x28_64 + 88;
    sub_140a869e0(local_58, a2, a3);
    sub_1411fe910(&local_60, a2->f0x28_64, local_58);
    v1 = *(ptr_u *)local_60;
    *(ptr_u *)&local_48[32] = v1;
    v2 = (struct s_1445df220_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b28;
        }
        v5 = (struct s_1445df220_39 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b28:
        sub_1417f52e0(local_70, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_70);
        v7 = *(ptr_u *)&local_70[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    v9 = a1->f0xb8_8;
    v10 = v9;
    if (v9 == 0) {
        v11 = *(ptr_u *)&local_48[32];
        v12 = v11->f0x0_32;
        v13 = v12 & 0x1f;
        if (v13 == 12) {
            v14 = (struct s_1445df220_35 *)v11->f0x10_64;
            if ((*(uint8_t *)(v14->f0x28_64 + 136) & 2) != 0) {
                VCALL(v14, 8)(v14, local_70, local_58);
                v10 = a1->f0xb8_8;
                v15 = *(uint8_t *)local_70;
            } else {
                v15 = 0;
            }
            if ((v10 & 1) != 0) goto L_b16;
            v11 = *(ptr_u *)&local_48[32];
            v16 = v11->f0x0_32;
        } else {
            if (v13 < 5 || v13 == 10) {
                sub_1417f52e0(local_70, 1120, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, local_70);
                v17 = *(ptr_u *)&local_70[8];
                v18 = v17->f0x18_32;
                v17->f0x18_32 = v18 - 1;
                if (v18 != 1) goto L_b16;
                sub_140d0a190(v17, __noarg);
                goto L_b16;
            }
            v16 = v12;
            v15 = 0;
        }
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(v11);
            } else {
                sub_145282af0(v11);
            }
        }
        v11->f0x0_32 = (v11->f0x0_32 & 0xffffffe0) + 1;
        v11->f0x10_8 = v15;
    }
L_b16:
    v19 = *(uint32_u *)local_48;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    sub_140a86af0(local_50);
    return;
}
