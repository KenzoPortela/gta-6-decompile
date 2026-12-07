#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/audio/audio_14129b950.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/system/system_14144ba90.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7e0.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143780c30.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"

void class_146509520::vf5()
{
    uint16_t v1;
    uint64_t v2;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf5();
    this->f0x60_32 = 0;
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14378c2b0(((struct s_14378c2b0_0 *)(*(uint64_u *)(this->f0x50_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void class_146509520::vf6()
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_14378c1d0_0 *v4;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf6();
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            sub_14378c140(((struct s_1400682f0_33 *)(*(uint64_u *)(this->f0x50_64 + v3))));
            v4 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(this->f0x50_64 + v3)));
            if (v4 != NULL) {
                sub_14378c1d0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v5 = this->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    v6 = this->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    return;
}

int32_t class_146509520::vf12(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_143789d80_32 *v6;

    v1 = this->f0x58_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x50_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v2 = sub_14378c080(((void *)(v6->f0x8_64)), v6->f0x10_16, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (__builtin_expect(!!(v4 != v5), 1)) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

int32_t sub_143789de0(struct s_143789de0_0 *a1, struct s_143789de0_1 *a2)
{
    uint64_t rbx;
    struct s_143789de0_32 *v1;
    struct s_143789de0_34 *v2;

    v1 = (struct s_143789de0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_143789e50(((struct s_140a236a0_0 *)(v1->f0x40_64)), a2, 0) == 0) {
            return 0;
        }
        rbx = 0;
    }
    if (sub_144de7c70(*(uint32_u *)(a2->f0x0_64 + 1760)) != 0) {
        v2 = (struct s_143789de0_34 *)a1->f0x28_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_143789e50(((struct s_140a236a0_0 *)(v2->f0x40_64)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                return 0;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_143789e50(struct s_140a236a0_0 *a1, struct s_140a236a0_1 *a2, uint32_t a3)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = sub_140a236a0(a1, a2, a3);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143789e70(struct s_143789e70_0 *a1, struct s_143789e70_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v10;
    struct s_143789e70_32 *v2;
    struct s_143789e70_33 *v3;
    uint128_t v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v6;
    struct s_140a24060_3 *v7;
    uint32_t v11;
    uint8_t local_128[16];
    uint128_t local_f8;
    uint8_t local_dc[36];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[17];

    v1 = a5;
    v2 = (struct s_143789e70_32 *)a2->f0x0_64;
    if (v1 == 0) {
        v3 = (struct s_143789e70_33 *)v2->f0x890_64;
    } else {
        v3 = (struct s_143789e70_33 *)sub_144de7c70(v2->f0x6e0_32);
    }
    *(uint8_t *)local_88 = 0;
    *(uint8_t *)&local_88[16] = 0;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    local_f8 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    v7 = (struct s_140a24060_3 *)a1->f0x80_64;
    *(uint128_u *)local_128 = 0;
    sub_140a24060(a2, v1, &local_f8, v7, *(uint64_u *)local_128, *(uint64_u *)&local_128[8], ((uint64_t)(local_88)));
    v8 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v9 = atan2f(v3->f0x44_32, v3->f0x54_32);
    v10 = a1->f0x90_32;
    if ((v10 & 2) == 0) {
        v11 = v9;
    } else {
        v12 = local_f8;
        v13 = *(uint128_t *)a3;
        *(uint128_t *)&local_dc[20] = v_sub16x8(v13, v12);
        v14 = v_shuffle32x4(v_fsub32x4(v13, v12), *(uint128_u *)&local_dc[20], 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        v11 = (uint32_t)as_u128(atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
    }
    v17 = *(uint128_t *)a4;
    if (__builtin_expect(!!((v10 & 0x20) == 0), 1)) {
        v18 = v17;
    } else {
        v19 = local_f8;
        v20 = *(uint128_t *)a3;
        *(uint128_t *)&local_dc[4] = v_sub16x8(v20, v19);
        v21 = v_shuffle32x4(v_fsub32x4(v20, v19), *(uint128_u *)&local_dc[4], 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v8);
    }
    v28 = atan2f(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    v29 = *(uint128_t *)a4;
    *(uint32_u *)local_dc = 0;
    local_98 = v29;
    local_a8 = v18;
    local_b8 = *(uint128_t *)a3;
    return sub_140a24410(((struct s_140a24410_0 *)(((char *)((void *)a1)) + 32)), a2, 0, ((struct s_1400044d0_16 *)(&local_f8)), v11, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), (uint32_t)v28, ((uint64_t)(local_dc)));
}

uint128_t sub_14378a120(void *a1, void *a2, void *a3, struct s_14378a120_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v19;
    float v9, v10, v17, v18;
    uint8_t local_5c[36];

    v1 = (void *)a5;
    *(uint32_u *)local_5c = 0;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((v2 != 0) & ((a4 != NULL) & (a1 != NULL))) != 1), 1)) {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)a3;
        *(uint128_t *)&local_5c[20] = v_sub16x8(v4, v3);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v3), *(uint128_u *)&local_5c[20], 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    }
    if (a4->f0x160_64 != (uint64_t)a1) {
        if (a4->f0x2d8_64 != (uint64_t)a1) {
            v3 = *(uint128_t *)a2;
            v4 = *(uint128_t *)a3;
            *(uint128_t *)&local_5c[20] = v_sub16x8(v4, v3);
            v5 = v_shuffle32x4(v_fsub32x4(v4, v3), *(uint128_u *)&local_5c[20], 0, 1, 2, 7);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
        a4 = ((struct s_14378a120_3 *)(((char *)((void *)a4)) + 376));
    }
    if ((uint8_t)sub_14378aae0(a4->f0x140_16, ((void *)(a4->f0x148_64)), v2, local_5c) == 0) {
        v11 = *(uint128_t *)a2;
        v12 = *(uint128_t *)a3;
        *(uint128_t *)&local_5c[4] = v_sub16x8(v12, v11);
        v13 = v_shuffle32x4(v_fsub32x4(v12, v11), *(uint128_u *)&local_5c[4], 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        v16 = v_fmul32x4(v15, v15);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
        sub_14378ab80(a4, v1, v19);
        return v19;
    }
    return *(uint32_u *)local_5c;
}

uint64_t sub_14378a2e0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(a3, a2) & v_fcmp_uge32x4(a2, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_14378a300(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(a1, a2) & v_fcmp_uge32x4(a3, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_14378a320(float a1, struct s_14378a320_1 *a2)
{
    uint128_t v1;
    float v2;

    v1 = atan2f(*(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v2 = as_f32((uint32_t)v1) - a1;
    return as_f64(v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), insert128(v1, as_u32(v2), 0, 32), insert128(v1, as_u32(v2 + 6.2831855f), 0, 32)), insert128(v1, as_u32(v2 + -6.2831855f), 0, 32)));
}

void sub_14378a390(void *a1, void *a2, void *a3, struct s_14378a390_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8;
    uint8_t local_4c[20];

    v1 = (void *)a5;
    *(uint32_u *)local_4c = 0;
    v3 = 1;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((v2 != 0) & ((a4 != NULL) & (a1 != NULL))) != 1), 0)) {
        a4 = NULL;
    } else {
        if (a4->f0x160_64 != (uint64_t)a1) {
            if (a4->f0x2d8_64 != (uint64_t)a1) {
                a4 = NULL;
                goto L_b4;
            }
            a4 = ((struct s_14378a120_3 *)(((char *)((void *)a4)) + 376));
        }
        if ((uint8_t)sub_14378a500(a4->f0x140_16, ((void *)(a4->f0x148_64)), v2, local_4c) != 0) {
            return;
        }
        v3 = 0;
    }
L_b4:
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a3;
    *(uint128_t *)&local_4c[4] = v_sub16x8(v5, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v4), *(uint128_u *)&local_4c[4], 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    if (v3 != 0) {
        return;
    }
    sub_14378a5a0(a4, v1, v_shuffle64x2(v8, v8, 1, 2));
    return;
}

int8_t sub_14378a4a0(float a1, float a2, uint128_t a3)
{
    uint128_t v1;
    uint8_t v2;

    v1 = sub_1416bd7e0(a3);
    if (a2 >= a1) {
        if (!(as_f32((uint32_t)v1) >= a1)) {
            return 0;
        }
        v2 = 1;
    } else {
        v2 = 1;
        if (as_f32((uint32_t)v1) >= a1) {
            return v2;
        }
    }
    if (a2 >= as_f32((uint32_t)v1)) {
        return v2;
    }
    return 0;
}

int8_t sub_14378a500(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    struct s_14378a500_32 *v2;
    uint32_t v3, v9;
    uint8_t v4;
    uint64_t v5, v7, v8;
    void *v6;

    if (((a3 == 0) | ((uint16_t)a1 == 0)) != 0) {
        return 0;
    }
    v1 = (uint32_t)(a1 - 1) & a3;
    v2 = ((struct s_1401987c0_32 *)(((char *)(a2)) + ((uint32_t)v1 << 4)));
    v3 = *(uint32_u *)v2;
    v4 = v3 != 0;
    if (((v3 == a3) | (v3 == 0)) != 0) {
        v5 = v1;
    } else {
        v6 = ((char *)(a2)) + 16;
        v7 = (uint64_t)(uint16_t)a1 - 1;
        v5 = v1;
        for (;;) {
            v5 = ((int64_t)((v5 << 4) + (uint64_t)v6 - (uint64_t)a2) >> 4) & v7;
            v8 = v5 << 4;
            v2 = ((struct s_1401987c0_32 *)(((char *)(a2)) + v8));
            v9 = *(uint32_u *)v2;
            v4 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a3) break;
        }
    }
    if (v4 != 0) {
        if ((v2->f0xc_8 & 1) != 0) {
            *(uint32_u *)a4 = v2->f0x4_32;
            return 1;
        }
    }
    return 0;
}

void sub_14378a5a0(struct s_14378a5a0_0 *a1, void *a2, float a3)
{
    uint16_t v1, v5;
    uint32_t v2, v7, v12;
    uint64_t v3, v4, v10, v11, v13;
    struct s_14378a5a0_32 *v6;
    uint8_t v8;
    void *v9;
    uint8_t local_4c[12];
    uint8_t local_40[17];

    v1 = a1->f0x140_16;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        if (v2 != 0) {
            v3 = (uint64_t)v1 - 1;
            v4 = a1->f0x148_64;
            v5 = (uint32_t)v3 & v2;
            v6 = (struct s_14378a5a0_32 *)(v4 + ((uint32_t)v5 << 4));
            v7 = *(uint32_u *)v6;
            v8 = v7 != 0;
            if (__builtin_expect(!!(((v7 == v2) | (v7 == 0)) == 0), 1)) {
                v9 = (void *)(v4 + 16);
                v10 = v5;
                for (;;) {
                    v10 = ((int64_t)((v10 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                    v11 = v10 << 4;
                    v6 = (struct s_14378a5a0_32 *)(v4 + v11);
                    v12 = *(uint32_u *)v6;
                    v8 = v12 != 0;
                    if (v12 == 0) break;
                    if (v12 == v2) break;
                }
            }
            if (v8 != 0) {
                v6->f0xc_8 = v6->f0xc_8 | 1;
                v6->f0x4_32 = as_u32(a3);
                return;
            }
        }
    }
    sub_14378a6b0(((struct s_140004550_1 *)(local_4c)));
    *(uint8_t *)&local_4c[8] = *(uint8_t *)&local_4c[8] | 1;
    *(float_u *)local_4c = a3;
    sub_14378a6d0(((struct s_14378a6d0_0 *)(((char *)((void *)a1)) + 320)), ((struct s_14378a6d0_1 *)(local_40)), a2);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    v13 = *(uint64_u *)local_40 + ((uint32_t)*(uint16_u *)&local_40[10] << 4);
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_4c[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_4c;
    return;
}

struct s_14378aac0_0 *sub_14378a6b0(struct s_14378aac0_0 *a1)
{
    sub_14378aac0(a1);
    return a1;
}

void sub_14378a6d0(struct s_14378a6d0_0 *a1, struct s_14378a6d0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v24, v32;
    uint16_t v2, v7, v14, v19;
    struct s_14378a6d0_32 *v3, *v20, *v41, *v43;
    bool v4;
    int32_t v5, v9, v11, v12, v15, v16, v17, v18, v42;
    uint64_t v6, v10, v21, v26, v30, v31, v34, v36, v37, v40, v44, v45;
    void *v8, *v27, *v47;
    uint8_t v13;
    v256_t v22, v23, v25, v28, v29, v33, v35, v38, v39;
    struct s_14378a6d0_33 *v46;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_16;
        v3 = (struct s_14378a6d0_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a3;
            v6 = (uint64_t)v2 - 1;
            v7 = (uint32_t)v6 & v5;
            v8 = ((char *)((void *)v3)) + ((uint32_t)v7 << 4);
            v9 = *(uint32_u *)v8;
            if (v9 == v5) {
                v10 = v7;
            } else {
                v11 = v9;
                for (;;) {
                    if (v11 == 0) break;
                    v10 = ((int64_t)((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = ((char *)((void *)v3)) + (v10 << 4);
                    v12 = *(uint32_u *)v8;
                    if (v12 == v5) goto L_b40;
                    v11 = v12;
                }
                if (a1->f0x2_16 == (uint16_t)(((uint64_t)((uint32_t)v2 * 75) * 0x28f5c29) >> 32)) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x2_16 = a1->f0x2_16 + 1;
                v13 = 1;
                v3 = (struct s_14378a6d0_32 *)a1->f0x8_64;
                v14 = a1->f0x0_16;
                v15 = (uint32_t)(uint64_t)v8 - (uint32_t)(uint64_t)v3;
                v16 = v15 >> 4;
                if (__builtin_expect(!!(v14 == (uint16_t)(v15 >> 4)), 0)) {
                    v10 = v16;
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + ((uint32_t)(uint16_t)v16 << 4)) != 0) {
                        v10 = v16;
                        v16 = v14;
                        goto break_b44;
                    }
                    v17 = v16 + 1;
                    if (v14 == (uint16_t)v17) {
                        v16 = v14;
                        v10 = v16;
                        goto break_b44;
                    }
                    v16 = v17;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint16_t)v10) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + ((uint32_t)(uint16_t)v10 << 4)) != 0) {
                    v16 = v2;
                    v13 = 0;
                    goto break_b44;
                }
                v10 = (uint32_t)v10 + 1;
            }
            v16 = v2;
            v13 = 0;
            v10 = v16;
            break;
        }
    L_b8:
        v18 = (uint64_t)v2 << 1;
        v19 = (uint16_t)v18 < 33 ? 32 : v18;
        v20 = (struct s_14378a6d0_32 *)sub_144d9c140(4, (uint32_t)v19 << 4);
        a1->f0x0_16 = v19;
        a1->f0x8_64 = (uint64_t)v20;
        v21 = ((uint32_t)v19 + 7) & 0xfffffff8;
        v22 = zext256_64((uint64_t)v19 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        v27 = ((char *)((void *)v20)) + 112;
        do {
            v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 112) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 96) = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v24));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 80) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 64) = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 48) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 32) = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v27)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v27 = 0;
            }
            v26 = v26 + 8;
            v27 = ((char *)(v27)) + 128;
        } while (v21 != v26);
        if (__builtin_expect(!!(!v4), 0)) {
            v40 = ((uint32_t)v2 << 4) + (uint64_t)v3;
            v41 = v3;
            do {
                v42 = v41->f0x0_32;
                if (v42 == 0) goto continue_b35;
                v43 = (struct s_14378a6d0_32 *)a1->f0x8_64;
                v44 = (uint64_t)a1->f0x0_16 - 1;
                v45 = v42 & (uint32_t)v44;
                v46 = ((struct s_14045dc30_0 *)(((char *)((void *)v43)) + (v45 << 4)));
                if (v46->f0x0_32 != 0) {
                    v47 = ((char *)((void *)v43)) + 16;
                    do {
                        v45 = ((int64_t)((v45 << 4) + (uint64_t)v47 - (uint64_t)v43) >> 4) & v44;
                        v46 = ((struct s_14045dc30_0 *)(((char *)((void *)v43)) + (v45 << 4)));
                    } while (v46->f0x0_32 != 0);
                }
                v46->f0x0_32 = v42;
                v46->f0x4_64 = v41->f0x4_64;
                v46->f0xc_32 = v41->f0xc_32;
                v41->f0x0_32 = 0;
            continue_b35:
                v41 = ((struct s_14045dc30_0 *)(((char *)((void *)v41)) + 16));
            } while ((uint64_t)v41 != v40);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_16 = v16;
    a2->f0xa_16 = v10;
    a2->f0x10_8 = v13;
    return;
}

