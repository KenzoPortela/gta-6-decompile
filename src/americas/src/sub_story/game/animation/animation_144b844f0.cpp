#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144b844f0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1430a57c0.h"
#include "americas/src/sub_story/game/task/ai_143623390.h"
#include "americas/src/sub_story/game/task/ai_143625c40.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

void sub_144b844f0(struct s_144b844f0_0 *a1, struct s_144b844f0_1 *a2, void *a3)
{
    struct s_144b844f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b844f0_32 *)sub_143623390(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_32 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_143625c40(v2) == 0) {
        if ((uint8_t)sub_144b845a0(((struct s_1403c1960_0 *)(a1->f0x3b0_64))) == 0) {
            sub_144b845c0(a1, v2, v1);
        }
    } else {
        sub_144b84750(a1, 0.2f);
    }
    if (a1->f0x10_32 == 1) {
        sub_144b84790(a1, a2, a3, ((struct s_14067ec80_0 *)(v1)));
    }
    v1->f0x75c_f32 = a1->f0x0_f32 + 1.0f;
    return;
}

int8_t sub_144b845a0(struct s_144b845a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xb48_32 != 0;
}

void sub_144b845c0(struct s_144b845c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144b845c0_32 *v1;
    struct s_144b845c0_33 *v2, *v3;
    uint64_t local_d8;
    uint8_t local_c8[145];

    v1 = (struct s_144b845c0_32 *)sub_144f12500(a2);
    if (v1 == NULL) {
        v2 = (struct s_144b845c0_33 *)a1->f0x3b0_64;
    } else {
        sub_141178cd0(v1);
        v2 = (struct s_144b845c0_33 *)v1->f0xa30_64;
        a1->f0x3b0_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        sub_142b8ad90(((struct class_1462e6510 *)(v2->f0x18_64)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 96)));
        v3 = (struct s_144b845c0_33 *)a1->f0x3b0_64;
        *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
        *(uint8_t *)&local_c8[8] = 0;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint16_u *)&local_c8[16] = 257;
        *(uint64_u *)&local_c8[20] = 0x100000141a00000;
        *(uint8_t *)&local_c8[28] = 0;
        *(uint64_u *)&local_c8[32] = 0x427000003f800000;
        *(uint32_u *)&local_c8[40] = 0x41700000;
        *(uint16_u *)&local_c8[44] = 0;
        *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
        *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
        *(uint8_t *)&local_c8[60] = 0;
        *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
        *(uint8_t *)&local_c8[68] = 1;
        *(uint64_u *)&local_c8[80] = 0x3f800000;
        *(uint64_u *)&local_c8[88] = 0;
        *(uint64_u *)&local_c8[104] = 0;
        *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[112] = 0;
        *(uint64_u *)&local_c8[120] = 0x3f800000;
        *(uint8_t *)&local_c8[144] = 0;
        *(uint128_t *)&local_c8[128] = 0;
        local_d8 = (uint64_t)&g_1466e1668;
        sub_141b73c90(((struct s_141b73c90_0 *)(local_c8)));
        VCALL(&local_d8, 1)(&local_d8);
        sub_142b8ac90(v3, ((char *)((void *)a1)) + 976, a3, 2, 1, 1, ((uint64_t)(&local_d8)));
        a1->f0x400_64 = *(uint64_u *)(a1->f0x3b0_64 + 2800);
    }
    return;
}

void sub_144b84750(struct s_144b84750_0 *a1, uint128_t a2)
{
    struct s_144b84750_32 *v1;

    v1 = (struct s_144b84750_32 *)a1->f0x3b0_64;
    if (v1 == NULL || v1->f0xb48_32 == 2) {
        return;
    }
    sub_141b75e60(v1, a2);
    sub_142b8b0e0(((struct class_1462e6510 *)(*(uint64_u *)(a1->f0x3b0_64 + 24)))); return;
}

