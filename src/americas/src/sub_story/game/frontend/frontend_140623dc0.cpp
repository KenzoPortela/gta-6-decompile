#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146635500::vf13(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_140623dc0_32 *v1;
    struct s_140623dc0_33 *v2;
    double v3, v5, v10, v13, v18, v19, v21, v22;
    bool v4, v23, v25;
    uint128_t v6, v7, v8, v11;
    float v9, v12, v24, v26;
    uint16_t v14;
    struct s_140623dc0_36 *v15;
    uint8_t v16;
    struct s_140623dc0_37 *v17;
    struct s_140623dc0_34 *v20;
    uint8_t local_e0[8];
    uint8_t local_d8[48];
    uint64_t local_a0;
    uint8_t local_98[64];
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_140623dc0_32 *)this->f0x20_64;
    v2 = (struct s_140623dc0_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140623dc0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(double_u *)v1;
    v4 = f64_unordered(v3, 0.0);
    if (__builtin_expect(!!(!f64_lessgreater(v3, 0.0) && !v4), 1)) {
        v5 = *(double_u *)(((char *)((void *)v1)) + 8);
        if (v5 == 0.0) {
            return (uint64_t)v1;
        }
    }
    v7 = v2->f0x108_64;
    v6 = v2->f0x100_64;
    v8 = v_fcmp_oeq32x4(v7, v6);
    if ((~v_shuffle32x4(v8, v8, 0, 0, 5, 5) & v_eq32x4(a4, a4) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return (uint64_t)v1;
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(uint32_u *)&local_98[60] = 0x3f800000;
    v9 = *(float_u *)&v1->f0x10_64;
    v10 = (double)v9;
    if (__builtin_expect(!!((~as_u64(v10) & 0x7ff0000000000000) == 0), 0)) {
        if ((as_u64(v10) & 0xfffffffffffff) != 0) {
            v11 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
            goto L_b11;
        }
    }
    v12 = *(float_u *)(((char *)((void *)v1)) + 20);
    v13 = (double)v12;
    if (__builtin_expect(!!((((~as_u64(v13) & 0x7ff0000000000000) == 0) & ((as_u64(v13) & 0xfffffffffffff) != 0)) != 0), 1)) {
        v11 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        *(float_u *)local_e0 = v9;
        *(float_u *)&local_e0[4] = v12;
        v14 = *(uint16_u *)(((char *)(sub_145159620(sub_145159650(((struct class_14663d2d0 *)(this)))))) + 10);
        v15 = (struct s_140623dc0_36 *)this->f0x38_64;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            v16 = 0;
        } else {
            v17 = (struct s_140623dc0_37 *)v15->f0x58_64;
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = (double)v17->f0x10_f32;
                if (__builtin_expect(!!((((~as_u64(v18) & 0x7ff0000000000000) == 0) & ((as_u64(v18) & 0xfffffffffffff) != 0)) == 0), 0)) {
                    v19 = (double)v17->f0x14_f32;
                    v16 = ((as_u64(v19) & 0xfffffffffffff) == 0) | ((~as_u64(v19) & 0x7ff0000000000000) != 0);
                } else {
                    v16 = 0;
                }
            }
        }
        if (((uint8_t)((uint32_t)v14 >> 9) & (v16 ^ 1)) != 0 || this->f0x50_64 == 0) {
            v11 = *(uint64_u *)local_e0;
        } else {
            sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
            this->vt->vf62(this, local_48);
            sub_14538ddc0(((struct s_140004b40_0 *)(local_48)), ((struct s_140008a30_3 *)(&local_a0)), ((struct s_140089a50_32 *)(local_e0)));
            v11 = local_a0;
        }
    }
L_b11:
    v20 = (struct s_140623dc0_34 *)this->f0x58_64;
    v21 = v20->f0x0_f64;
    v22 = v20->f0x8_f64;
    v23 = f64_unordered(0.0, v21);
    v24 = (float)v21;
    if (!f64_lessgreater(0.0, v21) && !v23) {
        v24 = 55.0f;
    }
    v25 = f64_unordered(0.0, v22);
    v26 = (float)v22;
    if (!f64_lessgreater(0.0, v22) && !v25) {
        v26 = 0.0f;
    }
    local_58 = v11;
    sub_140624720(((struct s_140624720_0 *)(local_d8)), ((struct s_140624720_1 *)(local_98)), ((struct s_140303700_1 *)(((char *)((void *)v2)) + 256)), ((struct s_140025f40_2 *)(&local_58)), v24, v26);
    this->vt->vf11(this, local_d8);
    v1 = (struct s_140623dc0_32 *)this->vt->vf8(this, local_98);
    return (uint64_t)v1;
}

