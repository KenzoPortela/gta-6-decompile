#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/network/network_140376380.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce9e0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

uint64_t class_146528920::vf9(struct s_14002cd70_0 *a2)
{
    uint128_t xmm10;
    uint128_t xmm8;
    uint128_t xmm7;
    uint64_t v1, v13, v16, v18, v24, v25, v31;
    void *v2, *v14, *v23, *v26, *v28;
    uint32_t v3, v5, v9, v17, v21, v22, v27, v30, v33;
    struct s_140376380_0 *v4;
    struct s_145220ed0_32 *v6;
    float v7, v12, v15;
    struct s_145220ed0_33 *v8;
    bool v10;
    int32_t v11;
    uint8_t v19;
    uint128_t v20, v32;
    struct s_145220ed0_35 *v29;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[617];

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf9(a2);
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140376380_0 *)sub_14536aba0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140376380(v4);
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_145220ed0_32 *)sub_144eea0c0(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    v7 = v6->f0xe58_f32;
    if (__builtin_expect(!!(v7 == 0.0f), 1)) {
        return (uint64_t)v6;
    }
    v8 = ((struct s_140003340_34 *)(*(ptr_u *)(v1 + 56)));
    if (v8 == NULL) {
        return (uint64_t)v6;
    }
    v9 = v8->f0x10_32;
    v10 = v9 == 0;
    if (v10) {
        return (uint64_t)v6;
    }
    v11 = v6->f0xcc8_32;
    if (__builtin_expect(!!(v11 < 1), 1)) {
        return (uint64_t)v6;
    }
    v12 = v6->f0xe64_f32;
    v14 = (void *)v6->f0xcb8_64;
    v13 = v6->f0xcc0_32;
    v15 = v6->f0xe60_f32 - v6->f0xe68_f32;
    v16 = 0;
    for (;;) {
        v6 = (struct s_145220ed0_32 *)(uint64_t)((int64_t)(int32_t)sub_142c07d60((uint32_t)v11, (uint32_t)(v13 + v16)) << 7);
        if (*(float_u *)(((char *)(v14)) + (uint64_t)v6 + 4) > v15) break;
        v17 = (uint32_t)v16 + 1;
        if ((uint32_t)v11 == v17) {
            return (uint64_t)v6;
        }
        v16 = v17;
    }
    if ((int32_t)v16 > v11) {
        return (uint64_t)v6;
    }
    v18 = (uint32_t)v16 - 1;
    v19 = 0;
    v20 = (uint128_t)as_u32(v15);
    v21 = 0;
    do {
        v6 = ((struct s_145220ed0_32 *)(((char *)(v14)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v11, (uint32_t)(v13 + v18)) << 7)));
        v22 = *(uint32_u *)(((char *)((void *)v6)) + 116);
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v23 = *(ptr_u *)(((char *)((void *)v6)) + 120);
            v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
            v25 = 0;
            do {
                if ((v19 & 1) != 0) {
                    if (!(*(float_u *)(((char *)(v23)) + v25 + 44) > as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7)))) goto continue_b20;
                }
                v26 = ((char *)(v23)) + v25;
                v19 = 1;
                v20 = *(uint128_t *)(((char *)(v26)) + 32);
                v21 = *(uint32_u *)v26;
                xmm8 = *(uint128_t *)(((char *)(v26)) + 16);
                xmm10 = *(uint128_t *)(((char *)(v26)) + 64);
                xmm7 = *(uint128_t *)(((char *)(v26)) + 48);
            continue_b20:
                v25 = v25 + 80;
            } while (v24 != v25);
        }
        if (*(float_u *)(((char *)((void *)v6)) + 4) > v12) break;
        v27 = (uint32_t)v18 + 1;
        v18 = v27;
    } while (v27 != (uint32_t)v11);
    if ((v19 & 1) == 0) {
        return (uint64_t)v6;
    }
    v6 = ((struct s_145220ed0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v28 = ((char *)((void *)v6)) + ((uint32_t)(uint16_t)v21 << 4);
    if (*(uint16_u *)(((char *)(v28)) + 8) == (uint16_t)(v21 >> 16)) {
        v29 = ((struct s_14002cd70_0 *)(*(ptr_u *)v28));
        if (v29 == NULL) {
            v6 = (struct s_145220ed0_32 *)v28;
        } else {
            v30 = v29->f0x10_32;
            if (v30 == 0) {
                v6 = (struct s_145220ed0_32 *)v28;
            } else {
                *(uint64_u *)&local_308[128] = 0xffffffff00000000;
                *(uint64_u *)&local_308[136] = 0xffffffff00000000;
                *(uint32_u *)&local_308[272] = 0;
                *(uint32_u *)&local_308[384] = 0;
                *(uint32_u *)&local_308[496] = 0;
                *(uint32_u *)&local_308[608] = 0;
                *(uint128_t *)local_308 = v20;
                *(uint128_t *)&local_308[16] = v20;
                *(uint128_t *)&local_308[32] = xmm8;
                v31 = v9 + v10;
                *(uint128_t *)&local_308[48] = xmm8 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_308[64] = xmm10;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
                v33 = (uint32_t)(uint16_t)v32 | 0x10000;
                sub_14026db50(&local_318, a2, v33);
                sub_14026db50(&local_328, v29, v33);
                *(uint128_t *)&local_308[80] = v_fsub32x4(local_318, local_328);
                *(uint64_u *)&local_308[112] = v31 | 0xfffffffe00000000;
                *(uint64_u *)&local_308[120] = (uint64_t)v30 | 0xfffffffe00000000;
                *(uint128_t *)&local_308[144] = xmm7;
                *(uint128_t *)&local_308[96] = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
                *(uint32_u *)&local_308[160] = 0;
                *(uint32_u *)&local_308[612] = 0x1000000;
                *(uint8_t *)&local_308[616] = 1;
                v6 = (struct s_145220ed0_32 *)sub_14540ca30(((struct s_1410261f0_2 *)(local_308)));
            }
        }
    }
    return (uint64_t)v6;
}

void class_146535450::vf9(struct s_14002cd70_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint64_u *)(((char *)(v1)) + 56) != (uint64_t)a2) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 824);
    if (v2 == (uint64_t)class_1461f7650__vf103) {
        ((void (*)(FD_ANYARGS))class_1461f7650__vf103)((struct class_1461f7650 *)v1, a2, class_1461f7650__vf103); return;
    }
    if (v2 == (uint64_t)class_1462e6510__vf103) {
        ((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf103)((struct class_1462e6510 *)v1, a2, class_1462e6510__vf103); return;
    }
    if (v2 == (uint64_t)class_1462f7170__vf103) {
        class_1462f7170__vf103((struct class_1462f7170 *)v1, a2, ((uint64_t)(class_1462f7170__vf103))); return;
    }
    ((fn_t)v2)(v1, a2, class_1462f7170__vf103); return;
}