void sub_144b84790(struct s_144b84790_0 *a1, struct s_144b84790_1 *a2, void *a3, struct s_144b84790_3 *a4)
{
    struct s_144b84790_32 *v1;
    struct s_144b84790_33 *v2;
    void *v3;
    struct s_144b84790_34 *v4;
    float v5, v7, v15, v16, v17, v21, v23, v24, v25, v26, v28, v29, v31, v33, v34, v35;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v22, v27, v30, v32, v36;
    uint32_t v37;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144b84790_32 *)VCALL(a4, 63)(a4);
    v2 = (struct s_144b84790_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 160;
    sub_1404864c0(((struct s_140457040_0 *)(v3)));
    if ((uint8_t)sub_1430a57c0(a4, ((struct class_14667eea0 *)(v3))) == 0) {
        return;
    }
    sub_1417eafd0(((struct class_14633aab0 *)(v1->f0x50_64)), &local_c0, 0xa79e42f6);
    v4 = (struct s_144b84790_34 *)local_c0;
    if (__builtin_expect(!!((uint8_t)sub_140299090(v4) != 0), 0)) {
        v5 = v4->f0x198_f32;
        sub_1417869e0(((struct class_14667eea0 *)(v3)), v4->f0x19c_32, 1);
        sub_140e610d0(((struct s_140457040_0 *)(v3)));
        v6 = v2->f0x2990_32;
        v7 = a1->f0x258_f32;
        v8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2930));
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v9 = local_a8;
        v10 = *(uint128_t *)a3;
        v11 = sub_144b84ae0(((struct s_1400044d0_16 *)(a1)), ((struct class_1462e6510 *)(a2)));
        a1->f0xc_32 = v11;
        if (!(0.0f > as_f32((uint32_t)v11))) {
            v12 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = v7 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
            v18 = v_shuffle32x4(v_fsub32x4(v10, v9), 0, 0, 1, 6, 3);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v17 * (1.0f - v5);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = as_f32(rsqrtss((uint32_t)v22));
            v24 = v17 * v5;
            v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32)));
            v26 = v24 + v25;
            v27 = sub_144b84c60(v11, v17, v21 > v25 ? 0 : f32_to_i32_trunc(f32_round_ceil((v25 - v21) / v17)), v26);
            v28 = as_f32((uint32_t)v27) - v24;
            if (as_f32((uint32_t)(insert128(v27, as_u32(v28), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                v29 = v26 - as_f32((uint32_t)v27);
                if (4.0f > as_f32((uint32_t)((uint128_t)as_u32(v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v30 = (uint128_t)as_u32(v29 / v28);
                    v31 = a1->f0x0_f32;
                    v32 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v33 = *(float_u *)&g_14abbef4c;
                    v34 = f32_fma(v33 * 5.0f, as_f32((uint32_t)(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 1.0f), 0, 32) & v30)) - v31, v33 * -0.1f * a1->f0x4_f32);
                    v35 = v34 + v31;
                    a1->f0x4_f32 = v34;
                    a1->f0x0_f32 = v35;
                    if ((uint8_t)sub_144b845a0(((struct s_1403c1960_0 *)(a1->f0x3b0_64))) != 0) {
                        v36 = (uint128_t)as_u32(v35 + 1.0f);
                        *(uint128_t *)(((char *)((void *)a1)) + 1008) = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v12);
                        a1->f0x408_64 = (uint64_t)v3;
                    }
                }
            }
        }
        v4 = (struct s_144b84790_34 *)local_c0;
    }
    if (v4 != NULL) {
        v37 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v37 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    return;
}

float sub_144b84ae0(struct s_144b84ae0_0 *a1, struct class_1462e6510 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    float v12, v14;
    uint32_t v13;

    v1 = ((char *)((void *)a1)) + 160;
    v2 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.0);
    v3 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.125f);
    v4 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.25f);
    v5 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.375f);
    v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.5f), v5, 0, 4, 2, 3), v3, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 3, 6, 6), v2, 0, 1, 4, 3);
    v8 = v_fsub32x4(v_shuffle32x4(v6, v6, 1, 3, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 4, 6));
    v9 = v_select32x4(v_fcmp_olt32x4(0, v8), v8, v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v11) * 0.25f;
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), insert128(0x3e800000, as_u32(f32_fma(-as_f32((uint32_t)v11), 0.25f, -0.0f)), 0, 32), insert128(v11, as_u32(v12), 0, 32)))), 0)) {
        v13 = 0xbf800000;
    } else {
        v14 = a1->f0x8_f32 - as_f32((uint32_t)v2);
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 1.0f));
        v13 = as_u32(as_f32((uint32_t)v15) * 0.125f / v12);
    }
    return as_f32(v13);
}

