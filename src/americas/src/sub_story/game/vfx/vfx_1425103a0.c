#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425103a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458fa930.h"

void *sub_1425103a0(struct s_1425103a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v19;
    struct s_1425103a0_33 *v2, *v6, *v9, *v12, *v13, *v23;
    uint64_t v3, v7, v8, v14, v24;
    struct s_1425103a0_35 *v10;
    void *v11, *v15, *v20, *v21, *v22;
    v256_t v16, v17, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if ((int32_t)v1 >= 1) {
        v2 = (struct s_1425103a0_33 *)a1->f0x10_64;
        v3 = (int32_t)v1;
        do {
            if (v2->f0x58_32 == a2) {
                return (void *)v2;
            }
            v2 = (void *)v2 + 232;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        local_50 = (uint64_t)a1;
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 9) {
            v5 = v1;
            v6 = (void *)a1 + 24;
        } else {
            v6 = (struct s_1425103a0_33 *)sub_144d9c140(8, (uint64_t)v4 * 232);
            v5 = a1->f0xc_32;
        }
        if (v5 != 0) {
            v7 = v5;
            v8 = v7 * 232;
            v9 = (struct s_1425103a0_33 *)a1->f0x10_64;
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_48 = v7;
            v11 = (void *)v10 + 5192;
            v12 = v6;
            v13 = v9;
            v14 = v8;
            do {
                if (v12 == NULL) goto continue_b24;
                v12->f0x8_64 = (uint64_t)v12 + 16;
                v12->f0x0_64 = 16;
                sub_1458fa990(v12, v13);
                v12->f0x58_32 = v13->f0x58_32;
                v12->f0x50_64 = v13->f0x50_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v15 = (void *)v12 + 92;
                if (*(uint64_u *)v11 == 0) {
                    *(v256_u *)((void *)v12 + 188) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v12 + 156) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v12 + 124) = v256(0, 0, 0, 0);
                    *(v256_u *)v15 = v256(0, 0, 0, 0);
                }
                v16 = *(v256_u *)((void *)v13 + 92);
                v17 = *(v256_u *)((void *)v13 + 124);
                v18 = *(v256_u *)((void *)v13 + 156);
                *(v256_u *)((void *)v12 + 188) = *(v256_u *)((void *)v13 + 188);
                *(v256_u *)((void *)v12 + 156) = v18;
                *(v256_u *)((void *)v12 + 124) = v17;
                *(v256_u *)v15 = v16;
                v19 = v13->f0xdc_32;
                v12->f0xdf_32 = v13->f0xdf_32;
                v12->f0xdc_32 = v19;
            continue_b24:
                v12 = (void *)v12 + 232;
                v13 = (void *)v13 + 232;
                v14 = v14 - 232;
            } while (v14 != 0);
            v20 = (void *)v9 + 16;
            do {
                *(uint32_u *)(v20 - 12) = 0;
                v21 = v20 - 8;
                v22 = *(ptr_u *)v21;
                if (__builtin_expect(!!(v20 != v22 && v22 != NULL), 0)) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 - 16) = 16;
                *(uint64_u *)v21 = 0;
                v20 = v20 + 232;
                v8 = v8 - 232;
            } while (v8 != 0);
        }
        v23 = (struct s_1425103a0_33 *)a1->f0x10_64;
        if (((v23 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v23)) == 0) {
            sub_144d9c130(v23);
        }
        a1->f0x10_64 = (uint64_t)v6;
        a1->f0x8_32 = v4;
        v24 = a1->f0xc_32;
    } else {
        v24 = (int32_t)v1;
        v6 = (struct s_1425103a0_33 *)a1->f0x10_64;
    }
    a1->f0xc_32 = v24 + 1;
    v2 = (void *)v6 + (uint64_t)(uint32_t)v24 * 232;
    if (v6 == NULL) {
        return (void *)v2;
    }
    v2->f0x8_64 = (uint64_t)v2 + 16;
    v2->f0x0_64 = 16;
    v2->f0x50_64 = 0;
    v2->f0x58_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)v2 + 188) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 156) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 124) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 92) = v256(0, 0, 0, 0);
    }
    v2->f0xdc_32 = 0x7fffffff;
    *(uint16_u *)((void *)v2 + 224) = 0;
    *(uint8_t *)((void *)v2 + 226) = 0;
    return (void *)v2;
}

void *sub_142510690(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(a2 + 88) == a3) {
                return a2;
            }
            a2 = a2 + 232;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_1425106b0(struct s_1425106b0_0 *a1, struct s_144e258f0_0 *a2, struct s_1425106b0_2 *a3, uint32_t a4)
{
    struct s_1425106b0_32 *v1;
    struct s_1425106b0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v15, v20, v23;
    void *v8, *v9, *v12, *v13, *v21;
    uint64_t v10, v11, v14, v19, v22, v24, v25;
    struct s_1425106b0_34 *v16;
    struct s_1425106b0_35 *v17;
    int16_t v18;
    uint64_t local_48;

    if (__builtin_expect(!!(((a2 != NULL) & (a3 != NULL)) == 0), 1)) {
        sub_141421920(a1); return;
    }
    v1 = (struct s_1425106b0_32 *)sub_1425103a0(a1, a4);
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    v5 = v1->f0x4_32;
    if (__builtin_expect(!!(v5 == v1->f0x0_32), 0)) {
        local_48 = v3;
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v6 < 17) {
            v7 = v5;
            v8 = (void *)v1 + 16;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = v1->f0x4_32;
        }
        if (v7 != 0) {
            v9 = (void *)v1->f0x8_64;
            v10 = (uint64_t)v7 << 2;
            v11 = 0;
            do {
                v12 = v8 + v11;
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(v9 + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        v13 = (void *)v1->f0x8_64;
        if (((v13 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v13)) == 0) {
            sub_144d9c130(v13);
        }
        v1->f0x8_64 = (uint64_t)v8;
        v1->f0x0_32 = v6;
        v14 = v1->f0x4_32;
    } else {
        v14 = v5;
        v8 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = v14 + 1;
    if (v8 != NULL) {
        *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v14 << 2)) = v4 | v3;
    }
    v1->f0x50_64 = (uint64_t)a3;
    v1->f0x58_32 = a4;
    v15 = a1->f0xc_32;
    if (v15 > a1->f0x75c_32) {
        a1->f0x75c_32 = v15;
    }
    v16 = (struct s_1425106b0_34 *)sub_144e258f0(a2);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_1425106b0_35 *)v16->f0x1a8_64;
    v18 = v17->f0x34_16;
    if (v18 < 1) {
        return;
    }
    v19 = 0;
    do {
        v20 = a3->f0xc_32;
        if (v20 == 0) goto continue_b17;
        v21 = (void *)a3->f0x10_64;
        v22 = (uint64_t)v20 << 2;
        v23 = *(uint32_u *)(v17->f0x20_64 + v19 * 112 + 8);
        v24 = 0;
        while (v23 != *(uint32_u *)(v21 + v24)) {
            v24 = v24 + 4;
            if (v22 == v24) goto continue_b17;
        }
        v25 = (uint64_t)v1 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 92;
        *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
        sub_1405d44b0(sub_144e258f0(a2), (uint16_t)v19);
    continue_b17:
        v19 = v19 + 1;
    } while (v19 != (uint64_t)v18);
    return;
}
