#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145201e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145201e10(struct class_1463445a0 *a1, struct s_145201e10_1 *a2)
{
    sub_145201e60(a2, a1->f0x10_64, (void *)a1 + 336);
    a2->f0xa0_32 = a1->f0x370_8;
    a2->f0xae_8 = a1->f0x398_8;
    a2->f0x80_64 = a1->f0x1e0_64;
    return;
}

struct s_145201e60_0 *sub_145201e60(struct s_145201e60_0 *a1, struct s_145201e60_1 *a2, struct s_1452020c0_1 *a3)
{
    uint64_t v1, v2, v10, v15, v18;
    struct s_145201e60_36 *v3;
    struct s_145201e60_37 *v4;
    uint32_t v5, v7, v8, v16;
    struct s_145201e60_38 *v6;
    void *v9, *v11;
    struct s_145201e60_39 *v12;
    struct s_145201e60_40 *v13;
    uint8_t v14, v17, v19, v20;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = sub_144fa1860(a2->f0x9c_32);
    a1->f0x10_64 = sub_144d9f7c0(a2->f0x9c_32);
    a1->f0x18_64 = sub_144da6540(a2->f0x9c_32);
    a1->f0x20_64 = sub_144ef6280(a2->f0x9c_32);
    a1->f0x28_64 = sub_144da10f0(a2->f0x9c_32);
    a1->f0x30_64 = sub_14526f770(a2->f0x9c_32);
    a1->f0x38_64 = sub_144f3a1d0(a2->f0x9c_32);
    a1->f0x40_64 = sub_1450e1520(a2->f0x9c_32);
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 152) = 0x3f80000000000000;
    a1->f0xa0_64 = 0;
    a1->f0xa7_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xb0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xb8_64 = 0;
    }
    a1->f0xc0_32 = 0;
    v3 = (struct s_145201e60_36 *)a1->f0x40_64;
    if (v3 == NULL) {
        sub_1452020c0(a1, a3);
        return a1;
    }
    v4 = (struct s_145201e60_37 *)v3->f0x88_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) {
            a1->f0x48_64 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                a1->f0x48_64 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                a1->f0x48_64 = 0;
            } else {
                v9 = (void *)v6->f0x0_64;
                v10 = v7 * v6->f0x8_32 + (uint64_t)v9;
                a1->f0x48_64 = v10;
                if (v9 != NULL) {
                    v11 = (void *)(v10 + 156);
                    v12 = (struct s_145201e60_39 *)sub_144eaa5a0(*(uint32_u *)v11);
                    a1->f0x50_64 = (uint64_t)v12;
                    if (v12 == NULL) goto L_b21;
                    v13 = (struct s_145201e60_40 *)v12->f0x28_64;
                    if (v13 == NULL) {
                        a1->f0x58_64 = 0;
                        v14 = 0;
                        goto L_b25;
                    }
                    v15 = v13->f0x28_64;
                    a1->f0x58_64 = v15;
                    if (v15 == 0) {
                        v14 = 0;
                        goto L_b25;
                    }
                    v16 = *(uint32_u *)v11;
                    if ((uint8_t)sub_144dd11b0(v16) == 0) {
                        v17 = 0;
                        a1->f0xaa_8 = v17;
                        sub_1452020c0(a1, a3);
                        return a1;
                    }
                    v18 = sub_144de6230(v16);
                    v19 = v18 == a1->f0x0_64;
                    a1->f0xaa_8 = v19;
                    sub_1452020c0(a1, a3);
                    return a1;
                }
            }
        }
        a1->f0x50_64 = 0;
        a1->f0x58_64 = 0;
        v14 = 0;
    L_b25:
        a1->f0xaa_8 = v14;
        sub_1452020c0(a1, a3);
        return a1;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
L_b21:
    a1->f0x58_64 = 0;
    v20 = 0;
    a1->f0xaa_8 = v20;
    sub_1452020c0(a1, a3);
    return a1;
}

void sub_1452020c0(struct s_1452020c0_0 *a1, struct s_1452020c0_1 *a2)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4;
    struct s_1452020c0_32 *v5;
    void *v8, *v9;
    uint128_t local_28;

    v1 = a1->f0xc0_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    v2 = a2->f0x48_32;
    a1->f0xc0_32 = v1 | 1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = a1->f0x68_64;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = a1->f0x68_64;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = a1->f0x68_64;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = a1->f0x68_64;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = a1->f0x68_64;
                    } else {
                        v9 = v8 + (uint32_t)v3 * v5->f0x8_32;
                        a1->f0x60_64 = (uint64_t)v9;
                        v4 = *(uint8_t *)(v9 + 48) == 3 ? (uint64_t)v9 : 0;
                        a1->f0x68_64 = v4;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_144ff9ee0(a2, &local_28, 0);
        *(uint128_t *)((void *)a1 + 112) = local_28;
    }
    return;
}