void sub_14378aac0(struct s_14378aac0_0 *a1)
{
    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_8 = a1->f0x8_8 & 0xfc;
    return;
}

int8_t sub_14378aae0(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    struct s_14378aae0_32 *v2;
    uint32_t v3, v9;
    uint8_t v4;
    uint64_t v5, v7, v8;
    void *v6;

    if (((a3 == 0) | ((uint16_t)a1 == 0)) != 0) {
        return 0;
    }
    v1 = (uint32_t)(a1 - 1) & a3;
    v2 = ((struct s_14006e3c0_1 *)(((char *)(a2)) + ((uint32_t)v1 << 4)));
    v3 = *(uint32_u *)v2;
    v4 = v3 != 0;
    if (((v3 == a3) | (v3 == 0)) != 0) {
        v5 = v1;
    } else {
        v6 = ((char *)(a2)) + 16;
        v7 = (uint64_t)(uint16_t)a1 - 1;
        v5 = v1;
        for (;;) {
            v5 = ((int64_t)((v5 << 4) + (uint64_t)v6 - (uint64_t)a2) >> 4) & v7;
            v8 = v5 << 4;
            v2 = ((struct s_14006e3c0_1 *)(((char *)(a2)) + v8));
            v9 = *(uint32_u *)v2;
            v4 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a3) break;
        }
    }
    if (v4 != 0 && (v2->f0xc_8 & 2) != 0) {
        *(uint32_u *)a4 = v2->f0x8_32;
        return 1;
    }
    return 0;
}

