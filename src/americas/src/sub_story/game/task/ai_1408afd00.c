#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/audio/audio_1411995e0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142d98a40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/stats/stats_144fc3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/peds/peds_14540b7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1408afd00(struct s_1408afd00_0 *a1)
{
    void *rbx;
    uint64_t v1, v3;
    uint32_t v2, v4;

    sub_1408afe20(a1);
    v1 = sub_144f81f90(a1->f0x128_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            rbx = (void *)a1 + 24;
            v3 = (uint64_t)v2 << 3;
            do {
                sub_1452a2430(rbx);
                rbx = rbx + 8;
                v3 = v3 - 8;
            } while (v3 != 0);
        }
        a1->f0x14_32 = 0;
    } else {
        if ((*(uint32_u *)(sub_144ef6100(a1) + 8) & 0x30000000) != 0x20000000) {
            sub_1408afda0(a1);
        }
        sub_1408b00c0(a1);
    }
    v4 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    sub_14540b7f0(a1);
    return v4;
}

void sub_1408afda0(struct s_1408afda0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1408afda0_32 *v4;
    struct s_1408afda0_33 *v5;
    struct s_1408b0d60_1 *v6;

    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1->f0x8_64 & 0xfffffffffffffff0, 0) == 0), 1)) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 24);
        if (v4 != NULL) {
            v5 = (struct s_1408afda0_33 *)sub_144ed0b20(v4->f0xc_32);
            if (v5 != NULL) {
                if ((uint8_t)sub_144fd5390(v5->f0x50_32) != 0) {
                    v6 = (struct s_1408b0d60_1 *)sub_1401eddf0(v4);
                    if (v6 != NULL) {
                        sub_1408b0d60(a1, v6);
                        v3 = a1->f0x14_32;
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

void sub_1408afe20(struct s_1408afe20_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v26;
    struct s_1408afe20_33 *v3;
    void *v5, *v8;
    uint128_t v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24;
    float v11, v20, v23;
    uint32_t v25;
    struct s_1408afe20_34 *v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(sub_144f81f90(a1->f0x128_32) == 0), 1)) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    v2 = a1->f0x8_64;
    if ((*(uint8_t *)(sub_144ef6100(a1) + 14) & 0x40) == 0) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    v4 = v2 & 0xfffffffffffffff0;
    v5 = (void *)(v4 + 156);
    v6 = sub_144f20050(*(uint32_u *)v5);
    if (v6 == 0) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v6 + 24, v3, 2,   &v7);
    v8 = (void *)sub_1450bb780(v3->f0x9c_32);
    if (v8 == NULL) {
        v9 = *(uint128_t *)((void *)v3 + 112);
        v10 = *(uint128_t *)(v4 + 112);
        v11 = 0.0f;
    } else {
        sub_144fbe900(v8, &local_e8);
        v10 = *(uint128_t *)(v4 + 112);
        local_a8 = v10;
        sub_144dc3790(&local_a8, &local_78);
        v9 = *(uint128_t *)((void *)v3 + 112);
        local_b8 = v9;
        sub_144dc3790(&local_b8, &local_88);
        v12 = v_fsub32x4(local_78, local_88);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), local_e8), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v19) * 1.5f;
        v11 = as_f32((uint32_t)(~insert128(v19, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v20)), 0, 32)));
    }
    local_c8 = v9;
    sub_144dc3790(&local_c8, &local_e8);
    local_d8 = v10;
    sub_144dc3790(&local_d8, &local_98);
    v21 = v_fsub32x4(local_e8, local_98);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v11 + as_f32((uint32_t)v7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(v23 * v23 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    v25 = *(uint32_u *)v5;
    v26 = sub_144fdf400(v25);
    if (v26 == 0) {
        v1 = 0;
        a1->f0x188_8 = v1;
        return;
    }
    v27 = (struct s_1408afe20_34 *)sub_144e371c0(v25);
    if (v27 == NULL) {
    } else {
        v27->f0x14_8 = v27->f0x14_8 | 0x11;
        if (a1->f0x188_8 != 0) {
        } else {
            sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1112), v26);
            sub_14100fa10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1048), v26);
        }
    }
    v1 = v27 != NULL;
    a1->f0x188_8 = v1;
    return;
}

