#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4fa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/camera/camera_144a4ff30.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144a4fa10(struct s_144a4fa10_0 *a1)
{
    struct s_144a4fa10_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v10;
    void *v4, *v7, *v9;

    v1 = (struct s_144a4fa10_32 *)a1->f0x40_64;
    v2 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v1->f0x20_64;
    v4 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)v1 + 32);
    v5 = (v2 << 4) + (v2 << 6);
    v6 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 + v6 + 64) != 0xe0c02e41) goto continue_144a4fa48;
        v7 = v4;
        v8 = v2;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(v7 + 64) == 0xe0c02e41), 1)) {
                return v7;
            }
            v7 = v7 + 80;
            v8 = v8 - 1;
        } while (v8 != 0);
    L_144a4fa51:
        v9 = v4 + 64;
        v10 = v2;
        for (;;) {
            if (*(uint32_u *)v9 == 0x7848bcf4) break;
            if (__builtin_expect(!!(v10 == 1), 0)) {
                return NULL;
            }
            v9 = v9 + 80;
            v10 = v10 - 1;
        }
        while (*(uint32_u *)(v4 + 64) != 0x7848bcf4) {
            if (v2 == 1) {
                return NULL;
            }
            v4 = v4 + 80;
            v2 = v2 - 1;
        }
        v7 = v4;
        break;
    continue_144a4fa48:
        v6 = v6 + 80;
        if (v5 == v6) goto L_144a4fa51;
    }
    return v7;
}

void sub_144a4fab0(struct s_144a4fab0_0 *a1, struct s_144a4fab0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    struct s_144a4fab0_33 *v1;
    struct s_144a4fab0_34 *v2, *v22;
    uint128_t v3;
    uint32_t v4, v8, v9, v16, v19, v21, v24, v25;
    struct s_144a4fab0_38 *v5;
    uint8_t v6, v17, v18;
    uint64_t v7, v11, v13, v14;
    struct s_144a4fab0_39 *v10;
    struct s_144a4fab0_40 *v12;
    float v15, v26;
    struct s_144a4fab0_41 *v20, *v23;
    struct s_140c7d420_0 *v27;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_64[12];

    v1 = (struct s_144a4fab0_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 == NULL || a2 == NULL) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    v2 = (struct s_144a4fab0_34 *)sub_141396220(a3, a4, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = a7;
    sub_140b9df60(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xf0ea7f95, v2);
    sub_14042fa70(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x8f498965, v3);
    sub_1402f0750(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x89cc3b1e);
    if (a2->f0x30_8 == 3) {
        v4 = a6;
        v5 = (struct s_144a4fab0_38 *)sub_144a4fa10(v2);
        *(uint8_t *)local_74 = 0;
        if (v5 == NULL) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = a5;
            v8 = v9 != 0 ? v9 : 0x9746f072;
            sub_144debac0(&local_70, sub_144d9e2f0(v5, 0xdb174845));
            sub_1453d3ca0(local_70, local_74);
            v6 = *(uint8_t *)local_74;
            v7 = v5->f0x40_32;
        }
        sub_144a3cc80(a1, a2, v4, v7, v5 != NULL, v6 & 1);
        sub_144a4fe40(a1, a2, v8);
    }
    *(uint32_u *)local_74 = 0x3f800000;
    v10 = (struct s_144a4fab0_39 *)v2->f0x48_64;
    v11 = v10->f0x20_64;
    v12 = (struct s_144a4fab0_40 *)(v11 != 1 ? v11 + (uint64_t)v10 + 32 : 0);
    v13 = (uint64_t)v10->f0x1c_32 & 0x7fffffff;
    if (v13 != 0) {
        v14 = (v13 << 3) + (v13 << 6);
        while (v12->f0x40_32 != 0x2770b939) {
            if (v14 == 72) goto L_b15;
            v12 = (void *)v12 + 72;
            v14 = v14 - 72;
        }
        sub_144debac0(&local_70, sub_144d9e2f0(v12, 0x2770b939));
        sub_144debee0(local_70, local_74);
    }
L_b15:
    v15 = as_f32(a9);
    v16 = a8;
    v17 = a11;
    v18 = a10;
    if (a1->f0x4f8_64 != (uint64_t)v2) {
        v19 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v20 = (struct s_144a4fab0_41 *)v2->f0x18_64;
        if (v20 != NULL) {
            v21 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
        }
        v22 = (struct s_144a4fab0_34 *)a1->f0x4f8_64;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            v23 = (struct s_144a4fab0_41 *)v22->f0x18_64;
            v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 0)(v22, 1);
            }
            if (v23 != NULL) {
                v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v23, 0)(v23, 1);
                }
            }
        }
        a1->f0x4f8_64 = (uint64_t)v2;
    }
    a1->f0x53c_32 = v16;
    v26 = *(float_u *)local_74;
    a1->f0x544_f32 = v26;
    sub_14042fa70(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x7b472e4b, 0.0);
    sub_144a4ff30(a1, v26 * v15);
    sub_140210930(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xa083e038, v17);
    if (((v18 ^ 1) | ((a1->f0x510_32 & 0x100001) != 0)) == 0 && (a1->f0xb31_8 & 8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_64 = 0x140000000a004;
        *(uint32_u *)&local_64[8] = 0;
        sub_144a3d080(a1, a2, v2, local_64, 0);
        v27 = (struct s_140c7d420_0 *)sub_145228fb0(a1);
        sub_140c7d3d0(v27, 0.0, 0.0, 0.0, 0xbf800000, 0);
        sub_140821290(v27);
    }
    a1->f0xb2e_8 = a1->f0xb2e_8 | 0x40;
    a1->f0xb2f_8 = (a1->f0xb2f_8 & 0xfe) | v17;
    return;
}

void sub_144a4fe40(struct s_144a4fe40_0 *a1, void *a2, uint32_t a3)
{
    struct s_144a4fe40_32 *v1;
    struct s_144a4fe40_35 *v2;
    uint64_t v3, v6, v7;
    struct s_144a4fe40_33 *v4;
    struct s_144a4fe40_34 *v5;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a3 != 0x540bb62) {
        sub_140212220(a1->f0x10_64, a1->f0xacc_32, local_30);
        v1 = (struct s_144a4fe40_32 *)sub_1402a23d0(a3, *(uint32_u *)local_30);
        if (v1 != NULL) {
            local_34 = 0x3f800000;
            if (VCALL(a2, 36)(a2)   == 0) {
                v2 = (struct s_144a4fe40_35 *)v1->f0x0_64;
                v3 = (uint64_t)&g_14abbebc8;
            } else {
                v4 = (struct s_144a4fe40_33 *)VCALL(a2, 36)(a2);
                v5 = (struct s_144a4fe40_34 *)v4->f0x80_64;
                v6 = v4->f0xa8_64;
                if (v5 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v5->f0x40_64;
                }
                *(uint64_u *)local_30 = v7;
                *(uint64_u *)&local_30[8] = v6;
                v2 = (struct s_144a4fe40_35 *)v1->f0x0_64;
                v3 = (uint64_t)local_30;
            }
            ((fn_t)v2->f0x28_64)(v1, 0x70977dd5, 0, v3, &local_34);
        }
    } else {
        v1 = NULL;
    }
    sub_140a0d870(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xfc0d7b6f, v1);
    return;
}