void sub_14378ab80(struct s_14378ab80_0 *a1, void *a2, float a3)
{
    uint16_t v1, v5;
    uint32_t v2, v7, v12;
    uint64_t v3, v4, v10, v11, v13;
    struct s_14378ab80_32 *v6;
    uint8_t v8;
    void *v9;
    uint8_t local_4c[12];
    uint8_t local_40[17];

    v1 = a1->f0x140_16;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        if (v2 != 0) {
            v3 = (uint64_t)v1 - 1;
            v4 = a1->f0x148_64;
            v5 = (uint32_t)v3 & v2;
            v6 = (struct s_14378ab80_32 *)(v4 + ((uint32_t)v5 << 4));
            v7 = *(uint32_u *)v6;
            v8 = v7 != 0;
            if (__builtin_expect(!!(((v7 == v2) | (v7 == 0)) == 0), 1)) {
                v9 = (void *)(v4 + 16);
                v10 = v5;
                for (;;) {
                    v10 = ((int64_t)((v10 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                    v11 = v10 << 4;
                    v6 = (struct s_14378ab80_32 *)(v4 + v11);
                    v12 = *(uint32_u *)v6;
                    v8 = v12 != 0;
                    if (v12 == 0) break;
                    if (v12 == v2) break;
                }
            }
            if (v8 != 0) {
                v6->f0xc_8 = v6->f0xc_8 | 2;
                v6->f0x8_32 = as_u32(a3);
                return;
            }
        }
    }
    sub_14378a6b0(((struct s_140004550_1 *)(local_4c)));
    *(uint8_t *)&local_4c[8] = *(uint8_t *)&local_4c[8] | 2;
    *(float_u *)&local_4c[4] = a3;
    sub_14378a6d0(((struct s_14378a6d0_0 *)(((char *)((void *)a1)) + 320)), ((struct s_14378a6d0_1 *)(local_40)), a2);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    v13 = *(uint64_u *)local_40 + ((uint32_t)*(uint16_u *)&local_40[10] << 4);
    *(uint32_u *)(v13 + 12) = *(uint32_u *)&local_4c[8];
    *(uint64_u *)(v13 + 4) = *(uint64_u *)local_4c;
    return;
}

int8_t sub_14378ac90(struct s_14378ac90_0 *a1, struct s_14378ac90_1 *a2, struct s_14161dbe0_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    uint16_t v4;
    void *v5;
    struct s_14378ac90_32 *v8;
    uint8_t local_44[8];

    if (a1->f0x3_8 == 1) {
        *(uint64_u *)local_44 = 0x1ffffffffffff;
        sub_1406d4500(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_14001b020_1 *)(local_44)), a3, a4);
        v1 = *(uint32_u *)local_44;
        if (v1 == -1 || *(uint32_u *)&local_44[4] == 0x1ffff) {
            v2 = v1;
            rax = (v2 & 0xffffffffffffff00) | 1;
            return rax;
        }
        if (v1 == 1) {
            rax = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (((a1->f0x0_8 - 9) & 0xfb) != 0) {
                return rax;
            }
        } else {
            if (v1 != 2) {
                v2 = v1;
                rax = (v2 & 0xffffffffffffff00) | 1;
                return rax;
            }
            v3 = (uint32_t)a1->f0x0_8 | 4;
            if (v3 != 7) {
                v2 = v3;
                rax = (v2 & 0xffffffffffffff00) | 1;
                return rax;
            }
            rax = v3;
        }
    }
    v4 = a1->f0x30_16;
    if (v4 == 0) {
        rax = (rax & 0xffffffffffffff00) | a1->f0x1_8;
        return rax;
    }
    v5 = (void *)a1->f0x28_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    do {
        v8 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v8 == NULL) goto continue_b12;
        rax = sub_14161dbe0(v8, a2, a3);
        if ((uint8_t)rax != 0) {
            rax = (rax & 0xffffffffffffff00) | v8->f0x1_8;
            return rax;
        }
    continue_b12:
        v7 = v7 + 8;
    } while (v6 != v7);
    rax = (rax & 0xffffffffffffff00) | a1->f0x1_8;
    return rax;
}