float sub_144b84c60(float a1, uint128_t a2, uint64_t a3, float a4)
{
    float v1, v3, v5, v6, v7;
    int32_t v2;
    uint32_t v4, v8;

    v1 = as_f32((uint32_t)a2) * a1;
    v2 = (int32_t)a3 > 1 ? (uint32_t)a3 : 1;
    v3 = f32_fma(as_f32((uint32_t)a2), (float)(int32_t)a3, v1);
    v4 = as_u32(v3);
    v5 = f32_fma(as_f32((uint32_t)a2), (float)(int32_t)(a3 + 1), v1);
    v6 = as_f32(as_u32(v3 - a4) & 0x7fffffff);
    if (v6 > as_f32(as_u32(v5 - a4) & 0x7fffffff)) {
        v4 = as_u32(v5);
    } else {
        v7 = f32_fma((float)(v2 - 1), as_f32((uint32_t)a2), v1);
        v8 = as_u32(v7);
        if (v6 > as_f32(as_u32(v7 - a4) & 0x7fffffff)) {
            v4 = v8;
        }
    }
    return as_f32(v4);
}

uint128_t sub_144b84cf0(struct s_1402a3840_0 *a1, struct class_1462e6510 *a2, uint128_t a3)
{
    struct s_144b84cf0_33 *v1;
    struct s_144b84cf0_34 *v2;
    uint32_t v3;
    void *v4;
    struct s_144b84cf0_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    float v29, v30;
    uint8_t local_249;
    uint128_t local_248;
    uint8_t local_238[40];
    uint8_t local_210[72];
    uint64_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_178[144];
    uint8_t local_e8[88];

    sub_1402a3840(a1, a3, 1, 0);
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    local_249 = 0;
    sub_14061ae30(a1, 0.0, local_e8, &local_249);
    v1 = ((struct s_144b84cf0_33 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144b84cf0_34 *)v1->f0x40_64;
    }
    v3 = v2->f0x14_32;
    v4 = ((char *)((void *)v2)) + 24;
    sub_144f92480(((struct s_140075a70_38 *)(local_210)));
    local_1c8 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_210)), &local_1c8, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_210)), 0xaf65ca97, 0, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_1b8)), ((struct s_140075a70_38 *)(local_210)), local_178, 144, 1);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_238))->ctor(local_1b8, 1);
    sub_145250f70(a1, ((struct class_14668b450 *)(local_238)), v4, v3);
    v5 = ((struct s_140006000_32 *)(*(ptr_u *)&local_1b8[8]));
    if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_1b8)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0xaf65ca97, 0, ((uint64_t)(&local_248))) == 0) {
        v6 = 0xbf800000;
    } else {
        v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_248);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v11 = (uint32_t)v7;
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
        v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
        v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v18 = rcpps(v16);
        v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), ~v14 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        v29 = as_f32((uint32_t)v28) + 3.1415927f;
        if (v29 != 0.0f) {
            v30 = v29 * 0.15915494f;
            v6 = ~insert128(v28, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
        } else {
            v6 = 0;
        }
    }
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_238))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_1b8)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_210)));
    return v6;
}
