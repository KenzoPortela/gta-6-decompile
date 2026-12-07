#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_142100810(struct s_142100810_0 *a1, struct s_142100810_1 *a2, uint32_t a3)
{
    void *v1, *v10;
    struct s_142100810_32 *v2;
    uint32_t v3, v4, v9, v12, v13, v17, v18, v19;
    uint64_t v5, v7, v11, v14, v16;
    struct s_142100810_33 *v6;
    struct s_142100810_35 *v8;
    struct class_14663bde0 *v15;
    uint8_t local_178[16];
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[264];
    uint8_t local_38[32];

    sub_14082b120(&local_168, a1, a3);
    v1 = (void *)local_168;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_38 = v3;
    v4 = v3 & 0x1f;
    *(uint64_u *)&local_38[8] = v2->f0x8_64;
    *(uint128_u *)&local_38[16] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v5 = 1010;
            goto L_b26;
        }
        v6 = *(ptr_u *)&local_38[16];
        v7 = v6->f0x8_64 + 128;
    } else {
        v7 = *(uint64_u *)&local_38[16];
        v6 = NULL;
    }
    if (v7 == (uint64_t)v6) {
        v5 = 1009;
    L_b26:
        sub_1417f52e0(local_178, v5, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_178);
        v8 = *(ptr_u *)&local_178[8];
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v10 = (void *)a2->f0xa8_64;
        if (v10 != NULL) {
            if (local_160 < 9) {
                v11 = (uint64_t)local_158;
            } else {
                v11 = *(uint64_u *)&local_158[256];
            }
            VCALL(v10, 13)(v10, local_38, &local_160, v11, 0);
        }
    }
    v12 = *(uint32_u *)local_38;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_38);
        } else {
            sub_145282af0(local_38);
        }
    }
    v13 = local_160;
    v14 = *(uint64_u *)&local_158[256];
    if (v13 == 0) {
        v15 = *(ptr_u *)&g_14abcc310;
        v15->vt->vf12__purecall(v15, v14);
        return;
    }
    v16 = v13 < 9 ? (uint64_t)local_158 : v14;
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
        if (v19 >= local_160) {
            v14 = *(uint64_u *)&local_158[256];
            break;
        }
        v17 = v19;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    v15->vt->vf12__purecall(v15, v14);
    return;
}