uint64_t sub_1408b00c0(struct s_1408b00c0_0 *a1)
{
    uint64_t v1, v4, v6, v11, v16, v21;
    uint32_t v2, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v26, v28, v29, v30, v31;
    void *v3;
    struct s_1408b00c0_33 *v7;
    struct s_1408b00c0_34 *v12;
    struct s_1408b00c0_35 *v17;
    struct s_1408b00c0_36 *v22;
    struct s_1408b0940_2 *v25;
    struct s_1408b00c0_32 *v27;

    v1 = a1->f0x8_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 24;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_1452a2430(v3);
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    a1->f0x14_32 = 0;
    v5 = a1->f0x80_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) {
                a1->f0x80_32 = 0x1ffff;
            }
        }
    }
    v10 = a1->f0x98_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && v12->f0x0_64 != 0) {
                a1->f0x98_32 = 0x1ffff;
            }
        }
    }
    v15 = a1->f0xb0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19 && v17->f0x0_64 != 0) {
                    a1->f0xb0_32 = 0x1ffff;
                }
            }
        }
    }
    v20 = a1->f0xc8_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 != 0x1ffff) {
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
        if (v22 != NULL) {
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                v24 = v22->f0x30_32;
                if ((v23 & v24) == v24 && v22->f0x0_64 != 0) {
                    a1->f0xc8_32 = 0x1ffff;
                }
            }
        }
    }
    v25 = (struct s_1408b0940_2 *)sub_144f81f90(a1->f0x128_32);
    if (v25 != NULL && *(uint64_u *)&g_14ab56e38 != 0) {
        v25 = (struct s_1408b0940_2 *)sub_144f20050(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        if (v25 != NULL) {
            sub_1408b03f0(a1);
            v26 = a1->f0x80_32;
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            v28 = v26 & 0x1ffff;
            v29 = v27->f0x30_32;
            v30 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            v31 = (v30 & v29) ^ v29;
            return ((int32_t (*)(FD_ANYARGS))sub_1408b03c0)(a1, v25, (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | v31) == 0 ? v28 * v27->f0x8_32 + v27->f0x0_64 : 0, (uint8_t)v31);
        }
    }
    return (uint64_t)v25;
}

int32_t sub_1408b03c0(struct s_1408b03c0_0 *a1, struct s_1408b0940_2 *a2, struct s_1408b0940_1 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x14_32;
    if (v1 == a1->f0x10_32) {
        return v1;
    }
    a1->f0x14_32 = v1 + 1;
    v2 = (void *)a1 + ((uint64_t)v1 << 3) + 24;
    *(uint64_u *)v2 = 0;
    return sub_1408b04d0(a1, v2, a2, a3);
}

void sub_1408b03f0(struct s_1408b03f0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v11;
    struct s_1408b03f0_32 *v2;
    uint64_t v3, v5;
    struct s_1408b03f0_34 *v4;
    uint8_t v9;
    struct s_1408b03f0_33 *v10;

    v1 = a1->f0x80_32;
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)v2) {
        return;
    }
    if (v2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x80_32 = v8;
    return;
}

int8_t sub_1408b04d0(void *a1, void *a2, struct s_1408b0940_2 *a3, struct s_1408b0940_1 *a4)
{
    struct s_1408b04d0_34 *v1, *v11, *v12, *v13, *v23, *v24;
    struct s_1408b04d0_38 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v16, v17, v18, v21;
    bool v7, v19;
    uint32_t v8, v20;
    void *v10, *v22;
    struct s_1408b04d0_35 *v14;

    if (__builtin_expect(!!(*(int32_u *)(sub_144ef6100(a1) + 12) < 0), 0)) {
        v1 = *(ptr_u *)a2;
        if (v1 == NULL) {
            v2 = *(ptr_u *)&g_14a02df88;
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v1);
                    }
                    v1->f0x0_64 = 0xffffffffffffffff;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        v1->f0x8_32 = 0;
                    }
                    v1->f0xc_64 = 0x1ffff0001ffff;
                    v1->f0x14_32 = 0x1ffff;
                    v1->f0x18_8 = v1->f0x18_8 & 0xfc;
                    *(ptr_u *)a2 = v1;
                    goto L_b26;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
    L_b26:
        sub_1452a2e50(v1, 11);
        v11 = *(ptr_u *)a2;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v11 = (struct s_1408b04d0_34 *)sub_141551060();
            if (v11 != NULL) {
                v11->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v11->f0x8_32 = 0;
                }
                v11->f0xc_64 = 0x1ffff0001ffff;
                v11->f0x14_32 = 0x1ffff;
                v11->f0x18_8 = v11->f0x18_8 & 0xfc;
            }
            *(ptr_u *)a2 = v11;
        }
        sub_1452a2e50(v11, 13);
        v12 = *(ptr_u *)a2;
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v12 = (struct s_1408b04d0_34 *)sub_141551060();
            if (v12 != NULL) {
                v12->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v12->f0x8_32 = 0;
                }
                v12->f0xc_64 = 0x1ffff0001ffff;
                v12->f0x14_32 = 0x1ffff;
                v12->f0x18_8 = v12->f0x18_8 & 0xfc;
            }
            *(ptr_u *)a2 = v12;
        }
        sub_1452a2e50(v12, 0);
    }
    v13 = *(ptr_u *)a2;
    if (v13 == NULL) {
        v14 = *(ptr_u *)&g_14a02df88;
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 == v18) {
                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                v21 = v14->f0x28_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                v22 = (void *)v14->f0x0_64;
                if (v22 == NULL) break;
                v13 = v22 + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v13);
                }
                v13->f0x0_64 = 0xffffffffffffffff;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v13->f0x8_32 = 0;
                }
                v13->f0xc_64 = 0x1ffff0001ffff;
                v13->f0x14_32 = 0x1ffff;
                v13->f0x18_8 = v13->f0x18_8 & 0xfc;
                *(ptr_u *)a2 = v13;
                goto L_b12;
            }
            v15 = v19 ? v15 : v18;
        }
        __trap("bp");
    }