int32_t sub_14378ad60(void *a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 <= a3), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a3 << 2));
}

void sub_14378ad80(struct s_14378ad80_0 *a1, void *a2, uint64_t a3)
{
    struct s_14378adc0_2 *v1;

    v1 = (struct s_14378adc0_2 *)sub_145b6e460(a1, a3);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    sub_14378adc0(((struct class_14650a270 *)(a1->f0x28_64)), a2, v1); return;
}

void sub_14378adc0(struct s_14378ae30_0 *a1, void *a2, struct s_14378adc0_2 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_14378adc0_32 *v2;
    void *v6;

    v1 = a3->f0xa8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (((a1 == NULL) | (v6 == NULL)) == 0) {
            sub_14378ae30(a1, a2, *(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76)); return;
        }
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}

void sub_14378ae30(struct s_14378ae30_0 *a1, void *a2, uint16_t a3)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = a1->f0xa4_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 152);
            if ((uint16_t)sub_1410dae10(v4) == a3) {
                v5 = v4;
                *(uint32_u *)a2 = v5;
                return;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    v5 = 0x1ffff;
    *(uint32_u *)a2 = v5;
    return;
}

void *sub_14378ae90(struct s_14378ae90_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v4, *v8;
    uint32_t v2, v3, v6, v10;
    uint64_t v5, v7;
    struct s_14378ae90_32 *v9;
    struct s_14378af70_0 *v11;
    uint8_t local_41;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v5;
        if (a3 == 0) {
            v6 = *(uint32_u *)a2;
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v1)) + v7;
                if (*(uint32_u *)v8 == v6) break;
                v7 = v7 + 8;
                if (v5 == v7) {
                    return (uint64_t)v4 != (uint64_t)v1 + ((uint64_t)v2 << 3) ? v4 : NULL;
                }
            }
            v3 = v2;
            v4 = v8;
        } else {
            v9 = ((struct s_14129b950_32 *)(*(ptr_u *)&g_14abb6490));
            for (;;) {
                v10 = *(uint32_u *)v1;
                v11 = (struct s_14378af70_0 *)sub_145509880(((struct s_145509880_0 *)(v9->f0x60_64)), v10);
                if (v11 == NULL) {
                    if (v10 == *(uint32_u *)a2) break;
                } else {
                    local_41 = 0;
                    sub_14378af70(v11, a2, &local_41);
                    if (local_41 != 0) break;
                    v9 = ((struct s_14129b950_32 *)(*(ptr_u *)&g_14abb6490));
                }
                if (v5 == 8) {
                    v1 = v4;
                    break;
                }
                v1 = ((char *)(v1)) + 8;
                v5 = v5 - 8;
            }
            v3 = a1->f0x4_32;
            v4 = v1;
            v1 = (void *)a1->f0x8_64;
        }
    }
    return (uint64_t)v4 != (uint64_t)v1 + ((uint64_t)v3 << 3) ? v4 : NULL;
}

