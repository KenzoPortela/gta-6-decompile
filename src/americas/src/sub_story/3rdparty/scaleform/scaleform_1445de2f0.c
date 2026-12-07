#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445de2f0(struct s_1445de2f0_0 *a1, uint32_t a2)
{
    struct s_1445de2f0_32 *v1;
    uint32_t v2, v7, v13, v14, v18, v19, v20;
    uint64_t v3, v5, v10, v15, v17;
    struct s_1445de2f0_39 *v4;
    struct s_1445de2f0_40 *v6;
    struct s_1445de2f0_33 *v8;
    struct s_1445de2f0_34 *v9;
    struct s_140ea9f40_1 *v11;
    struct s_1445de2f0_37 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_160[16];
    uint8_t local_150[12];
    uint8_t local_140[296];

    sub_14082b120(local_150, a1, a2);
    v1 = *(ptr_u *)*(uint64_u *)local_150;
    *(ptr_u *)&local_140[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b26;
        }
        v4 = (struct s_1445de2f0_39 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b26:
        sub_1417f52e0(local_160, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_160);
        v6 = *(ptr_u *)&local_160[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_140[288];
        if ((v8->f0x0_32 & 0x1f) == 12) {
            v9 = (struct s_1445de2f0_34 *)v8->f0x10_64;
            if ((*(uint8_t *)(v9->f0x28_64 + 136) & 0x20) != 0) {
                if (*(uint32_u *)&local_150[8] < 9) {
                    v10 = (uint64_t)local_140;
                } else {
                    v10 = *(uint64_u *)&local_140[256];
                }
                v11 = (struct s_140ea9f40_1 *)sub_140d64af0(*(uint64_u *)(VCALL(v9, 25)(v9, a2, v10)   + 208));
                sub_140ea9f40(*(uint64_u *)&local_140[288], v11);
                goto L_b11;
            }
        }
        sub_1417f52e0(local_160, 1127, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_160);
        v12 = *(ptr_u *)&local_160[8];
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_140d0a190(v12, __noarg);
        }
    }
L_b11:
    v14 = *(uint32_u *)&local_150[8];
    v15 = *(uint64_u *)&local_140[256];
    if (v14 == 0) {
        v16 = *(ptr_u *)&g_14abcc310;
        v16->vt->vf12__purecall(v16, v15);
        return;
    }
    v17 = v14 < 9 ? (uint64_t)local_140 : v15;
    v18 = 0;
    do {
        v19 = *(uint32_u *)v17;
        if ((v19 & 0x1e) <= 9) goto continue_b18;
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(v17);
        } else {
            sub_145282af0(v17);
        }
    continue_b18:
        *(uint8_t *)v17 = *(uint8_t *)v17 & 0xe0;
        v20 = v18 + 1;
        v17 = v17 + 32;
        v18 = v20;
    } while (v18 < *(uint32_u *)&local_150[8]);
    v15 = *(uint64_u *)&local_140[256];
    v16 = *(ptr_u *)&g_14abcc310;
    v16->vt->vf12__purecall(v16, v15);
    return;
}
