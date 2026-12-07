#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0b00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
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

void sub_1445e0b00(struct s_1445e0b00_0 *a1, uint32_t a2)
{
    struct s_1445e0b00_32 *v1;
    uint32_t v2, v7, v9, v12, v16, v17, v18;
    uint64_t v3, v5, v10, v13, v15;
    struct s_1445e0b00_34 *v4;
    struct s_1445e0b00_36 *v6;
    struct s_1445e0b00_33 *v8;
    void *v11;
    struct class_14663bde0 *v14;
    uint8_t local_180[32];
    uint64_t local_160;
    uint32_t local_158;
    uint8_t local_150[296];

    sub_14082b120(&local_160, a1, a2);
    v1 = *(ptr_u *)local_160;
    *(ptr_u *)&local_150[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b25;
        }
        v4 = (struct s_1445e0b00_34 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b25:
        sub_1417f52e0(local_180, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_180);
        v6 = *(ptr_u *)&local_180[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_150[288];
        v9 = v8->f0x0_32;
        *(uint32_u *)local_180 = v9;
        *(uint64_u *)&local_180[8] = v8->f0x8_64;
        *(uint128_u *)&local_180[16] = *(uint128_u *)((void *)v8 + 16);
        v8->f0x0_32 = 0;
        if (local_158 < 9) {
            v10 = (uint64_t)local_150;
        } else {
            v10 = *(uint64_u *)&local_150[256];
        }
        v11 = *(ptr_u *)&local_180[16];
        sub_140d3d9e0();
        VCALL(v11, 9)(v11, &g_149e31260, v8, &local_158, v10, 0);
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_180);
            } else {
                sub_145282af0(local_180);
            }
        }
    }
    v12 = local_158;
    v13 = *(uint64_u *)&local_150[256];
    if (v12 == 0) {
        v14 = *(ptr_u *)&g_14abcc310;
        v14->vt->vf12__purecall(v14, v13);
        return;
    }
    v15 = v12 < 9 ? (uint64_t)local_150 : v13;
    v16 = 0;
    do {
        v17 = *(uint32_u *)v15;
        if ((v17 & 0x1e) <= 9) goto continue_b17;
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(v15);
        } else {
            sub_145282af0(v15);
        }
    continue_b17:
        *(uint8_t *)v15 = *(uint8_t *)v15 & 0xe0;
        v18 = v16 + 1;
        v15 = v15 + 32;
        v16 = v18;
    } while (v16 < local_158);
    v13 = *(uint64_u *)&local_150[256];
    v14 = *(ptr_u *)&g_14abcc310;
    v14->vt->vf12__purecall(v14, v13);
    return;
}