void sub_14378af70(struct s_14378af70_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_448[32];
    uint8_t local_428[8];

    v1 = a1->f0x10_32 == *(uint32_u *)a2;
    *(uint8_t *)a3 = v1;
    if (v1) {
        return;
    }
    *(uint64_u *)local_428 = 128;
    VCALL(a1, 7)(a1, local_428);
    v2 = *(uint32_u *)&local_428[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 8;
        for (;;) {
            sub_14378af70(((struct s_1400189b0_35 *)(*(uint64_u *)(local_448 + v4 + 32))), a2, a3);
            if (*(uint8_t *)a3 != 0) break;
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_14378aff0(struct s_14378aff0_0 *a1, uint64_t a2, struct s_14378aff0_2 *a3)
{
    struct s_14378aff0_32 *v1;
    struct s_14378aff0_33 *v2;
    void *v3, *v13;
    struct s_14378aff0_34 *v4;
    uint64_t v5, v18;
    uint128_t v6, v23;
    uint32_t v7, v9, v10, v12, v14, v17, v20, v21, v24, v26;
    struct s_14378aff0_36 *v8;
    struct s_145b8fa40_3 *v11;
    struct s_145b8fa40_2 *v15;
    struct s_141c975c0_0 *v16;
    struct s_14378aff0_35 *v19;
    bool v22;
    v256_t v25;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint8_t local_b8[31];
    uint8_t local_98[64];

    v1 = (struct s_14378aff0_32 *)a1->f0x0_64;
    v2 = (struct s_14378aff0_33 *)v1->f0x890_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (void *)sub_1401a2310(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14378aff0_34 *)sub_145b6e460(v3, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = ((uint64_t)(sub_140a22d50(v1->f0x6e0_32)));
    if (v5 == 0) {
        return;
    }
    v6 = *(uint128_t *)(v5 + 112);
    v7 = v4->f0xa8_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff) {
            v11 = (struct s_145b8fa40_3 *)sub_145b6e3e0(v3, a2);
        } else {
            v12 = v8->f0x30_32;
            if ((v10 & v12) != v12) {
                v11 = (struct s_145b8fa40_3 *)sub_145b6e3e0(v3, a2);
            } else {
                v13 = (void *)v8->f0x0_64;
                v14 = v8->f0x8_32;
                v11 = (struct s_145b8fa40_3 *)sub_145b6e3e0(v3, a2);
                if (v13 != NULL) {
                    v15 = ((struct s_140090fb0_0 *)(((char *)(v13)) + v14 * v9));
                    v16 = (struct s_141c975c0_0 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v15)) + 28), *(uint64_u *)(((char *)((void *)v15)) + 32));
                    goto L_b10;
                }
            }
        }
    } else {
        v11 = (struct s_145b8fa40_3 *)sub_145b6e3e0(v3, a2);
    }
    v17 = v4->f0x88_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v15 = NULL;
        v16 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v15 = NULL;
            v16 = NULL;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v15 = NULL;
            v16 = (struct s_141c975c0_0 *)((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64);
        }
    }