void class_1461f7650__vf103(struct class_1461f7650 *self, struct s_140374e20_1 *a2)
{
    struct s_145221260_32 *v1;

    class_1462e6510__vf103((struct class_1462e6510 *)self, a2);
    v1 = (struct s_145221260_32 *)sub_144db6340(self->f0x9c_32);
    if (v1->f0x6fc_16 == 0xffff) {
        return;
    }
    sub_1452212a0(v1); return;
}

void sub_1452212a0(struct s_1452212a0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = *(uint128_t *)local_28;
    sub_1401dfc40(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14a9ec940)), ((char *)((void *)a1)) + 1788, v1, *(uint32_u *)&local_28[4], (uint32_t)(v1 >> 64), 1);
    return;
}

void class_1462f7170__vf103(struct class_1462f7170 *self, struct s_140374e20_1 *a2, uint64_t a3)
{
    struct s_145221330_0 *v1;

    v1 = (struct s_145221330_0 *)sub_144e63d10(self->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145221330(v1, a2, a3); return;
}

void sub_145221330(struct s_145221330_0 *a1, struct s_140374e20_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v10;
    struct s_145221330_32 *v3;
    struct s_145221330_33 *v4, *v5, *v7;
    uint64_t v6;
    struct s_145221330_34 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v24, v25, v26, v27;
    uint32_t v28;
    uint8_t local_99;
    uint8_t local_98[25];
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_145221330_32 *)sub_1450f21c0(*(uint32_u *)v2);
    if (*(uint64_u *)(((char *)(v1)) + 56) != (uint64_t)a2) {
        if (v3 == NULL) goto L_b12;
    } else {
        class_1462e6510__vf103((struct class_1462e6510 *)v1, a2);
        if (v3 == NULL) goto L_b12;
        v4 = (struct s_145221330_33 *)v3->f0x28_64;
        if (__builtin_expect(!!(v4 == NULL || (void *)v4 == a2 || v4->f0x10_32 == 0 || v4->f0x156_8 != 1), 0)) {
            a3 = __clobbered_r8;
        } else {
            local_78 = 0;
            sub_1413ce9e0(v4, ((struct s_140004ce0_1 *)(&local_78)), 0, 0);
            a3 = __clobbered_r8;
        }
    }
    if (a1->f0x860_64 == (uint64_t)a2) {
        v5 = (struct s_145221330_33 *)v3->f0x28_64;
        if (v5 != NULL && v5->f0x10_32 != 0 && v5->f0x156_8 != 1) {
            sub_145221b70(v3, 0, a3);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0), 0)) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
            return;
        }
        v6 = ((uint64_t)(sub_14520d610()));
        if (v6 != (a1->f0x8_64 & 0xfffffffffffffff0)) {
            return;
        }
        v7 = (struct s_145221330_33 *)v3->f0x28_64;
        if ((v7->f0x1b8_8 & 2) == 0) {
            return;
        }
        sub_144e34670(((struct s_140007c20_0 *)(v7->f0x170_64))); return;
    }
