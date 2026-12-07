#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0870.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445e0870(struct s_1445e0870_0 *a1, struct s_1445e0870_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1445e0870_32 *v1;
    uint32_t v2, v7, v10, v14, v15, v16, v20, v21, v22;
    uint64_t v3, v5, v8, v11, v12, v13, v17, v19;
    struct s_1445e0870_35 *v4;
    struct s_1445e0870_36 *v6;
    struct s_1445e0870_34 *v9;
    struct class_14663bde0 *v18;
    uint32_t local_19c;
    uint8_t local_198[32];
    uint8_t local_178[16];
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[296];

    sub_14082b120(&local_158, a1, a4);
    v1 = *(ptr_u *)local_158;
    *(ptr_u *)&local_148[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b34;
        }
        v4 = (struct s_1445e0870_35 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b34:
        sub_1417f52e0(local_198, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_198);
        v6 = *(ptr_u *)&local_198[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = a2->f0xa8_64;
        if (v8 == 0) {
            sub_1417f52e0(local_198, 1035, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_198);
            v9 = *(ptr_u *)&local_198[8];
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_140d0a190(v9, __noarg);
            }
        } else {
            v11 = *(uint64_u *)&local_148[288];
            *(uint32_u *)local_198 = 7;
            *(uint64_u *)&local_198[8] = 0;
            *(uint64_u *)&local_198[24] = v8;
            *(uint32_u *)local_178 = 0;
            *(uint32_u *)&local_198[16] = a3;
            *(uint64_u *)&local_178[8] = 0;
            local_19c = 0;
            sub_1411feaf0(a1, local_198, v11, local_178, &local_19c, 0, 0, 0);
            if (a1->f0xb8_8 == 0) {
                if (local_150 < 9) {
                    v12 = (uint64_t)local_148;
                } else {
                    v12 = *(uint64_u *)&local_148[256];
                }
                v13 = *(uint64_u *)&local_148[288];
                sub_1411feaf0(a1, local_178, v13, v13, &local_150, v12, 1, 0);
            }
            v14 = *(uint32_u *)local_178;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(local_178);
                } else {
                    sub_145282af0(local_178);
                }
            }
            v15 = *(uint32_u *)local_198;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(local_198);
                } else {
                    sub_145282af0(local_198);
                }
            }
        }
    }
    v16 = local_150;
    v17 = *(uint64_u *)&local_148[256];
    if (v16 == 0) {
        v18 = *(ptr_u *)&g_14abcc310;
        v18->vt->vf12__purecall(v18, v17);
        return;
    }
    v19 = v16 < 9 ? (uint64_t)local_148 : v17;
    v20 = 0;
    do {
        v21 = *(uint32_u *)v19;
        if ((v21 & 0x1e) <= 9) goto continue_b24;
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(v19);
        } else {
            sub_145282af0(v19);
        }
    continue_b24:
        *(uint8_t *)v19 = *(uint8_t *)v19 & 0xe0;
        v22 = v20 + 1;
        v19 = v19 + 32;
        v20 = v22;
    } while (v20 < local_150);
    v17 = *(uint64_u *)&local_148[256];
    v18 = *(ptr_u *)&g_14abcc310;
    v18->vt->vf12__purecall(v18, v17);
    return;
}