L_b10:
    local_158 = 0;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    v22 = (uint32_t)a2 != 4;
    local_138 = v6;
    sub_145b8fa40(local_128, v4, v15, v11, ((uint64_t)(&local_138)), ((uint64_t)(a3)), ((uint64_t)(v2)), (uint32_t)a2 == 4 ? (uint64_t)&local_158 : 0, v22 ? 0 : (uint64_t)local_98);
    if (((a3 == NULL) | v22) == 0) {
        v23 = v4->f0x20_32;
        v24 = a3->f0x10_32;
        local_148 = local_158;
        if ((uint8_t)sub_14378b2c0(v2, &local_148, v24, v23) == 0) {
            return;
        }
    }
    sub_14378b350(((struct s_141c96c90_0 *)(local_e8)), v16, ((struct s_1405f85e0_34 *)(local_128)), 1);
    a1->f0x180_8 = a1->f0x180_8 | 2;
    v25 = *(v256_u *)&local_e8[16];
    *(v256_u *)(((char *)((void *)a1)) + 304) = *(v256_u *)local_e8;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v25;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 352)), ((struct s_142b7ddb0_1 *)(local_b8)));
    v26 = *(uint32_u *)&local_b8[27];
    a1->f0x178_32 = *(uint32_u *)&local_b8[24];
    a1->f0x17b_32 = v26;
    return;
}

uint64_t sub_14378b2c0(struct s_14378b2c0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    float v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, local_58);
    v1 = *(float_u *)&local_58[8];
    v2 = v1 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) + 40);
    local_78 = *(uint128_t *)a2;
    return sub_14378b830(v2, &local_78, a3, a4);
}

void sub_14378b350(struct s_14378b350_0 *a1, struct s_141c975c0_0 *a2, struct s_14378b350_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80;
    uint64_t v81;

    if (a4 == 0) {
        a2 = (struct s_141c975c0_0 *)sub_141c975c0(a2);
    }
    if (a2 == NULL) {
        v1 = *(uint128_t *)a3;
        v2 = *(uint128_t *)&a3->f0x10_32;
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v8 = v_shuffle32x4(v4, v4, 2, 0, 1, 3);
        v9 = v_shuffle32x4(v4, v4, 1, 2, 0, 3);
        v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)(((char *)((void *)a3)) + 48));
        v14 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v9), v15, v_fmul32x4(v8, v14));
        v17 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v9));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v10, v_fmul32x4(v11, v15));
        v19 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v_shuffle32x4(v7, v4, 3, 0, 7, 4), 3, 3, 4, 6));
        v20 = v_shuffle32x4(v_fmul32x4(v16, v7), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v19);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v25 = rcpps(v23);
        v26 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
        v28 = a3->f0x0_32;
        v29 = a3->f0x8_32;
        v30 = a3->f0x18_32;
        v31 = v_fcmp_une32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25);
        v32 = v_fmul32x4(v31, v_shuffle32x4(v27, v26, 0, 4, 1, 5));
        v33 = v_fmul32x4(v31, v_shuffle32x4(v27, v26, 2, 6, 3, 7));
        v34 = v_fmul32x4(v31, v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v35 = a3->f0x4_32;
        v36 = a3->f0x10_32;
        v37 = a3->f0x14_32;
        v38 = (uint32_t)v13;
        v1 = v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))), v24);
        v2 = v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v32))), v24);
        v3 = v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32))), v24);
    }
    v39 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v40));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v41);
    v53 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v2);
    v59 = v_shuffle32x4(v52, v_shuffle32x4(v49, v58, 0, 5, 2, 3), 4, 5, 2, 3);
    v60 = v_shuffle32x4(v_shuffle32x4(v49, v58, 4, 5, 2, 3), v52, 0, 5, 2, 3);
    v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
    v63 = v_fadd32x4(v62, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
    v64 = (uint32_t)v_fcmp_olt32x4(0, v63);
    v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v62), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v_shuffle32x4(v58, v52, 4, 5, 2, 3), v49, 2, 0, 5, 4);
    v68 = v_fadd32x4(v67, v61);
    v69 = v_fsub32x4(v67, v61);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v71 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
    v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
    v73 = (uint32_t)v70;
    v74 = (uint32_t)v49;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v54) & v_fcmp_olt32x4(v76, v54), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v76), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
    v77 = v_fmuladd32x4(v52, v52, v_fmuladd32x4(v58, v58, v_fmul32x4(v49, v49)));
    v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v79 = rsqrtps(v77);
    v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78), v3));
    v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v77);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    sub_1452291b0(a1, a2);
    sub_1453b2ce0(a1);
    a1->f0x4e_8 = 1;
    return;
}

uint64_t sub_14378b830(float a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1, v3, v5;
    uint32_t v2, v6;
    float v4;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((~(uint8_t)v2 & 3) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(a3 == 2);
    }
    v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v4 = as_f32((uint32_t)v3) - a1;
    v5 = insert128(v3, as_u32(v4), 0, 32);
    if (__builtin_expect(!!(a3 == 2), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v4 >= *(float_u *)&g_148fe3c34);
    }
    if (a3 == 1) {
        if (__builtin_expect(!!(v4 > *(float_u *)&g_148fe3c30), 1)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_148fe3c34 > v4);
        }
    } else if (a3 == 0) {
        v6 = v_fcmp_une32x4(a4, 0) & v_fcmp_ole32x4(v5, (uint128_t)*(uint32_u *)&g_148fe3c30);
        return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (*(float_u *)&g_148fe3c38 > as_f32((uint32_t)a4)));
    }
    return 0;
}

