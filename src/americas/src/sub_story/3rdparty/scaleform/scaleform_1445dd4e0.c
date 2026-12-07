#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd4e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e97c0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dd4e0(struct s_1445dd4e0_0 *a1, struct s_1445dd4e0_1 *a2, uint64_t a3, struct s_140a869e0_2 *a4, uint32_t a5)
{
    struct s_1445dd4e0_33 *v1;
    struct s_1445dd4e0_32 *v2;
    uint32_t v3, v8, v11, v14, v15, v16, v20, v21, v22;
    uint64_t v4, v6, v9, v12, v13, v17, v19;
    struct s_1445dd4e0_36 *v5;
    struct s_1445dd4e0_38 *v7;
    struct s_1445dd4e0_35 *v10;
    struct class_14663bde0 *v18;
    uint8_t local_1c8[16];
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_188[264];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[40];

    sub_14082b120(&local_198, a2->f0x28_64, a5);
    sub_140a869e0(local_68, a2, a4);
    sub_1411fe910(&local_198, a2->f0x28_64, local_68);
    v1 = *(ptr_u *)local_198;
    *(ptr_u *)&local_58[32] = v1;
    v2 = (struct s_1445dd4e0_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b33;
        }
        v5 = (struct s_1445dd4e0_36 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b33:
        sub_1417f52e0(local_1c8, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_1c8);
        v7 = *(ptr_u *)&local_1c8[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v9 = *(uint64_u *)&local_58[32];
        *(uint32_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[8] = 0;
        sub_1445e97c0(local_1a8, a1, a3, local_1c8, v9, local_68, 1);
        if (*(uint8_t *)local_1a8 == 0) {
            sub_1417f52e0(local_1a8, 1070, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_1a8);
            v10 = *(ptr_u *)&local_1a8[8];
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
        } else {
            if (local_190 < 9) {
                v12 = (uint64_t)local_188;
            } else {
                v12 = *(uint64_u *)&local_188[256];
            }
            v13 = *(uint64_u *)&local_58[32];
            sub_1411feaf0(a1, local_1c8, v13, v13, &local_190, v12, 1, 0);
        }
        v14 = *(uint32_u *)local_1c8;
        if ((v14 & 0x1e) >= 10) {
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(local_1c8);
            } else {
                sub_145282af0(local_1c8);
            }
        }
    }
    v15 = *(uint32_u *)local_58;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    sub_140a86af0(local_60);
    v16 = local_190;
    v17 = *(uint64_u *)&local_188[256];
    if (v16 == 0) {
        v18 = *(ptr_u *)&g_14abcc310;
        v18->vt->vf12__purecall(v18, v17);
        return;
    }
    v19 = v16 < 9 ? (uint64_t)local_188 : v17;
    v20 = 0;
    do {
        v21 = *(uint32_u *)v19;
        if ((v21 & 0x1e) <= 9) goto continue_b23;
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(v19);
        } else {
            sub_145282af0(v19);
        }
    continue_b23:
        *(uint8_t *)v19 = *(uint8_t *)v19 & 0xe0;
        v22 = v20 + 1;
        v19 = v19 + 32;
        v20 = v22;
    } while (v20 < local_190);
    v17 = *(uint64_u *)&local_188[256];
    v18 = *(ptr_u *)&g_14abcc310;
    v18->vt->vf12__purecall(v18, v17);
    return;
}