void sub_140624060(struct s_140624060_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = cosf(a4);
    v2 = sinf(a4);
    v3 = a1->f0x0_64;
    v4 = a1->f0x10_64;
    v5 = (uint32_t)v2;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint32_t)v1;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    a1->f0x0_64 = v_fmul32x4(v_fmuladd32x4(v3, v8, v_fneg32x4(v_fmul32x4(v4, v6))), v9);
    a1->f0x10_64 = v_fmul32x4(v_fmuladd32x4(v4, v8, v_fmul32x4(v3, v6)), v9);
    return;
}

void class_146635500::vf8(void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_140624100_34 *v4;

    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(((char *)(sub_145159620(((void *)(v1))))) + 11) & 0x10) >> 4;
    }
    v3 = sub_140624190(this);
    if (v2 != 0 || (uint8_t)v3 == 0) {
        sub_1406241d0(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), a2);
        v4 = ((struct s_140624100_34 *)(*(ptr_u *)(this->f0x20_64 + 16)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (*(uint64_u *)(v4->f0x60_64 + 8) == (uint64_t)this) {
                sub_1406241d0(((struct s_14025e3c0_34 *)(v4->f0x90_64)), a2);
                sub_1406241d0(((struct s_14025e3c0_34 *)(v4->f0xa0_64)), a2); return;
            }
        }
    }
    return;
}

int8_t sub_140624190(struct class_146635500 *a1)
{
    struct s_140624190_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_140624190_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v2))))) + 11) & 2) != 0) {
                v3 = (struct s_140624190_32 *)a1->f0x38_64;
                return v3->f0x58_64 == 0;
            }
        }
    }
    return 0;
}

void sub_1406241d0(struct s_14515ba70_0 *a1, void *a2)
{
    struct s_1406241d0_32 *v1;
    struct class_14663bde0 *v2;
    struct class_1466320f8 *v3;
    void *v4;
    uint32_t local_1c;

    v1 = (struct s_1406241d0_32 *)sub_14515ba70(a1, 0x100000);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 2;
    v3 = (struct class_1466320f8 *)v2->vt->vf14__purecall(v2, a1, 80, &local_1c);
    *(v256_u *)&v3->f0x10_32 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)v3)) + 48;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v3->f0x10_32 = 0x3f800000;
    v3->f0x24_32 = 0x3f800000;
    v3->f0x38_32 = 0x3f800000;
    v3->f0x4c_32 = 0x3f800000;
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    *(v256_u *)&v3->f0x10_32 = *(v256_u *)a2;
    *(v256_u *)v4 = *(v256_u *)(((char *)(a2)) + 32);
    sub_140ea8520(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), &g_149e302c8, ((struct s_140ea8520_2 *)(v3)));
    v1->f0xb_8 = v1->f0xb_8 | 0x10;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return;
}

