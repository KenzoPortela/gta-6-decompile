#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459241d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/peds/peds_141c397e0.h"
#include "americas/src/sub_story/game/peds/peds_14206c360.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_1459241d0(struct s_1459241d0_0 *a1, uint64_t a2)
{
    uint8_t local_20[17];

    *(uint64_u *)local_20 = a2;
    *(uint64_u *)&local_20[8] = 0;
    *(uint8_t *)&local_20[16] = 0;
    sub_145924210(a1, local_20);
    a1->f0x125_8 = a1->f0x125_8 | 0x20;
    return;
}

void sub_145924210(struct s_145924210_0 *a1, struct s_145924210_1 *a2)
{
    struct s_145924210_32 *v1;
    struct s_145924210_33 *v2;
    bool v3;
    uint64_t v4, v10, v18, v20, v25;
    uint8_t v5, v8, v27;
    struct s_145924210_34 *v6;
    uint32_t v7, v9, v12, v13, v14, v15, v22, v26;
    struct s_145924210_35 *v11;
    void *v16;
    struct s_144e258f0_0 *v17;
    int64_t v19;
    int32_t v21;
    struct s_145924210_36 *v23;
    float v24;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct s_145924210_32 *)a2->f0x0_64;
    v2 = (struct s_145924210_33 *)a2->f0x8_64;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)v1 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)v1 + 32);
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)((void *)v1 + 128);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1->f0x90_32;
    } else {
        v5 = v2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x90_32 = v4;
    a1->f0xa0_32 = v1->f0xa0_32;
    a1->f0xd0_32 = v1->f0xd0_32;
    a1->f0xc0_64 = v1->f0xc0_64;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v1 + 48);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v1 + 64);
    a1->f0xb0_64 = v1->f0xb0_64;
    a1->f0xb8_64 = 0;
    a1->f0xc8_32 = v1->f0xc8_32;
    a1->f0x114_32 = v1->f0x114_32;
    a1->f0xa8_64 = v1->f0xa8_64;
    a1->f0x94_32 = v1->f0x94_32;
    a1->f0x98_64 = v1->f0x98_64;
    if (!v3) {
        v8 = v2->f0x30_8 - 2;
        if (v8 <= 2) {
            a1->f0xc4_32 = *(uint32_u *)(g_1465223a8 + ((uint64_t)v8 << 2));
        }
    }
    if (a2->f0x10_8 == 1) {
        v9 = v1->f0x90_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v4 = (uint64_t)g_14abbe7c0;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v13 = (v12 >> 17) & 0x3ff;
                if (v13 != v9 >> 22) {
                    v4 = v12;
                } else {
                    v14 = v11->f0x30_32;
                    v15 = v12 & v14;
                    if (v15 != v14) {
                        v4 = v15;
                    } else {
                        v16 = (void *)v11->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + (uint32_t)v10 * v11->f0x8_32;
                            v18 = VCALL(v17, 21)(v17, v16, v15, v13);
                            v19 = a2->f0x14_32;
                            local_38 = v18;
                            local_30 = 0xffffffff;
                            v20 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            goto L_b12;
                        }
                        v4 = v15;
                    }
                }
            }
        }
        v19 = a2->f0x14_32;
        local_30 = 0xffffffff;
        local_38 = 0;
        v20 = (v4 & 0xffffffffffffff00) | 1;
        v17 = NULL;
    L_b12:
        sub_14183a350(a1, v19, v20, v17, local_38, local_30);
    }
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)v1 + 80);
    v21 = a1->f0x5c_32;
    if (v21 >= 0) {
        sub_141c397e0((uint32_t)v21);
    }
    v22 = v1->f0xcc_32;
    a1->f0xcc_32 = v22;
    a1->f0xec_32 = *(uint32_u *)&g_1499a3bd4;
    if (v22 != 0) {
        v23 = (struct s_145924210_36 *)sub_1410cc570(v22);
        if (v23 != NULL) {
            sub_144e523e0(&local_28, v1->f0x19c_32);
            v24 = v23->f0x1c_f32;
            v25 = local_28;
            a1->f0xec_f32 = f32_fma((float)(int32_t)(((uint32_t)(v25 >> 32) + (uint32_t)v25 * 0x5cfaa7) & 0x7fffff), (v23->f0x20_f32 - v24) * 1.1920929e-7f, v24);
        }
    }
    *(uint128_u *)((void *)a1 + 212) = *(uint128_u *)((void *)v1 + 212);
    a1->f0xe4_32 = v1->f0xe4_32;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)((void *)v1 + 240);
    a1->f0x100_64 = v1->f0x100_64;
    a1->f0x108_32 = v1->f0x108_32;
    v26 = v1->f0x124_32;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x124_32 = v26 & 0xfffffffb;
    a1->f0x120_16 = v1->f0x120_16;
    v27 = (a1->f0x128_8 & 0xfe) | (v1->f0x128_8 & 1);
    a1->f0x128_8 = v27;
    a1->f0xe8_32 = v1->f0xe8_32;
    a1->f0x128_8 = (v27 & 0xfb) | (v1->f0x128_8 & 4);
    return;
}
