#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c238f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_141750920.h"
#include "americas/src/sub_story/game/system/system_141936cd0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c23820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_146347340 *class_146347340::ctor(struct s_1400016d0_33 *a2)
{
    struct s_142c238f0_32 *v1;

    this->vt = ((struct class_146347340_vtbl *)((void *)&g_146347340));
    this->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = (struct s_142c238f0_32 *)&g_146347340;
    } else {
        sub_1450caf90(a2, ((char *)((void *)this)) + 8);
        v1 = (struct s_142c238f0_32 *)(uint64_t)this->vt;
    }
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    this->f0x18_64 = 0x2ffffffff;
    ((fn_t)v1->f0x28_64)();
    return this;
}

int8_t class_146347430__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x78c006f5) | (a2 == 0xbb89cbdf);
}

void *class_146347430__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbb89cbdf;
    return a2;
}

void *sub_142c23980(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x78c006f5;
    return a2;
}

struct class_146347430 *class_146347430::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->f0x30_64 = 30;
    this->vt = ((struct class_146347430_vtbl *)((void *)&g_146347340));
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_142c239f0(struct s_142c239f0_0 *a1)
{
    uint64_t v1;

    v1 = ((struct class_146347340 *)((struct class_146347340 *)a1))->vf4();
    a1->f0x20_64 = 0;
    return v1;
}

void class_146347430::vf5()
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->vf5();
    this->f0x28_32 = 0xffffffff;
    this->f0x30_64 = 30;
    return;
}

uint64_t class_146347430::vf6(struct s_1402cd640_33 *a2)
{
    struct s_142c23a40_32 *v1;
    int32_t v2, v6, v14;
    uint128_t v3, v7, v10, v11, v15, v18, v19, v20, v27, v28, v29, v30;
    void *v4, *v8, *v12, *v16;
    uint32_t v5, v9, v13, v17;
    float v21, v22, v24, v25;
    uint8_t v23;
    bool v26;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_142c23a40_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_32;
    if ((v1->f0x20_8 & 1) != 0) {
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = ((char *)((void *)a2)) + ((int64_t)v2 << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
            v5 = *(uint32_u *)&g_14a9b3f50;
            v3 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v5);
            v1 = (struct s_142c23a40_32 *)this->f0x20_64;
        }
        v6 = v1->f0x10_32;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = ((char *)((void *)a2)) + ((int64_t)v6 << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v8)) + 0x2a50), *(uint8_t *)(((char *)(v8)) + 0x2a52));
            v9 = *(uint32_u *)&g_14a9b3f50;
            v7 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v9);
            v1 = (struct s_142c23a40_32 *)this->f0x20_64;
        }
        v10 = v_shuffle32x4(v_shuffle32x4(0, v3, 4, 1, 2, 3), v7, 0, 4, 2, 3);
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v11 = 0;
        } else {
            v12 = ((char *)((void *)a2)) + ((int64_t)v2 << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v12)) + 0x2a50), *(uint8_t *)(((char *)(v12)) + 0x2a52));
            v13 = *(uint32_u *)&g_14a9b3f50;
            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v13);
            v1 = (struct s_142c23a40_32 *)this->f0x20_64;
        }
        v14 = v1->f0x10_32;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = 0;
        } else {
            v16 = ((char *)((void *)a2)) + ((int64_t)v14 << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v16)) + 0x2a50), *(uint8_t *)(((char *)(v16)) + 0x2a52));
            v17 = *(uint32_u *)&g_14a9b3f50;
            v15 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v17);
            v1 = (struct s_142c23a40_32 *)this->f0x20_64;
        }
        v10 = v_shuffle32x4(v_shuffle32x4(0, v11, 4, 1, 2, 3), v15, 0, 4, 2, 3);
        if ((v1->f0x20_8 & 0x10) == 0) {
            v10 = v_shuffle32x4(v10, v15 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        }
    }
    if (__builtin_expect(!!((v1->f0xc_8 & 1) != 0), 0)) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v18 = v_fmul32x4(v10, v10);
    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v1->f0x14_f32;
    v22 = v21 * v21;
    this->f0x14_8 = as_f32((uint32_t)v20) >= v22;
    v23 = v1->f0x20_32;
    if (as_f32((uint32_t)v20) >= v22) {
        if ((v23 & 4) == 0) {
            v24 = as_f32((uint32_t)v10);
        } else {
            v24 = as_f32((uint32_t)v10 & 0x7fffffff);
        }
        if (!(v1->f0x18_f32 > v24)) {
            v25 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            if ((v23 & 8) != 0) {
                v25 = as_f32(as_u32(v25) & 0x7fffffff);
            }
            if (!(v1->f0x1c_f32 > v25)) {
                v26 = (!(v21 > 0.0f) | ((v23 & 2) == 0)) != 0;
                if (v26) {
                    v27 = v10;
                } else {
                    v27 = 0;
                }
                if (v26) {
                    v10 = v27;
                    goto L_b28;
                }
                v28 = rsqrtps(v20);
                v29 = (uint128_t)as_u32((f32_sqrt(as_f32((uint32_t)v20)) - v21) / (1.0f - v21));
                v10 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v10), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                goto L_b28;
            }
        }
        this->f0x14_8 = 0;
    }
    if ((v23 & 2) == 0) {
        v30 = v10;
    } else {
        v30 = 0;
    }
    if (v21 > 0.0f) {
        v10 = v30;
    }
