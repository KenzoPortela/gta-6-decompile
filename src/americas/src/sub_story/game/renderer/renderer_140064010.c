#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/physics/physics_14300af50.h"
#include "americas/src/sub_story/game/task/ai_143be4300.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/network_1455c5b10.h"

void sub_140064010(struct s_140064010_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    struct s_140064010_32 *v3;
    uint64_t v4, v5, v20, v23, v26;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22;
    struct s_142669b20_0 *v16;
    uint8_t v24;
    uint32_t v25, v27;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_140064010_32 *)sub_1450bb780(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_143be4300(v3->f0x8_64, a1);
    }
    if (a1->f0x14c_8 != 1) {
        return;
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    *(uint128_t *)&local_b8[48] = 0;
    if ((uint8_t)sub_144faa1d0(v1, local_b8, 1) == 0) {
        *(ptr_u *)local_e8 = &local_f0;
        local_f0 = (uint64_t)v1;
        *(ptr_u *)&local_e8[8] = (void *)sub_1424ff560;
        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_e8;
    } else {
        v6 = *(uint128_t *)&local_b8[48];
        v7 = *(uint128_t *)(v1 + 112);
        *(uint128_t *)&local_e8[32] = v_sub16x8(v7, v6);
        v8 = v_shuffle32x4(v_fsub32x4(v7, v6), *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & 7) == 0) {
            v10 = *(uint128_t *)(v1 + 96);
            v11 = *(uint128_t *)(v1 + 80);
            v12 = *(uint128_t *)&local_b8[32];
            v13 = *(uint128_t *)(v1 + 64);
            v14 = *(uint128_t *)&local_b8[16];
            v15 = *(uint128_t *)local_b8;
            if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v12, v_fadd32x4(v10, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v14, v_fadd32x4(v11, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & (v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v12) & v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v14)) & (v_fcmp_ole32x4(v15, v_fadd32x4(v13, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))) & v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v15)), 31)) & 7) == 0) {
                return;
            }
        }
        v16 = (struct s_142669b20_0 *)a1->f0x10_64;
        if (((v16 == NULL) & (a1->f0x14c_8 != 0)) != 1) {
            sub_14540c440(&local_f0, v16, (uint32_t)(int16_t)a1->f0x148_16);
            if (a2 != 0) {
                v17 = 0;
                v18 = 0;
            } else {
                v19 = *(uint128_t *)&local_b8[48];
                v20 = local_f0;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_78 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19);
                v23 = (uint32_t)(uint16_t)v21 | 0x10000;
                sub_14551dd20(v20, local_e8, &local_78, v23);
                v17 = *(uint128_t *)local_e8;
                sub_14551d6b0(v20, local_e8, v23);
                v18 = *(uint128_t *)local_e8;
            }
            *(uint128_t *)((void *)a1 + 112) = v17;
            *(uint128_t *)((void *)a1 + 128) = v18;
            VCALL(v1, 46)(v1, local_b8, 1, 1, a2);
            v24 = *(uint8_t *)(v1 + 48);
            if ((uint8_t)sub_144dd12a0(v24, *(uint32_u *)v2, local_e8) != 0) {
                v25 = *(uint32_u *)local_e8;
                v26 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v24 << 3)) + 16) + ((uint64_t)(v25 >> 5) << 2);
                v27 = atomic_or32(v26, (uint32_t)1 << ((uint8_t)v25 & 0x1f));
            }
            sub_142669b20(v16, v1);
            return;
        }
        VCALL(v1, 46)(v1, local_b8, 1, 1, 0);
        *(ptr_u *)local_e8 = &local_f0;
        local_f0 = (uint64_t)v1;
        *(ptr_u *)&local_e8[8] = (void *)sub_14300af50;
        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_e8;
    }
    *(uint64_u *)(v5 + 24) = v4;
    sub_1402e5b80(6, v5);
    return;
}

void sub_1400643a0(struct s_1400643a0_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    struct s_1400643a0_32 *v3;
    bool v4;
    struct s_142669b20_0 *v5;
    uint128_t v6, v7, v8, v10, v11;
    uint64_t v9, v12, v15;
    uint8_t v13;
    uint32_t v14, v16;
    struct s_1400643a0_34 *v17;
    struct s_1400643a0_35 *v18;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1400643a0_32 *)sub_144e63d10(*(uint32_u *)v2);
    v4 = v3 == NULL;
    if (!v4) {
        sub_1455c5b10(v3->f0x8_64, a1);
    }
    if (a1->f0x14c_8 != 1) {
        sub_140064010(a1, a2); return;
    }
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    if ((uint8_t)sub_144faa1e0(local_98, v1, 1) == 0) {
        *(ptr_u *)local_c8 = &local_d0;
        *(ptr_u *)&local_c8[8] = (void *)sub_1424ff560;
        *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
        local_d0 = (uint64_t)v1;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_c8);
    } else {
        v5 = (struct s_142669b20_0 *)a1->f0x10_64;
        if (((a1->f0x14c_8 != 0) & (v5 == NULL)) == 0) {
            sub_14540c440(&local_d0, v5, (uint32_t)(int16_t)a1->f0x148_16);
            if (a2 != 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = *(uint128_t *)&local_98[48];
                v9 = local_d0;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_a8 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8);
                v12 = (uint32_t)(uint16_t)v10 | 0x10000;
                sub_14551dd20(v9, local_c8, &local_a8, v12);
                v6 = *(uint128_t *)local_c8;
                sub_14551d6b0(v9, local_c8, v12);
                v7 = *(uint128_t *)local_c8;
            }
            *(uint128_t *)((void *)a1 + 112) = v6;
            *(uint128_t *)((void *)a1 + 128) = v7;
            v13 = *(uint8_t *)(v1 + 48);
            if ((uint8_t)sub_144dd12a0(v13, *(uint32_u *)v2, local_c8) != 0) {
                v14 = *(uint32_u *)local_c8;
                v15 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 16) + ((uint64_t)(v14 >> 5) << 2);
                v16 = atomic_or32(v15, (uint32_t)1 << ((uint8_t)v14 & 0x1f));
            }
            sub_142669b20(v5, v1);
        }
        class_1462f7170__vf46((struct class_1462f7170 *)v1, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, a2);
        v17 = (struct s_1400643a0_34 *)sub_1450f21c0(*(uint32_u *)v2);
        if (((v17 == NULL) | a2) == 0) {
            v18 = (struct s_1400643a0_35 *)v17->f0x28_64;
            if (v18 == NULL || v18->f0x156_8 != 1) {
                sub_145221b70(v17, 0, __noarg);
            }
        }
        if (!v4) {
            v3->f0x234_8 = v3->f0x234_8 | 0x20;
        }
    }
    return;
}
