#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ddf80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e97c0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445ddf80(struct s_1445ddf80_0 *a1, struct s_1445ddf80_1 *a2, uint64_t a3, struct s_140a869e0_2 *a4, uint32_t a5)
{
    void *v1, *v15;
    struct s_1445ddf80_33 *v2;
    uint32_t v3, v4, v10, v12, v14, v17, v18, v19, v20, v21, v25, v26, v27;
    struct s_1445ddf80_32 *v5;
    uint64_t v6, v8, v16, v22, v24;
    struct s_1445ddf80_36 *v7;
    struct s_1445ddf80_38 *v9;
    struct s_1445ddf80_35 *v11;
    uint128_t v13;
    struct class_14663bde0 *v23;
    uint8_t local_1f0[32];
    uint8_t local_1d0[16];
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a0[264];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_50[32];

    sub_14082b120(&local_1b0, a2->f0x28_64, a5);
    sub_140a869e0(local_80, a2, a4);
    sub_1411fe910(&local_1b0, a2->f0x28_64, local_80);
    v1 = (void *)local_1b0;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_50 = v3;
    v4 = v3 & 0x1f;
    *(uint64_u *)&local_50[8] = v2->f0x8_64;
    *(uint128_u *)&local_50[16] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v5 = (struct s_1445ddf80_32 *)a2->f0x28_64;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v6 = 1010;
            goto L_b44;
        }
        v7 = *(ptr_u *)&local_50[16];
        v8 = v7->f0x8_64 + 128;
    } else {
        v8 = *(uint64_u *)&local_50[16];
        v7 = NULL;
    }
    if (v8 == (uint64_t)v7) {
        v6 = 1009;
    L_b44:
        sub_1417f52e0(local_1d0, v6, *(uint64_u *)(v5->f0x10_64 + 536));
        sub_1445df7b0(v5, local_1d0);
        v9 = *(ptr_u *)&local_1d0[8];
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        *(uint32_u *)local_1d0 = 0;
        *(uint64_u *)&local_1d0[8] = 0;
        sub_1445e97c0(local_1f0, a1, a3, local_1d0, local_50, local_80, 1);
        if (*(uint8_t *)local_1f0 == 0) {
            sub_1417f52e0(local_1f0, 1070, *(uint64_u *)(a1->f0x10_64 + 536));
            sub_145b86540(a1, local_1f0);
            v11 = *(ptr_u *)&local_1f0[8];
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_140d0a190(v11, __noarg);
            }
        } else {
            sub_140d3d9e0();
            v13 = *(uint128_u *)&g_149e31270;
            v14 = *(uint32_u *)&g_149e31260;
            v15 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_1f0 = v14;
            *(ptr_u *)&local_1f0[8] = v15;
            *(uint128_u *)&local_1f0[16] = v13;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_140d069b0(v15);
                } else {
                    sub_145490100(&g_149e31260);
                }
            }
            if (local_1a8 < 9) {
                v16 = (uint64_t)local_1a0;
            } else {
                v16 = *(uint64_u *)&local_1a0[256];
            }
            sub_1411feaf0(a1, local_1d0, local_50, local_1f0, &local_1a8, v16, 0, 0);
            v17 = *(uint32_u *)local_1f0;
            if ((v17 & 0x1e) >= 10) {
                if ((v17 >> 9) & 1) {
                    sub_141a1bbd0(local_1f0);
                } else {
                    sub_145282af0(local_1f0);
                }
            }
        }
        v18 = *(uint32_u *)local_1d0;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(local_1d0);
            } else {
                sub_145282af0(local_1d0);
            }
        }
    }
    v19 = *(uint32_u *)local_50;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    v20 = local_70;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(&local_70);
        } else {
            sub_145282af0(&local_70);
        }
    }
    sub_140a86af0(local_78);
    v21 = local_1a8;
    v22 = *(uint64_u *)&local_1a0[256];
    if (v21 == 0) {
        v23 = *(ptr_u *)&g_14abcc310;
        v23->vt->vf12__purecall(v23, v22);
        return;
    }
    v24 = v21 < 9 ? (uint64_t)local_1a0 : v22;
    v25 = 0;
    do {
        v26 = *(uint32_u *)v24;
        if ((v26 & 0x1e) <= 9) goto continue_b34;
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(v24);
        } else {
            sub_145282af0(v24);
        }
    continue_b34:
        *(uint8_t *)v24 = *(uint8_t *)v24 & 0xe0;
        v27 = v25 + 1;
        v24 = v24 + 32;
        v25 = v27;
    } while (v25 < local_1a8);
    v22 = *(uint64_u *)&local_1a0[256];
    v23 = *(ptr_u *)&g_14abcc310;
    v23->vt->vf12__purecall(v23, v22);
    return;
}