L_b28:
    local_58 = v10;
    v1 = (struct s_142c23a40_32 *)sub_142c23e00(this, &local_58);
    return (uint64_t)v1;
}

uint128_t class_146347430::vf7()
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_18;

    sub_142c21f40(this, &local_18, 0);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
}

uint128_t class_146347430::vf8(uint32_t a2)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_18;

    sub_142c21f40(this, &local_18, a2);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
}

uint32_t sub_142c23e00(struct class_146347430 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x34_32;
    if (v1 >= a1->f0x1c_32) {
        v2 = a1->f0x28_32 + 1;
        v3 = v2 < v1 ? v2 : 0;
        a1->f0x28_32 = v3;
        *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v3 << 4) + 64) = *(uint128_t *)a2;
        return v1;
    }
    a1->f0x34_32 = v1 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v1 << 4) + 64) = *(uint128_t *)a2;
    a1->f0x28_32 = v1;
    return v1;
}

void class_146347340::vf5()
{
    this->f0x14_16 = 0;
    this->f0x18_32 = 0xffffffff;
    return;
}

uint64_t class_146347340::vf4()
{
    uint64_t v1;
    struct s_1452dfd90_0 *v2;

    v1 = this->vt->vf5(this);
    if (__builtin_expect(!!(this->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 8);
        }
        this->f0x8_64 = 0;
        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    this->f0x10_32 = 0;
    return v1;
}

int8_t class_146347340__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x78c006f5;
}

float class_146347340::vf7()
{
    if (this->f0x14_8 != 0) {
        return 1.0f;
    }
    return 0.0f;
}

int8_t class_146347340::vf8(int32_t a2)
{
    bool v1;

    v1 = a2 > 0;
    if ((*(uint8_t *)(((char *)((void *)this)) + v1 + 20) & 1) != 0) {
        return v1;
    }
    return v1;
}

int8_t class_146347980__vf1_off1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x77f3491a;
}

int32_t sub_142c23f20(struct s_142c23f20_0 *a1, struct s_142c23f20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (a2 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x8_32 == a2->f0x8_32) {
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x48e87ce9)   != 0 && a1->f0x8_32 == a2->f0x10_32) {
            return v1;
        }
    }
    return 0;
}

struct class_14659e650 *class_146347980__vf7_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469e1060));
}

void sub_142c23f80(uint64_t a1, struct class_146347a00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146347a00 *)(a2))->ctor(); return;
}

int8_t class_146347a00__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77f3491a) | (a2 == 0xba4442d0);
}

void *class_146347a00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xba4442d0;
    return a2;
}

struct class_1463473e0 *class_146347a00::vf4(struct s_1400016d0_33 *a2)
{
    struct class_1463473e0 *v1;

    v1 = (struct class_1463473e0 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_1463473e0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463473e0 *class_1463473e0::ctor(struct class_146347a00 *a2, struct s_1400016d0_33 *a3)
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->ctor(a3);
    this->vt = ((struct class_1463473e0_vtbl *)((void *)&g_1463473e0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0x1effffffff;
    this->f0x30_32 = 0;
    return this;
}

int8_t class_1463473e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x78c006f5) | (a2 == 0x98d4d1a0);
}

void *class_1463473e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x98d4d1a0;
    return a2;
}

struct class_1463473e0 *class_1463473e0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->f0x2c_64 = 30;
    this->vt = ((struct class_1463473e0_vtbl *)((void *)&g_146347340));
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_1463473e0::vf4()
{
    uint64_t v1;

    sub_142c243d0(this, 0);
    v1 = ((struct class_146347340 *)((struct class_146347340 *)this))->vf4();
    this->f0x20_64 = 0;
    return v1;
}

uint64_t class_1463473e0::vf5()
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->vf5();
    this->f0x28_64 = 0x1effffffff;
    this->f0x30_32 = 0;
    return 0x1effffffff;
}

