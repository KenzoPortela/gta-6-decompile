#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421005d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1421005d0(struct s_1421005d0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1421005d0_32 *v2, *v5;
    uint32_t v3, v4, v10, v12, v13, v14, v18, v19, v20;
    uint64_t v6, v8, v11, v15, v17;
    struct s_1421005d0_33 *v7;
    struct s_1421005d0_35 *v9;
    struct class_14663bde0 *v16;
    uint8_t local_190[32];
    uint64_t local_170;
    uint32_t local_168;
    uint8_t local_160[264];
    uint8_t local_40[40];

    sub_14082b120(&local_170, a1, a2);
    v1 = (void *)local_170;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_40 = v3;
    v4 = v3 & 0x1f;
    *(uint64_u *)&local_40[8] = v2->f0x8_64;
    *(uint128_u *)&local_40[16] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    v5 = (struct s_1421005d0_32 *)(*(uint64_u *)v1 - 32);
    *(ptr_u *)v1 = v5;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v6 = 1010;
            goto L_b27;
        }
        v7 = *(ptr_u *)&local_40[16];
        v8 = v7->f0x8_64 + 128;
    } else {
        v8 = *(uint64_u *)&local_40[16];
        v7 = NULL;
    }
    if (v8 == (uint64_t)v7) {
        v6 = 1009;
    L_b27:
        sub_1417f52e0(local_190, v6, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_190);
        v9 = *(ptr_u *)&local_190[8];
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
        }
        v5 = *(ptr_u *)local_170;
    }
L_b2:
    *(ptr_u *)&local_40[32] = v5;
    if (a1->f0xb8_8 == 0) {
        *(uint32_u *)local_190 = v5->f0x0_32;
        *(uint64_u *)&local_190[8] = v5->f0x8_64;
        *(uint128_u *)&local_190[16] = *(uint128_u *)((void *)v5 + 16);
        v5->f0x0_32 = 0;
        if (local_168 < 9) {
            v11 = (uint64_t)local_160;
        } else {
            v11 = *(uint64_u *)&local_160[256];
        }
        sub_1411feaf0(a1, local_190, local_40, v5, &local_168, v11, 1, 0);
        v12 = *(uint32_u *)local_190;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(local_190);
            } else {
                sub_145282af0(local_190);
            }
        }
    }
    v13 = *(uint32_u *)local_40;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_40);
        } else {
            sub_145282af0(local_40);
        }
    }
    v14 = local_168;
    v15 = *(uint64_u *)&local_160[256];
    if (v14 == 0) {
        v16 = *(ptr_u *)&g_14abcc310;
        v16->vt->vf12__purecall(v16, v15);
        return;
    }
    v17 = v14 < 9 ? (uint64_t)local_160 : v15;
    v18 = 0;
    for (;;) {
        v19 = *(uint32_u *)v17;
        if ((v19 & 0x1e) > 9) {
            if ((v19 >> 9) & 1) {
                sub_141a1bbd0(v17);
            } else {
                sub_145282af0(v17);
            }
        }
        *(uint8_t *)v17 = *(uint8_t *)v17 & 0xe0;
        v17 = v17 + 32;
        v20 = v18 + 1;
        if (v20 >= local_168) {
            v15 = *(uint64_u *)&local_160[256];
            break;
        }
        v18 = v20;
    }
    v16 = *(ptr_u *)&g_14abcc310;
    v16->vt->vf12__purecall(v16, v15);
    return;
}