void class_146635500::vf11(void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_140624280_33 *v4;
    struct class_14663bde0 *v5;
    v256_t v6;
    struct s_140624280_35 *v7;
    float v8, v9, v10, v11;
    uint8_t local_b8[48];
    uint32_t local_88;
    uint8_t local_58[48];

    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(((char *)(sub_145159620(((void *)(v1))))) + 11) & 8) >> 3;
    }
    v3 = sub_140624190(this);
    if (v2 == 0 && (uint8_t)v3 != 0) {
        return;
    }
    v4 = (struct s_140624280_33 *)this->f0x58_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_88 = 322;
        v4 = (struct s_140624280_33 *)v5->vt->vf14__purecall(v5, this, 80, &local_88);
        if (v4 != NULL) {
            *(v256_u *)&v4->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 48) = v256(0, 0, 0, 0);
            v4->f0x20_32 = 0x3f800000;
            *(uint128_t *)v4 = 0;
            v4->f0x34_32 = 0x3f800000;
            v4->f0x48_32 = 0x3f800000;
            v4->f0x10_64 = 0xffc00000ffc00000;
        }
        this->f0x58_64 = (uint64_t)v4;
    }
    v6 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)v4)) + 48) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)&v4->f0x20_32 = v6;
    v7 = ((struct s_140624280_35 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if (v7 != NULL) {
        v8 = v7->f0x104_f32;
        v9 = v7->f0x100_f32;
        v10 = (v7->f0x10c_f32 - v8) / (float)(int32_t)v7->f0xbc_32;
        v11 = (v7->f0x108_f32 - v9) / (float)(int32_t)v7->f0xb8_32;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        *(float_u *)&local_58[12] = v9;
        *(float_u *)&local_58[28] = v8;
        *(float_u *)local_b8 = v11;
        *(float_u *)&local_b8[20] = v10;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        sub_140624470(&local_88, local_58, local_b8);
        sub_140624470(local_b8, a2, &local_88);
        sub_1406245e0(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), local_b8);
        if (__builtin_expect(!!(*(uint64_u *)(v7->f0x60_64 + 8) == (uint64_t)this), 0)) {
            sub_1406245e0(((struct s_14025e3c0_34 *)(v7->f0x90_64)), local_b8);
            sub_1406245e0(((struct s_14025e3c0_34 *)(v7->f0xa0_64)), local_b8);
        }
    }
    return;
}

void sub_140624470(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)(((char *)(a2)) + 32);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(((char *)(a3)) + 16);
    v6 = *(uint128_t *)(((char *)(a3)) + 32);
    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v7 = *(uint128_t *)&g_149e30470;
    v8 = (uint32_t)v3;
    v9 = (uint32_t)v2;
    v10 = (uint32_t)v1;
    *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7 & v1)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2 & v7)));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3 & v7)));
    return;
}

void sub_1406245e0(struct s_14515ba70_0 *a1, void *a2)
{
    struct s_1406245e0_32 *v1;
    struct class_14663bde0 *v2;
    struct class_1466320f8 *v3;
    void *v4;
    v256_t v5;
    uint32_t local_1c;

    v1 = (struct s_1406245e0_32 *)sub_14515ba70(a1, 0x80000);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 2;
    v3 = (struct class_1466320f8 *)v2->vt->vf14__purecall(v2, a1, 64, &local_1c);
    *(v256_u *)&v3->f0x10_32 = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)v3)) + 32;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    v3->f0x10_32 = 0x3f800000;
    v3->f0x24_32 = 0x3f800000;
    v3->f0x38_32 = 0x3f800000;
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    v5 = *(v256_u *)a2;
    *(v256_u *)v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)&v3->f0x10_32 = v5;
    sub_140ea8520(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), &g_149e302b8, ((struct s_140ea8520_2 *)(v3)));
    v1->f0xb_8 = v1->f0xb_8 | 8;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return;
}