void *sub_14378b8d0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14378b8d0_32 *v4;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x110000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return NULL;
        }
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f7a0));
    v5 = v3 & 0x7fff;
    return (void *)((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
}

int8_t sub_14378b930(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    uint128_t v5, v9;
    void *v8;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3), 0)) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

uint128_t sub_14378b9e0(struct s_14378b9e0_0 *a1)
{
    float v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x18_f32;
    v2 = *(uint64_u *)atan2f;
    v3 = ((fn_t)v2)(*(uint128_u *)(((char *)((void *)a1)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x14_32);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) + -1.0f), ((fn_t)v2)(a1->f0x20_32, a1->f0x0_32), v3);
}

int32_t sub_14378ba70(void *a1, struct s_1437886e0_0 *a2, struct s_1437886e0_1 *a3, struct s_1450718c0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint128_t local_38;

    if ((void *)a2 == a3) {
        v1 = 0;
    } else {
        v1 = sub_1437886e0(a2, a3);
        if ((uint32_t)v1 == 0) {
            v2 = (void *)a5;
            v1 = sub_1437887d0(a1, ((struct s_1400f9050_37 *)(a2)), ((struct s_1400f9050_37 *)(a3)), v2);
            if ((uint32_t)v1 == 0) {
                v3 = a6;
                v4 = a7;
                local_38 = *(uint128_t *)(((char *)(v2)) + 112);
                v1 = sub_143788910(a1, ((struct s_14006aff0_33 *)(a2)), a3, a4, ((uint64_t)(&local_38)), v3, v4);
            }
        }
    }
    return v1;
}

int32_t sub_14378bb10(uint64_t a1, struct s_14378bb10_1 *a2, void *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v13, v15, v16, v17, v19, v20, v35;
    struct s_14378bb10_32 *v3;
    uint32_t v4, v10, v21;
    struct s_14378bb10_33 *v9;
    float v11, v12, v14, v18;
    uint64_t v22, v30, v36, v37;
    v256_t v23, v24, v25, v26, v27, v28;
    uint16_t v29;
    struct s_14378bb10_35 *v31, *v33;
    void *v32, *v34;
    uint8_t local_e48[28];
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(0, *(uint128_u *)a3)));
    v3 = (struct s_14378bb10_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = (a1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_e48);
        v9 = (struct s_14378bb10_33 *)v3->f0x928_64;
        if (v9 == NULL) {
            v10 = 0x3e4ccccd;
        } else {
            v10 = v9->f0x2c_32;
        }
        v11 = v3->f0x648_f32;
        v12 = *(float_u *)&local_e48[8];
        v13 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
        v14 = *(float_u *)&local_e48[24];
        if (v11 != -1000000.0f) {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_8f8);
            v15 = *(uint32_u *)&local_8f8[8];
        } else {
            v15 = (uint128_t)as_u32(v12);
        }
        *(uint32_u *)&local_458[368] = 0;
        v16 = (uint128_t)as_u32(as_f32(v10) + 0.3f);
        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13, v1);
        v18 = as_f32((uint32_t)v15) + 0.3f;
        v19 = insert128(v15, as_u32(v18), 0, 32);
        v20 = insert128(v15, as_u32(v18 + (v14 + (-0.3f - v12))), 0, 32);
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_df8)));
        if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
            memcpy(local_8f8, local_df8, 1280);
        } else {
            v21 = *(uint32_u *)&local_df8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_df8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v21 != 0) {
                v22 = (uint64_t)v21 << 2;
                if (v21 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v21;
                }
                memcpy(local_8d0, local_dd0, v22);
                *(uint32_u *)&local_8f8[36] = v21;
            }
            v23 = *(v256_u *)&local_dd0[1024];
            v24 = *(v256_u *)&local_dd0[1101];
            v25 = *(v256_u *)&local_dd0[1088];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
            v26 = *(v256_u *)&local_dd0[1144];
            *(v256_u *)&local_8d0[1101] = v24;
            *(v256_u *)&local_8d0[1088] = v25;
            *(v256_u *)&local_8d0[1024] = v23;
            v27 = *(v256_u *)&local_dd0[1176];
            *(v256_u *)local_458 = v26;
            v28 = *(v256_u *)&local_dd0[1208];
            *(v256_u *)&local_458[32] = v27;
            *(v256_u *)&local_458[64] = v28;
        }
        *(ptr_u *)local_8f8 = local_458;
        *(uint64_u *)&local_df8[16] = 0;
        *(uint128_t *)local_df8 = 0;
        *(uint64_u *)&local_df8[24] = 0x20ffffffff;
        *(uint32_u *)&local_df8[32] = 0;
        *(uint8_t *)&local_df8[36] = 0;
        *(ptr_u *)&local_458[376] = local_df8;
        sub_144ec6720();
        v29 = *(uint16_u *)&local_df8[28];
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_14378bb10_35 *)sub_144f97130(v30);
        if (__builtin_expect(!!(v29 != 0 && v31 != NULL), 1)) {
            v32 = ((char *)((void *)v31)) + v30;
            v33 = v31;
            do {
                *(v256_u *)(((char *)((void *)v33)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v33->f0x20_64 = 0xffffffff00000000;
                v33->f0x28_16 = 0xffff;
                v33 = ((struct s_1400dd220_37 *)(((char *)((void *)v33)) + 64));
            } while (v33 != v32);
        }
        *(ptr_u *)local_df8 = v31;
        sub_144ec6670();
        *(uint8_t *)&local_df8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_df8)), *(uint16_u *)&local_df8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_df8;
        *(uint64_u *)&local_8d0[1096] = 0xe112ac4;
        *(uint64_u *)&local_8d0[1104] = 0xffffffffffffffff;
        v34 = (void *)sub_144febb80(local_8f8);
        v35 = v10;
        *(uint128_t *)local_e28 = v_shuffle32x4(v17, v19, 0, 1, 4, 3);
        local_e08 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        *(uint128_t *)&local_e28[16] = v_shuffle32x4(v17, v20, 0, 1, 4, 3);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v34, local_e28, &local_e08, 0);
        *(ptr_u *)local_e28 = a2;
        *(uint64_u *)&local_e28[8] = a1;
        sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_e28, 2, 0);
        v36 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
        sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v37 = *(uint64_u *)&local_458[392];
        if (__builtin_expect(!!((uint64_t)local_2c8 != v37 && v37 != 0), 0)) {
            sub_144d9c130(v37);
        }
        v4 = ((uint64_t)(uint32_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 ^ 1);
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    }
    return v4;
}

