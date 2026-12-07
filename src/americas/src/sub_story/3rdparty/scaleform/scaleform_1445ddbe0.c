#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ddbe0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445ddbe0(struct s_1445ddbe0_0 *a1, struct s_1445ddbe0_1 *a2, struct s_140a869e0_2 *a3, uint32_t a4)
{
    struct s_1445ddbe0_33 *v1;
    struct s_1445ddbe0_32 *v2;
    uint32_t v3, v8, v13, v16, v20, v21, v22, v23, v27, v28, v29;
    uint64_t v4, v6, v9, v10, v14, v15, v18, v24, v26;
    struct s_1445ddbe0_39 *v5;
    struct s_1445ddbe0_41 *v7;
    bool v11;
    struct s_1445ddbe0_34 *v12;
    struct s_1445ddbe0_35 *v17;
    struct s_1445ddbe0_38 *v19;
    struct class_14663bde0 *v25;
    uint8_t local_1e9;
    uint8_t local_1e8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[264];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[40];

    sub_14082b120(&local_190, a2->f0x28_64, a4);
    sub_140a869e0(local_60, a2, a3);
    sub_1411fe910(&local_190, a2->f0x28_64, local_60);
    v1 = *(ptr_u *)local_190;
    *(ptr_u *)&local_50[32] = v1;
    v2 = (struct s_1445ddbe0_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b46;
        }
        v5 = (struct s_1445ddbe0_39 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b46:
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
        v9 = *(uint64_u *)&local_50[32];
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint128_t *)local_1c8 = 0;
        *(uint32_u *)local_1b8 = 0;
        sub_1405961f0(local_1c8, a1, v9, local_60, 2);
        if ((*(uint8_t *)local_1b8 & 0x1f) != 0) {
            v10 = *(uint64_u *)local_1c8;
            v11 = v10 < 2;
            if (v10 != 2 && (v11 & (uint8_t)v10) == 0) {
                *(uint32_u *)local_1e8 = 0;
                *(uint64_u *)&local_1e8[8] = 0;
                sub_140596160(local_1c8, &local_1e9, a1, local_1e8, 1);
                if (local_1e9 == 1) {
                    v12 = *(ptr_u *)&local_50[32];
                    v13 = v12->f0x0_32;
                    if ((v13 & 0x1e) > 9) {
                        if ((v13 >> 9) & 1) {
                            sub_141a1bbd0(v12);
                        } else {
                            sub_145282af0(v12);
                        }
                    }
                    v12->f0x0_8 = v12->f0x0_8 & 0xe0;
                    if (local_188 < 9) {
                        v14 = (uint64_t)local_180;
                    } else {
                        v14 = *(uint64_u *)&local_180[256];
                    }
                    v15 = *(uint64_u *)&local_50[32];
                    sub_140d3d9e0();
                    sub_1411feaf0(a1, local_1e8, &g_149e31260, v15, &local_188, v14, 1, 0);
                }
                v16 = *(uint32_u *)local_1e8;
                if ((v16 & 0x1e) < 10) goto L_b20;
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(local_1e8);
                    goto L_b20;
                }
                sub_145282af0(local_1e8);
                goto L_b20;
            }
        }
        v17 = *(ptr_u *)&local_50[32];
        if ((*(uint8_t *)(sub_1453f0c50(a1, v17->f0x0_32, v17->f0x10_64) + 136) & 2) == 0) {
            sub_1417f52e0(local_1e8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_1e8);
            v18 = (uint64_t)local_1e8;
        } else {
            sub_1417f52e0(local_1e8, 1006, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_1445df7b0(a1, local_1e8);
            v18 = (uint64_t)local_1e8;
        }
        v19 = *(ptr_u *)(v18 + 8);
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_140d0a190(v19, __noarg);
        }
    L_b20:
        v21 = *(uint32_u *)local_1b8;
        if ((v21 & 0x1e) >= 10) {
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(local_1b8);
            } else {
                sub_145282af0(local_1b8);
            }
        }
    }
    v22 = *(uint32_u *)local_50;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    sub_140a86af0(local_58);
    v23 = local_188;
    v24 = *(uint64_u *)&local_180[256];
    if (v23 == 0) {
        v25 = *(ptr_u *)&g_14abcc310;
        v25->vt->vf12__purecall(v25, v24);
        return;
    }
    v26 = v23 < 9 ? (uint64_t)local_180 : v24;
    v27 = 0;
    do {
        v28 = *(uint32_u *)v26;
        if ((v28 & 0x1e) <= 9) goto continue_b35;
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(v26);
        } else {
            sub_145282af0(v26);
        }
    continue_b35:
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xe0;
        v29 = v27 + 1;
        v26 = v26 + 32;
        v27 = v29;
    } while (v27 < local_188);
    v24 = *(uint64_u *)&local_180[256];
    v25 = *(ptr_u *)&g_14abcc310;
    v25->vt->vf12__purecall(v25, v24);
    return;
}
