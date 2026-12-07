#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_142100e60(struct s_142100e60_0 *a1, uint32_t a2)
{
    struct s_142100e60_32 *v1;
    uint32_t v2, v7, v9, v13, v17, v18, v19;
    uint64_t v3, v5, v10, v11, v14, v16;
    struct s_142100e60_34 *v4;
    struct s_142100e60_36 *v6;
    struct s_142100e60_33 *v8;
    void *v12;
    struct class_14663bde0 *v15;
    uint8_t local_168[32];
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[296];

    sub_14082b120(&local_148, a1, a2);
    v1 = *(ptr_u *)local_148;
    *(ptr_u *)&local_138[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b24;
        }
        v4 = (struct s_142100e60_34 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b24:
        sub_1417f52e0(local_168, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_168);
        v6 = *(ptr_u *)&local_168[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_138[288];
        v9 = v8->f0x0_32;
        v10 = v8->f0x8_64;
        *(uint64_u *)&local_168[8] = v10;
        *(uint128_u *)&local_168[16] = *(uint128_u *)((void *)v8 + 16);
        v8->f0x0_32 = 0;
        if (local_140 < 9) {
            v11 = (uint64_t)local_138;
        } else {
            v11 = *(uint64_u *)&local_138[256];
        }
        v12 = *(ptr_u *)&local_168[16];
        VCALL(v12, 12)(v12, v8, &local_140, v11, 0, 1, v9, v10);
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_168);
            } else {
                sub_145282af0(local_168);
            }
        }
    }
    v13 = local_140;
    v14 = *(uint64_u *)&local_138[256];
    if (v13 == 0) {
        v15 = *(ptr_u *)&g_14abcc310;
        v15->vt->vf12__purecall(v15, v14);
        return;
    }
    v16 = v13 < 9 ? (uint64_t)local_138 : v14;
    v17 = 0;
    for (;;) {
        v18 = *(uint32_u *)v16;
        if ((v18 & 0x1e) > 9) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(v16);
            } else {
                sub_145282af0(v16);
            }
        }
        *(uint8_t *)v16 = *(uint8_t *)v16 & 0xe0;
        v16 = v16 + 32;
        v19 = v17 + 1;
        if (v19 >= local_140) {
            v14 = *(uint64_u *)&local_138[256];
            break;
        }
        v17 = v19;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    v15->vt->vf12__purecall(v15, v14);
    return;
}