L_b12:
    sub_1452a2e50(v13, 9);
    v23 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v23 = (struct s_1408b04d0_34 *)sub_141551060();
        if (v23 != NULL) {
            v23->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v23->f0x8_32 = 0;
            }
            v23->f0xc_64 = 0x1ffff0001ffff;
            v23->f0x14_32 = 0x1ffff;
            v23->f0x18_8 = v23->f0x18_8 & 0xfc;
        }
        *(ptr_u *)a2 = v23;
    }
    sub_1408b0940(v23, a4, a3, 3);
    v24 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v24 != NULL), 1)) {
        return sub_1452a29d0(v24, 1);
    }
    v24 = (struct s_1408b04d0_34 *)sub_141551060();
    if (v24 == NULL) {
        *(ptr_u *)a2 = v24;
        return sub_1452a29d0(v24, 1);
    }
    v24->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v24->f0x8_32 = 0;
    }
    v24->f0xc_64 = 0x1ffff0001ffff;
    v24->f0x14_32 = 0x1ffff;
    v24->f0x18_8 = v24->f0x18_8 & 0xfc;
    *(ptr_u *)a2 = v24;
    return sub_1452a29d0(v24, 1);
}

uint64_t sub_1408b0940(struct s_1408b0940_0 *a1, struct s_1408b0940_1 *a2, struct s_1408b0940_2 *a3, uint32_t a4)
{
    void *v1;
    bool v2, v11;
    uint32_t v3, v5, v8, v9, v12, v14, v17;
    struct s_1408b0940_32 *v4;
    uint8_t v6, v15;
    struct s_1408b0940_36 *v7;
    struct s_1452a2870_1 *v10;
    struct s_1408b0940_33 *v13;
    struct s_1408b0940_34 *v16;

    v1 = (void *)(a3->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return sub_14048ab40(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc3df0(a2->f0x9c_32) == 0), 0)) {
        if ((uint8_t)sub_1408b0b30(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), a2->f0xc2_16) == 0) {
            return sub_14048ab40(a1);
        }
    }
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    if (__builtin_expect(!!(v3 == a1->f0x10_32), 0)) {
        v6 = a2->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v6 & 0x1f) << 17) | v8);
        if (v9 == a1->f0x14_32) {
            if (a1->f0x4_32 == a4) {
                return v9;
            }
        }
    }
    v10 = (struct s_1452a2870_1 *)sub_144ffa120(a3, a2);
    v11 = v10 == NULL;
    if (v11) {
        v10 = NULL;
    }
    sub_1452a2760(a1, v10, a4);
    if (__builtin_expect(!!(v2), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abb6918;
        v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    a1->f0x10_32 = v12;
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    a1->f0x14_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    a1->f0x4_32 = a4;
    if (v11 || (a1->f0x18_8 & 1) != 0) {
        return sub_1408b0b80(a1, v1, a2, a4);
    }
    return v17;
}

int8_t sub_1408b0b30(struct s_1408b0b60_0 *a1, uint16_t a2)
{
    return sub_1408b0b40(a1, a2);
}

int8_t sub_1408b0b40(struct s_1408b0b60_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1408b0b60(a1, a2) != 2;
    return v1;
}

int8_t sub_1408b0b60(struct s_1408b0b60_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (uint32_t)a1->f0x3e_16 * 43 - a1->f0x3c_16));
}