int8_t class_1461ac4d0::vf4(struct s_140005030_32 *a2)
{
    struct s_145159860_0 *v1;
    struct s_140624690_32 *v2;
    uint8_t local_38[32];

    v1 = (struct s_145159860_0 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140624690_32 *)sub_144e3bfa0(sub_145159620(v1));
        *(uint64_u *)local_38 = v2->f0x0_64;
        *(uint32_u *)&local_38[8] = v2->f0x8_32;
        *(uint64_u *)&local_38[16] = v2->f0x10_64;
        *(uint32_u *)&local_38[24] = v2->f0x18_32;
        *(uint32_u *)&local_38[12] = (uint32_t)sub_145389d90(a2->f0x0_32);
        *(uint32_u *)&local_38[28] = (uint32_t)sub_145389d90(a2->f0x4_32);
        sub_145159860(v1, ((struct s_14012ea30_0 *)(local_38)));
    }
    return v1 != NULL;
}

void sub_140624720(struct s_140624720_0 *a1, struct s_140624720_1 *a2, struct s_140624720_2 *a3, struct s_140624720_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v7, v8, v9, v16, v18, v21, v22, v23, v24, v27, v31, v32, v34, v37, v40, v42,
        v44, v45, v46, v47, v50, v51;
    uint128_t v5, v6, v10, v11, v12, v14, v15, v17, v19, v20, v26, v28, v29, v30, v35, v36, v38, v39,
        v41, v43, v48, v49, v52, v53, v54, v55;
    bool v13, v33;
    uint64_t v25;
    uint8_t local_d8[12];

    v1 = as_f32(a5);
    v2 = a3->f0x8_f32;
    v3 = a3->f0x0_f32;
    v4 = a4->f0x4_f32;
    v5 = a6;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a3->f0x4_f32;
    v8 = a3->f0xc_f32;
    v9 = v2 - v3;
    v10 = *(uint128_t *)a4;
    v11 = (uint128_t)as_u32(v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_shuffle32x4(insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), 100000.0f)), 0, 32), 0x3f80000000000000, 0, 5, 6, 7);
    v13 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
    v14 = f32_lessgreater(0.0f, as_f32((uint32_t)v6)) | f32_unordered(0.0f, as_f32((uint32_t)v6));
    if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || v13) {
        v15 = v6;
    } else {
        v16 = as_f32((uint32_t)v11) * 0.5f;
        if (0.0f >= v1) {
            v15 = insert128(v11, as_u32(v16), 0, 32);
        } else {
            v15 = insert128(v11, as_u32(v16 / as_f32((uint32_t)as_u128(tanf((float)((double)v1 * 0.017453292519943295) * 0.5f)))), 0, 32);
        }
    }
    v17 = v_select32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v6, 0x3c23d70a42c80000), v12);
    if (a1 != NULL) {
        v18 = f32_min_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v15));
        v19 = v_fsub32x4(v10, v10);
        v20 = v_fmul32x4(v19, v19);
        *(uint64_u *)local_d8 = v19;
        v21 = as_f32(as_u32(v18) ^ 0x80000000);
        *(float_u *)&local_d8[8] = v21;
        v22 = f32_fma(v18, v18, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
        if (!(1e-24 > (double)v22)) {
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v24 = v23 * -0.5f * f32_fma(v23, v22 * v23, -3.0f);
            v19 = v_fmul32x4(v19, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0));
            *(uint64_u *)local_d8 = v19;
            *(float_u *)&local_d8[8] = v21 * v24;
        }
        v25 = *(uint64_u *)&local_d8[4];
        v26 = v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 1, 1, 3, 3);
        v27 = (as_f32((uint32_t)v19) - as_f32((uint32_t)v26)) * 0.0f;
        v28 = v_fmuladd32x4((uint128_t)v25, 0xbf80000000000000, v_fmul32x4(v_shuffle32x4(v19, (uint128_t)v25, 0, 4, -1, -1), 0x800000003f800000));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v31 = f32_fma(v27, v27, as_f32((uint32_t)v30)) + as_f32((uint32_t)v29);
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = 1e-24 > (double)v31;
        v34 = v32 * -0.5f * f32_fma(v32, v32 * v31, -3.0f);
        if (v33) {
            v35 = insert128(v19, as_u32(v27), 0, 32);
        } else {
            v35 = insert128(v30, as_u32(v34 * v27), 0, 32);
        }
        v36 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v28, v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
        v37 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3));
        if (!(1.4210855e-14f >= f32_fma(as_f32((uint32_t)v36), as_f32((uint32_t)v36), f32_fma(v37, v37, as_f32((uint32_t)v35) * as_f32((uint32_t)v35))))) {
            v38 = (uint32_t)v36;
            v39 = v_fmuladd32x4(v36, (uint128_t)v25, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35, 4, 1, 2, 3), v_shuffle32x4(v26, v19, 0, 4, 2, 3))));
            v40 = f32_fma(as_f32((uint32_t)v35), as_f32((uint32_t)v19), -(v37 * as_f32((uint32_t)v25)));
            v41 = v_fmul32x4(v39, v39);
            if (!(1.4210855e-14f >= f32_fma(v40, v40, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))))) {
                a1->f0x0_f32 = v37;
                a1->f0x4_32 = v35;
                a1->f0x8_32 = v36;
                v42 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                a1->f0xc_f32 = f32_fma(-as_f32((uint32_t)v10), v37, -f32_fma(-v18, as_f32((uint32_t)v36), v42 * as_f32((uint32_t)v35)));
                v43 = v_fmul32x4(v10, v39);
                a1->f0x10_64 = v39;
                a1->f0x18_f32 = v40;
                a1->f0x1c_f32 = f32_fma(v18, v40, -as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3))) - as_f32((uint32_t)v43);
                a1->f0x20_32 = v19;
                a1->f0x24_32 = v25;
                a1->f0x28_32 = v26;
                a1->f0x2c_f32 = f32_fma(v18, as_f32((uint32_t)v26), -f32_fma(as_f32((uint32_t)v25), v42, as_f32((uint32_t)v10) * as_f32((uint32_t)v19)));
            }
        }
    }
    if (a2 != NULL) {
        v44 = v2 - as_f32((uint32_t)v10);
        v45 = v3 - as_f32((uint32_t)v10);
        v46 = v4 - v8;
        v47 = v4 - v7;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        if (0.0f >= v1) {
            a2->f0x0_f32 = 2.0f / v9;
            a2->f0x14_f32 = 2.0f / (v8 - v7);
            v48 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)) - as_f32((uint32_t)v17)));
            a2->f0x28_64 = v_fmul32x4(v_shuffle32x4(0x3f800000, v17, 0, 5, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
            a2->f0x3c_32 = 0x3f800000;
            a2->f0xc_f32 = (v45 + v44) / (v3 - v2);
            a2->f0x1c_f32 = (v47 + v46) / (v7 - v8);
        } else {
            v49 = v_shuffle32x4(v15, (uint128_t)as_u32(v47), 0, 4, 2, 3);
            v50 = 1.0f / v9;
            v51 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v52 = v_shuffle32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v46), 0, 4, 2, 3);
            v53 = v_fmul32x4(v49, v52);
            v54 = (uint128_t)as_u32(1.0f / (v51 - as_f32((uint32_t)v17)));
            a2->f0x0_f32 = v50 * as_f32((uint32_t)v53);
            a2->f0x38_32 = 0xbf800000;
            a2->f0x28_64 = v_fmul32x4(v_shuffle32x4(v17, insert128(v17, as_u32(as_f32((uint32_t)v17) * v51), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
            a2->f0x8_f32 = v50 * (v45 + v44);
            v55 = (uint128_t)as_u32(1.0f / (v8 - v7));
            a2->f0x14_64 = v_fmul32x4(v_shuffle32x4(v53, v_fadd32x4(v49, v52), 0, 5, 2, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0));
        }
    }
    return;
}