void sub_14378bfc0(struct s_14378bfc0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[31];

    a1->f0x170_8 = a1->f0x170_8 & 0xfd;
    local_68 = u128(0x3f80000000000000, 0x0);
    local_58 = 0;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0x1ffff;
    *(uint64_u *)&local_38[20] = 0;
    *(uint16_u *)&local_38[28] = 255;
    *(uint8_t *)&local_38[30] = 0;
    v1 = ((char *)((void *)a1)) + 304;
    *(uint128_u *)v1 = local_58;
    *(uint128_u *)(((char *)((void *)a1)) + 320) = local_48;
    *(uint128_u *)(((char *)((void *)a1)) + 288) = local_68;
    *(uint128_u *)v1 = local_58;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 336)), ((struct s_142b7ddb0_1 *)(local_38)));
    v2 = *(uint32_u *)&local_38[27];
    a1->f0x168_32 = *(uint32_u *)&local_38[24];
    a1->f0x16b_32 = v2;
    return;
}

int32_t sub_14378c080(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_14378c080_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a2 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a1)) + v3)));
            v1 = sub_14378c0e0(((void *)(v4->f0x0_64)), v4->f0x8_16, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_14378c0e0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + v2) + 16) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}

void class_1465065a0::vf6()
{
    struct class_1465096e0 *v1;

    v1 = (struct class_1465096e0 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf3(v1, 1);
        this->f0x30_64 = 0;
    }
    return;
}

void sub_14378c140(struct s_14378c140_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_14378c140_32 *v3;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_143780b50_0 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b13;
        if (v3->f0x32_16 != 0) {
            v4 = v3->f0x28_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (v3->f0x22_16 != 0) {
            v5 = v3->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (v3->f0xa_16 != 0) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    continue_b13:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_14378c1d0(struct s_14378c1d0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    void *v3;
    struct s_14378c1d0_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_143780b50_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b13;
        if (v6->f0x32_16 != 0) {
            v7 = v6->f0x28_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (v6->f0x22_16 != 0) {
            v8 = v6->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        if (v6->f0xa_16 != 0) {
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    continue_b13:
        v5 = v5 + 8;
    } while (v4 != v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465065a0::vf5()
{
    struct class_1465096e0 *v1;

    ((struct class_1465064f0 *)((struct class_1465064f0 *)this))->vf5();
    v1 = (struct class_1465096e0 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1);
    }
    this->f0x38_8 = 1;
    return;
}

void sub_14378c2b0(struct s_14378c2b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    a1->f0x0_32 = 0;
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_143780c30(((struct s_143780bb0_0 *)(*(uint64_u *)(a1->f0x8_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

uint128_t class_1465064f0::vf5()
{
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return 0;
}

int8_t class_1465065a0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x529c1c5e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7fe0ebb0) | (a2 == 0xa4e8ba7e);
    }
    return v1;
}

void *sub_14378c320(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa4e8ba7e;
    return a2;
}

uint64_t sub_14378c330(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t local_448[40];
    uint8_t local_420[8];

    *(uint64_u *)local_420 = 128;
    VCALL(a1, 7)(a1, local_420);
    v1 = *(uint32_u *)&local_420[4];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 8;
        for (;;) {
            v5 = *(ptr_u *)(local_448 + v4 + 40);
            v2 = VCALL(v5, 12)(v5, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct class_14659e650 *class_1465065a0__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2aa0));
}

int8_t class_1465064f0__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7fe0ebb0) | (a2 == 0xa4e8ba7e);
}

void *sub_14378c3c0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7fe0ebb0;
    return a2;
}

struct class_14659e650 *class_1465064f0__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2930));
}

uint64_t sub_14378c3e0(uint32_t a1)
{
    if (a1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 32))), a1)));
}

int8_t class_146506470__vf2(uint64_t a1, uint32_t a2)
{
    return a2 == 0x7fe0ebb0;
}

struct class_14659e650 *class_146506470__vf14(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2828));
}

struct class_14659e650 *sub_14378c420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc4628));
}

struct s_14378c480_0 *sub_14378c430(void)
{
    struct s_14378c480_0 *v1;

    v1 = (struct s_14378c480_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14378c480(v1);
    }
    return v1;
}

void sub_14378c460(uint64_t a1, struct s_14378c480_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14378c480(a2); return;
}

void sub_14378c470(uint64_t a1, struct s_14378c1d0_0 *a2)
{
    sub_14378c1d0(a2); return;
}

struct s_14378c480_0 *sub_14378c480(struct s_14378c480_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_14378c2b0(a1);
    return a1;
}