void class_1463473e0::vf6(struct s_1402cd640_33 *a2)
{
    struct s_142c24140_32 *v1, *v8;
    int32_t v2;
    void *v3, *v6;
    uint32_t v4, v7;
    uint128_t v5, v9, v10, v16, v17;
    uint8_t v11;
    float v12, v13, v14, v15;
    uint64_t local_30;

    v1 = (struct s_142c24140_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if ((v1->f0x20_8 & 1) != 0) {
        v3 = ((char *)((void *)a2)) + ((int64_t)v2 << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v4);
    } else {
        v6 = ((char *)((void *)a2)) + ((int64_t)v2 << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v6)) + 0x2a50), *(uint8_t *)(((char *)(v6)) + 0x2a52));
        v7 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v7);
    }
    v8 = (struct s_142c24140_32 *)this->f0x20_64;
    if ((v8->f0xc_8 & 1) == 0) {
        v9 = v5;
    } else {
        v9 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v10 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v8->f0x20_32;
    if ((v11 & 4) == 0) {
        v12 = as_f32((uint32_t)v9);
    } else {
        v12 = as_f32((uint32_t)v10);
    }
    v13 = v8->f0x10_f32;
    this->f0x14_8 = v12 >= v13;
    if ((v11 & 2) != 0) {
        if (v13 > 0.0f) {
            if (!(v12 >= v13)) {
                v9 = 0;
            } else {
                v14 = 1.0f - v13;
                if (v14 >= 1e-6f) {
                    v15 = (as_f32((uint32_t)v10) - v13) / v14;
                    v16 = ~insert128(v10, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
                } else {
                    v16 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= as_f32((uint32_t)v10)), 0, 32) & 0x3f800000;
                }
                v9 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v8->f0x14_32, v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v17);
    sub_142c24390(this, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32) & 0x3f800000)) * as_f32((uint32_t)v17));
    sub_142c243d0(this, 1); return;
}

uint64_t class_1463473e0::vf7()
{
    return this->vt->vf8(this, 0);
}

int32_t class_1463473e0::vf8(int32_t a2)
{
    int32_t v1, v2, v4, v5, v6, v7;
    uint32_t v3;

    v1 = this->f0x28_32;
    if (v1 < 0) {
        return v1;
    }
    v2 = ~(a2 >> 31) & a2;
    if (v2 >= (int32_t)this->f0x1c_32) {
        v3 = v1;
    } else {
        v4 = this->f0x30_32;
        v5 = v4 - 1;
        v6 = v1 - (v5 < v2 ? v5 : v2);
        v7 = ((v6 >> 31) & v4) + v6;
        if (v4 <= v7 || v7 < 0) {
            v3 = v6;
        } else {
            v3 = v7;
        }
    }
    return v3;
}

void sub_142c24390(struct class_1463473e0 *a1, float a2)
{
    uint32_t v1, v3, v4;
    int32_t v2;

    v1 = a1->f0x30_32;
    if (v1 >= a1->f0x1c_32) {
        v2 = a1->f0x28_32;
        v3 = v2 + 1;
        v4 = v2 < -1 ? 0 : (v3 >= v1 ? 0 : v3);
        a1->f0x28_32 = v4;
        *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 52) = a2;
        return;
    }
    a1->f0x30_32 = v1 + 1;
    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 52) = a2;
    a1->f0x28_32 = v1;
    return;
}

uint64_t sub_142c243d0(struct class_1463473e0 *a1, uint8_t a2)
{
    struct class_146347a00 *v1;
    void *v2;
    uint64_t v3, v8, v9;
    uint8_t v4;
    uint16_t v5;
    struct s_142c243d0_32 *v6;
    uint32_t v7, v10;
    uint8_t local_38[3];
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (struct class_146347a00 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (v1->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct class_146347a00 *)sub_142c224a0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)v1)) + 704;
    v3 = sub_140d1b0b0(((struct class_1465b4a10 *)(v2)), ((struct s_140d1b0b0_1 *)(local_38)), *(uint32_u *)(a1->f0x20_64 + 24));
    v4 = *(uint8_t *)&local_38[2];
    v5 = *(uint16_u *)local_38;
    if (((v5 != 0) & (v4 != 0)) != 1) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    *(uint16_u *)local_34 = v5;
    *(uint8_t *)&local_34[2] = v4;
    *(uint8_t *)&local_34[3] = 0;
    v1 = (struct class_146347a00 *)sub_140d1b010(((struct class_1465b4a10 *)(v2)), ((struct s_140045f20_0 *)(local_30)), ((struct s_140143bb0_42 *)(local_34)));
    v6 = ((struct s_142c24140_32 *)(*(ptr_u *)&local_30[8]));
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 == 0) {
        v6->f0x18_8 = 0;
    } else {
        v7 = *(uint32_u *)(a1->f0x20_64 + 28);
        v8 = *(uint64_u *)(v6->f0x0_64 + 80);
        if (v7 != 0) {
            v9 = v7;
        } else {
            v9 = 0xe4df46d5;
        }
        ((fn_t)v8)(v6, v9);
    }
    v1 = ((struct class_146347a00 *)(*(ptr_u *)local_30));
    v10 = atomic_add32((uint64_t)v1, 0xffffffff);
    return (uint64_t)v1;
}