L_b12:
    v8 = (struct s_145221330_34 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint128_t *)(((char *)(v1)) + 80);
    v10 = ((char *)(v1)) + 64;
    v11 = v_fmul32x4(v9, v9);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fcmp_olt32x4(*(uint128_t *)(((char *)(v1)) + 96), 0);
    v17 = v_select32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
    v18 = *(uint32_u *)(((char *)(v1)) + 88);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rcpps(v17);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = as_f32((uint32_t)v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21));
    v25 = v24 * v24;
    v26 = v25 * v25;
    v27 = f32_fma(v26 * v26 * v24, f32_fma(v25, f32_fma(v25, f32_fma(v25, f32_fma(v25, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v25 * v24, f32_fma(v25, f32_fma(v25, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v23 & (((uint32_t)v21 & 0x80000000) | 0x3fc90fdb)) + v24));
    v28 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v19)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v27 + as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v27), 0, 32)));
    if ((int32_t)(v28 & 0x7fffffff) <= 2139095039) {
        v8->f0x1404_32 = v28;
    }
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x3f00000000000000;
    *(uint8_t *)&local_98[24] = 2;
    sub_1452446a0(local_98, v10);
    sub_1452216f0(((struct class_14653d9f0 *)(v8)), ((struct s_140030e90_1 *)(local_98)));
    local_99 = 0;
    sub_145221810(v8, ((struct s_140030e90_1 *)(local_98)), &local_99);
    sub_145221720(v8, ((struct s_14004ef80_32 *)(local_98)));
    v8->f0x168_32 = (v8->f0x168_32 & 0xffffffbf) | (-local_99 & 0x40);
    return;
}

uint64_t sub_1452216f0(struct s_1452216f0_0 *a1, struct s_1452216f0_1 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)((void *)a1)) + 4704;
    if (v1 != a2) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        a1->f0x1270_64 = a2->f0x10_64;
        v2 = a2->f0x18_8;
        a1->f0x1278_8 = v2;
        v1 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v1;
}

void sub_145221720(struct s_145221720_0 *a1, struct s_145221720_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v8;
    float v6, v7, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 4752;
    if (v1 != a2) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        a1->f0x12a0_64 = a2->f0x10_64;
        a1->f0x12a8_8 = a2->f0x18_8;
    }
    v2 = a1->f0x1270_32;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 4704);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
    v4 = a2->f0x10_32;
    local_58 = *(uint128_t *)a2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v4, 1,   &v5);
    v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v3);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    a1->f0x1318_32 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    return;
}

void sub_145221810(struct s_145221810_0 *a1, struct s_145221810_1 *a2, void *a3)
{
    void *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    float v23;
    uint64_t v37;
    uint8_t v38;
    uint8_t local_f8[25];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_f8[24] = 2;
    *(uint8_t *)a3 = 0;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if (__builtin_expect(!!(v2 != NULL && (a1->f0x173_8 & 0x20) != 0), 0)) {
        if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(v1))) != 0) {
            sub_144e40a00(v2, &local_a8);
            v9 = local_a8;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), v8);
            v15 = *(uint128_t *)(((char *)(v1)) + 96);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v14), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (!(0.5f > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23))) {
                v20 = v8;
            }
            v24 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            local_c8 = v14;
            v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v24));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
            v32 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v25));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            local_b8 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
            sub_1412443f0(local_98, &local_b8, &local_c8);
            *(uint128_t *)a2 = 0;
            a2->f0x10_64 = 0x3f00000000000000;
            a2->f0x18_8 = 2;
            sub_1452446a0(a2, local_98);
            return;
        }
    }
    if ((uint8_t)sub_145221ad0(a1, local_f8) == 0) {
        local_d8 = v8;
        sub_1452444e0(local_f8, &local_d8);
        *(uint8_t *)a3 = 1;
    }
    v38 = *(uint8_t *)&local_f8[24];
    v37 = *(uint64_u *)&local_f8[16];
    a2->f0x10_64 = v37;
    *(uint128_t *)a2 = *(uint128_t *)local_f8;
    a2->f0x18_8 = v38;
    return;
}

int8_t sub_145221ad0(struct s_145221ad0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = sub_144e63d10(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f874a0(v1) != 0), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 0x2910);
    } else {
        v4 = v_fsub32x4(*(uint128_t *)(v2 + 1568), *(uint128_u *)(v2 + 2096));
        v5 = v_fmul32x4(v4, v4);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.001f)) {
            return 0;
        }
        v6 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v3 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v4);
    }
    local_38 = v3;
    sub_1452444e0(a2, &local_38);
    return 1;
}