uint64_t sub_1408b0b80(struct s_1408b0b80_0 *a1, struct s_1408b0b80_1 *a2, struct s_1408b0b80_2 *a3, uint32_t a4)
{
    bool v1, v2;
    struct s_1408b0b80_32 *v3;
    uint32_t v4, v5, v7, v9, v11, v12, v13, v15, v16, v17, v20;
    struct s_1408b0b80_33 *v6;
    struct s_1408b0b80_34 *v8;
    struct s_1408b0b80_35 *v10;
    struct s_1408b0b80_36 *v14;
    uint8_t v18;
    struct s_1408b0b80_37 *v19;
    uint8_t local_64[20];
    uint8_t local_50[32];

    v1 = a3 == NULL;
    if (!v1) {
        if ((uint8_t)sub_144ef3f80(a3) == 0) {
            return sub_14048ab40(a1);
        }
    }
    v2 = a2 == NULL;
    if (!v2) {
        v3 = (struct s_1408b0b80_32 *)sub_144f20050(a2->f0x9c_32);
        if (v3 == NULL) {
            return sub_14048ab40(a1);
        }
        if ((uint8_t)sub_144f987e0(v3->f0x8_64) == 0) {
            return sub_14048ab40(a1);
        }
        v4 = atomic_add32((uint64_t)&v3->f0x109c_32, 1);
    }
    a1->f0x18_8 = a1->f0x18_8 | 1;
    if (v1) {
        v5 = 0x1ffff;
    } else {
        v6 = (struct s_1408b0b80_33 *)sub_144ef4370(a3->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v7 = atomic_add32((uint64_t)&v6->f0x168_32, 1);
            v8 = *(ptr_u *)&g_1499aafe0;
            v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
    }
    v10 = *(ptr_u *)&g_14a02df88;
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
    if (v2) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v16 = v12 | v11;
    if (v1) {
        v17 = 0x1ffff;
    } else {
        v18 = a3->f0x30_8;
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
        v20 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_64 = v16;
    *(uint32_u *)&local_64[4] = v13;
    *(uint32_u *)&local_64[8] = v17;
    *(uint32_u *)&local_64[12] = a4;
    *(uint32_u *)&local_64[16] = v5;
    *(ptr_u *)local_50 = local_64;
    *(ptr_u *)&local_50[8] = (void *)sub_142784b80;
    *(ptr_u *)&local_50[16] = (void *)sub_142784d80;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    return sub_1402e5b80(13, local_50);
}

void sub_1408b0d60(struct s_1408b0d60_0 *a1, struct s_1408b0d60_1 *a2)
{
    uint64_t v1, v2, v4, v9, v11, v12;
    uint32_t v3, v5, v10;
    uint8_t v6, v7;
    struct s_1401141c0_0 *v8;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = sub_144f81f90(a1->f0x128_32);
    v2 = sub_144ef6100(a1) + 8;
    v3 = *(uint32_u *)v2;
    if ((v3 >> 28) & 1) {
        v4 = sub_140625800(a2->f0x9c_32);
        v5 = *(uint32_u *)v2;
        v6 = (uint8_t)v4 ^ 1;
    } else {
        v5 = v3;
        v6 = 0;
    }
    if ((v5 >> 29) & 1) {
        v7 = 0;
    } else {
        v8 = (struct s_1401141c0_0 *)sub_144fc0590(a2->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = sub_140113ea0(a1);
            sub_1400f1800(a1->f0x128_32, &local_7c);
            v10 = local_7c;
            *(uint128_t *)local_78 = 0;
            v11 = sub_1401141c0(v8, v10, (uint32_t)v9, 0, local_78);
            v7 = (uint32_t)v11 != 2;
        }
    }
    if ((v6 | v7) == 1) {
        v12 = a1->f0x8_64;
        *(uint8_t *)local_58 = v7;
        *(ptr_u *)local_78 = local_58;
        *(uint8_t *)&local_58[1] = v6;
        *(uint64_u *)&local_58[8] = v1;
        *(ptr_u *)&local_78[8] = (void *)sub_142d98a40;
        *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint64_u *)&local_58[16] = v12 & 0xfffffffffffffff0;
        *(ptr_u *)&local_58[24] = a2;
        sub_1402e5b80(4, local_78);
    }
    return;
}