void sub_142c244b0(uint64_t a1, struct class_1463479c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463479c0 *)(a2))->ctor(); return;
}

int8_t class_1463479c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77f3491a) | (a2 == 0x12ddbbf7);
}

void *class_1463479c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x12ddbbf7;
    return a2;
}

struct class_146347390 *class_1463479c0::vf4(struct s_1400016d0_33 *a2)
{
    struct class_146347390 *v1;

    v1 = (struct class_146347390 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146347390 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_146347390 *class_146347390::ctor(struct class_1463479c0 *a2, struct s_1400016d0_33 *a3)
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->ctor(a3);
    this->vt = ((struct class_146347390_vtbl *)((void *)&g_146347390));
    this->f0x20_64 = (uint64_t)a2;
    return this;
}

int8_t class_146347390__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x78c006f5) | (a2 == 0x728606f3);
}

void *class_146347390__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x728606f3;
    return a2;
}

struct class_146347390 *class_146347390::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146347390_vtbl *)((void *)&g_146347340));
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146347390::vf6(struct s_1402cd640_33 *a2)
{
    struct s_142c245e0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v9;
    void *v4, *v6, *v8, *v10;
    uint8_t v7;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_142c245e0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0xc_32;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = ((char *)((void *)a2)) + ((int64_t)v2 << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_28, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
        v5 = *(uint32_u *)&g_14a9b3f50;
        v1 = (struct s_142c245e0_32 *)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v5);
        if ((uint8_t)(uint64_t)v1 == 0) {
            this->f0x14_8 = 1;
            return (uint64_t)v1;
        }
        v6 = ((char *)((void *)a2)) + ((int64_t)*(int32_u *)(this->f0x20_64 + 8) << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v6)) + 0x2a50), *(uint8_t *)(((char *)(v6)) + 0x2a52));
        v1 = (struct s_142c245e0_32 *)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v5);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x14_8 = 1;
            return (uint64_t)v1;
        }
        v1 = (struct s_142c245e0_32 *)this->f0x20_64;
        v7 = v1->f0xc_32;
    } else {
        v7 = v3;
    }
    if ((v7 & 1) == 0) {
        v8 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v1->f0x8_32 << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_28, *(uint16_u *)(((char *)(v8)) + 0x2a50), *(uint8_t *)(((char *)(v8)) + 0x2a52));
        v9 = *(uint32_u *)&g_14a9b3f50;
        v1 = (struct s_142c245e0_32 *)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v9);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x14_8 = 1;
        } else {
            v10 = ((char *)((void *)a2)) + ((int64_t)*(int32_u *)(this->f0x20_64 + 8) << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, *(uint16_u *)(((char *)(v10)) + 0x2a50), *(uint8_t *)(((char *)(v10)) + 0x2a52));
            v1 = (struct s_142c245e0_32 *)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v9);
            if ((uint8_t)(uint64_t)v1 != 0) {
                this->f0x14_8 = 1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146347390::vf7()
{
    return ((uint64_t)(((struct class_1463479c0 *)(this->f0x20_64))->sub_142c247f0()).reg[0]);
}

uint64_t class_146347390::vf8(int32_t a2)
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->vf8((uint32_t)a2);
    return ((uint64_t)(((struct class_1463479c0 *)(this->f0x20_64))->sub_142c247f0()).reg[0]);
}

__regs_t class_1463479c0::sub_142c247f0()
{
    uint128_t xmm1;
    uint64_t rax;
    uint32_t v1;
    uint128_t v2, v3;

    if (this == NULL) {
        return __regs(  rax,   xmm1);
    }
    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = xmm1;
    } else {
        v2 = xmm1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (((uint8_t)v1 & 2) == 0) {
        return __regs(  v1,   v2);
    }
    v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(xmm1, (uint32_t)-(int32_t)(as_f32((uint32_t)xmm1) == 0.0f), 0, 32) & 0x3f800000);
    rax = v1;
    xmm1 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (1.0f - as_f32((uint32_t)xmm1 & 0x7fffffff))), 0, 32);
    return __regs(  rax,   xmm1);
}
