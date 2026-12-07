#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14476d930(void *a1, struct s_14476d930_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t v4;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = *(uint32_u *)a1;
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(*(uint128_t *)(((char *)(a1)) + 16), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 64))));
    v6 = v_fadd32x4(v5, v5);
    if (v4 == 3) {
        v7 = *(uint128_t *)(((char *)(a1)) + 80);
        v8 = rcpps(v7);
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v_fsub32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = (uint32_t)v9;
        v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v12 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v13 = v_fmul32x4(v11, v12);
    } else if (v4 == 2) {
        v14 = v_fmul32x4(v6, v6);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = *(uint128_t *)(((char *)(a1)) + 80);
        v19 = rcpps(v18);
        v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16), v_shuffle32x4(v6, v6, 2, 2, 6, 6), 0, 4, 1, 5) & v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 1, 5), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = (uint32_t)v20;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        v13 = v_fmul32x4(v22, v23);
    } else if (v4 != 1) {
        v13 = 0;
    } else {
        v24 = *(uint128_t *)(((char *)(a1)) + 80);
        v25 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = rcpps(v24);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27), v_fmuladd32x4(v27, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v13, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(((char *)(a1)) + 96)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a4 = v_fmul32x4(v13, *(uint128_u *)(((char *)(a1)) + 112));
    return;
}

struct class_146674d60 *class_146674d60::deleting_dtor(uint32_t a2)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7;

    this->vt = ((struct class_146674d60_vtbl *)((void *)&g_146674d60));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((int64_t)v2 << 5) + ((int64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 == NULL) {
        this->f0x18_32 = 0;
        this->f0x1c_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v1)));
        v4 = this->f0x1c_32;
        this->f0x20_64 = 0;
        this->f0x18_32 = 0;
        if (v4 == 0) {
            this->f0x1c_32 = 0;
        } else {
            v5 = 0;
            v6 = ((int64_t)v4 << 5) + ((int64_t)v4 << 6);
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = v5 + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
            v7 = this->f0x20_64;
            this->f0x1c_32 = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *sub_14476dbf0(struct s_14476dbf0_0 *a1, int32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    *(uint8_t *)(((char *)(v1)) + (int64_t)a2 * 96 + 20) = 0;
    return v1;
}

int32_t sub_14476dc10(struct s_14476dc10_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v7;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6);
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + 96;
        v7 = v5 + *(uint8_t *)(((char *)(v2)) + v4 + 20);
        v4 = v6;
        v5 = v7;
    } while (v3 != v4);
    return v7;
}

uint64_t sub_14476dc40(struct s_14476dc40_0 *a1, int32_t a2)
{
    return a2 < 0 ? 0 : ((int32_t)a1->f0x1c_32 <= a2 ? 0 : (uint64_t)(uint32_t)a2 * 96 + a1->f0x20_64);
}

struct class_146674de0 *class_146674de0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int32_t class_146674de0::vf4(struct class_146535178 *a2)
{
    int32_t v1, v5;
    struct s_14476dc90_32 *v2;
    uint64_t v3;
    v256_t v4;
    void *v6;

    v1 = this->f0x44_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (struct s_14476dc90_32 *)this->f0x48_64;
    v3 = 0;
    for (;;) {
        if (v2->f0x14_8 == 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((struct s_14476dc90_32 *)(((char *)((void *)v2)) + 112));
    }
    v4 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)v2)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)v2)) + 16) = v4;
    *(v256_u *)(((char *)((void *)v2)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2->f0x60_32 = a2->f0x60_32;
    *(uint8_t *)(this->f0x48_64 + v3 * 112 + 20) = 1;
    v6 = (void *)this->f0x58_64;
    v5 = this->f0x54_32;
    this->f0x54_32 = v5 + 1;
    *(uint32_u *)(((char *)(v6)) + ((int64_t)v5 << 2)) = v3;
    return v3;
}

void *class_146674de0::vf5(int32_t a2)
{
    void *v1, *v4, *v5, *v6;
    int32_t v2;
    uint64_t v3;

    *(uint8_t *)(this->f0x48_64 + (int64_t)a2 * 112 + 20) = 0;
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    v3 = (int64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 != 0) {
        while (*(uint32_u *)v1 != (uint32_t)a2) {
            if (v3 == 4) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        }
    }
    v5 = ((char *)(v1)) + 4;
    v6 = (void *)memmove(v1, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0x54_32 = this->f0x54_32 - 1;
    return v6;
}

uint64_t class_146674de0::vf7(int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(this->f0x58_64 + ((int64_t)a2 << 2));
    return v1 < 0 ? 0 : (v1 >= (int32_t)this->f0x44_32 ? 0 : (uint64_t)(uint32_t)v1 * 112 + this->f0x48_64);
}

struct class_146535178 *class_146535178::ctor_2(uint32_t a2, void *a3, struct s_14476dda0_3 *a4)
{
    void *v1;
    float v2;
    uint32_t v3;
    bool v4, v5;

    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->vt = ((struct class_146535178_vtbl *)((void *)&g_146535178));
    *(uint128_t *)v1 = *(uint128_t *)a3;
    this->f0x10_32 = a2;
    this->f0x40_32 = a4->f0x4_32;
    v2 = a4->f0xc_f32;
    v3 = a4->f0x8_32;
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(*(uint128_u *)a4, (uint128_t)a4->f0x10_32, 0, 4, 2, 3);
    v4 = v2 == 0.0f;
    v5 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v5), 0)) {
        v3 = 0;
    }
    this->f0x48_32 = v3;
    this->f0x60_32 = 1 - (int32_t)-(int32_t)v4;
    return this;
}

void sub_14476de20(struct s_14476de20_0 *a1, uint128_t a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3;
    float v4, v5, v6, v9, v10, v11;
    bool v7;

    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 != 3), 1)) {
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v2 = *(uint64_u *)&g_14ab4e7c0;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v3;
            v4 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
            if (!(v4 > as_f32((uint32_t)as_u128(powf(1.0f - a1->f0x54_f32, a2))))) {
                v5 = a1->f0x48_f32 * a1->f0x50_f32 / a1->f0x58_f32;
                a1->f0x44_f32 = v5 * v5;
                return;
            }
            v6 = a1->f0x5c_f32;
            v7 = f32_unordered(v6, 0.0f);
            if (!f32_lessgreater(v6, 0.0f) && !v7) {
                a1->f0x48_32 = 0;
                a1->f0x60_32 = 0;
                return;
            }
            v8 = 3;
        } else {
            if (v1 != 1) {
                v5 = a1->f0x48_f32 * a1->f0x50_f32 / a1->f0x58_f32;
                a1->f0x44_f32 = v5 * v5;
                return;
            }
            v9 = a1->f0x58_f32;
            v10 = f32_fma(a1->f0x5c_f32, as_f32((uint32_t)a2), a1->f0x48_f32);
            a1->f0x48_f32 = v10;
            if (!(v10 > v9)) {
                v5 = a1->f0x48_f32 * a1->f0x50_f32 / a1->f0x58_f32;
                a1->f0x44_f32 = v5 * v5;
                return;
            }
            a1->f0x48_f32 = v9;
            v8 = 2;
        }
        a1->f0x60_32 = v8;
        v5 = a1->f0x48_f32 * a1->f0x50_f32 / a1->f0x58_f32;
        a1->f0x44_f32 = v5 * v5;
        return;
    }
    v11 = f32_fma(-a1->f0x5c_f32, as_f32((uint32_t)a2), a1->f0x48_f32);
    a1->f0x48_f32 = v11;
    if (!(0.0f >= v11)) {
        v5 = a1->f0x48_f32 * a1->f0x50_f32 / a1->f0x58_f32;
        a1->f0x44_f32 = v5 * v5;
        return;
    }
    a1->f0x60_32 = 0;
    return;
}

void class_146674de0::dtor()
{
    void *v1, *v4;
    int32_t v2, v7;
    uint64_t v3, v5, v6, v8;

    this->vt = ((struct class_146674de0_vtbl *)((void *)&g_146674de0));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 * 112;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_64 = 0;
    v4 = ((char *)((void *)this)) + 80;
    this->f0x40_32 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        sub_144d9c130(v5);
        v6 = this->f0x48_64;
    }
    *(uint128_u *)v4 = 0;
    v7 = this->f0x44_32;
    if (v7 != 0) {
        v8 = (int64_t)v7 * 112;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = v6 + 112;
            v8 = v8 - 112;
        } while (v8 != 0);
        v6 = this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}

struct class_146674d20 *class_146674d20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_146674d20::vf4(void *a2)
{
    int32_t v1, v5;
    void *v2, *v6;
    uint64_t v3;
    v256_t v4;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 20) == 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 96;
    }
    v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(v2)) + 16) = v4;
    *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
    *(uint8_t *)(this->f0x20_64 + v3 * 96 + 20) = 1;
    v6 = (void *)this->f0x30_64;
    v5 = this->f0x2c_32;
    this->f0x2c_32 = v5 + 1;
    *(uint32_u *)(((char *)(v6)) + ((int64_t)v5 << 2)) = v3;
    return v3;
}

void *class_146674d20::vf5(int32_t a2)
{
    void *v1, *v4, *v5, *v6;
    int32_t v2;
    uint64_t v3;

    *(uint8_t *)(this->f0x20_64 + (int64_t)a2 * 96 + 20) = 0;
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    v3 = (int64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 != 0) {
        while (*(uint32_u *)v1 != (uint32_t)a2) {
            if (v3 == 4) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        }
    }
    v5 = ((char *)(v1)) + 4;
    v6 = (void *)memmove(v1, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0x2c_32 = this->f0x2c_32 - 1;
    return v6;
}

uint64_t class_146674d20::vf7(int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(this->f0x30_64 + ((int64_t)a2 << 2));
    return v1 < 0 ? 0 : (v1 >= (int32_t)this->f0x1c_32 ? 0 : (uint64_t)(uint32_t)v1 * 96 + this->f0x20_64);
}

void class_146674d20::dtor()
{
    void *v1, *v4;
    int32_t v2, v7;
    uint64_t v3, v5, v6, v8;

    this->vt = ((struct class_146674d20_vtbl *)((void *)&g_146674d20));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((int64_t)v2 << 5) + ((int64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_64 = 0;
    v4 = ((char *)((void *)this)) + 40;
    this->f0x18_32 = 0;
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        sub_144d9c130(v5);
        v6 = this->f0x20_64;
    }
    *(uint128_u *)v4 = 0;
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = ((int64_t)v7 << 5) + ((int64_t)v7 << 6);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = v6 + 96;
            v8 = v8 - 96;
        } while (v8 != 0);
        v6 = this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

struct class_146674ce0 *class_146674ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_146674ce0::vf7(int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(this->f0x30_64 + ((int64_t)a2 << 2));
    return v1 < 0 ? 0 : (v1 >= (int32_t)this->f0x1c_32 ? 0 : (uint64_t)(uint32_t)v1 * 80 + this->f0x20_64);
}

void class_146674ce0::dtor()
{
    void *v1, *v4;
    int32_t v2, v7;
    uint64_t v3, v5, v6, v8;

    this->vt = ((struct class_146674ce0_vtbl *)((void *)&g_146674ce0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((int64_t)v2 << 4) + ((int64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_64 = 0;
    v4 = ((char *)((void *)this)) + 40;
    this->f0x18_32 = 0;
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        sub_144d9c130(v5);
        v6 = this->f0x20_64;
    }
    *(uint128_u *)v4 = 0;
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = ((int64_t)v7 << 4) + ((int64_t)v7 << 6);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = v6 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
        v6 = this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

struct class_146674da0 *class_146674da0::deleting_dtor(uint32_t a2)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7;

    this->vt = ((struct class_146674da0_vtbl *)((void *)&g_146674da0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((int64_t)v2 << 5) + ((int64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 == NULL) {
        this->f0x18_32 = 0;
        this->f0x1c_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v1)));
        v4 = this->f0x1c_32;
        this->f0x20_64 = 0;
        this->f0x18_32 = 0;
        if (v4 == 0) {
            this->f0x1c_32 = 0;
        } else {
            v5 = 0;
            v6 = ((int64_t)v4 << 5) + ((int64_t)v4 << 6);
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = v5 + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
            v7 = this->f0x20_64;
            this->f0x1c_32 = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_146674da0::vf4(void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    v256_t v4;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 20) == 0) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 96;
    }
    v4 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)(v2)) + 16) = v4;
    *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
    *(uint8_t *)(this->f0x20_64 + v3 * 96 + 20) = 1;
    return v3;
}

struct class_146674ca0 *class_146674ca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_146674ca0::vf7(int32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(this->f0x30_64 + ((int64_t)a2 << 2));
    return v1 < 0 ? 0 : (v1 >= (int32_t)this->f0x1c_32 ? 0 : (uint64_t)(uint32_t)v1 * 112 + this->f0x20_64);
}

void class_146674ca0::dtor()
{
    void *v1, *v4;
    int32_t v2, v7;
    uint64_t v3, v5, v6, v8;

    this->vt = ((struct class_146674ca0_vtbl *)((void *)&g_146674ca0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 * 112;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_64 = 0;
    v4 = ((char *)((void *)this)) + 40;
    this->f0x18_32 = 0;
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        sub_144d9c130(v5);
        v6 = this->f0x20_64;
    }
    *(uint128_u *)v4 = 0;
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = (int64_t)v7 * 112;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = v6 + 112;
            v8 = v8 - 112;
        } while (v8 != 0);
        v6 = this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

struct class_146674a90 *class_146674a90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_146674a90::dtor()
{
    void *v1, *v8;
    int32_t v2, v4, v9, v11;
    uint64_t v3, v5, v6, v7, v10, v12, v13, v14;

    this->vt = ((struct class_146674a90_vtbl *)((void *)&g_146674a90));
    this->f0x20760_64 = 8;
    this->f0x20730_64 = 8;
    this->f0x368_64 = (uint64_t)&g_146674d60;
    v1 = (void *)this->f0x388_64;
    v2 = this->f0x384_32;
    if (v2 != 0) {
        v3 = ((int64_t)v2 << 5) + ((int64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x388_64;
    }
    this->f0x384_32 = 0;
    if (v1 == NULL) {
        this->f0x380_32 = 0;
        this->f0x384_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v1)));
        v4 = this->f0x384_32;
        this->f0x388_64 = 0;
        this->f0x380_32 = 0;
        if (v4 == 0) {
            this->f0x384_32 = 0;
        } else {
            v5 = 0;
            v6 = ((int64_t)v4 << 5) + ((int64_t)v4 << 6);
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = v5 + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
            v7 = this->f0x388_64;
            this->f0x384_32 = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    ((struct class_146674de0 *)((struct class_146674de0 *)((uint64_t)this + 776)))->dtor();
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 720)))->dtor();
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 664)))->dtor();
    ((struct class_146674ce0 *)((struct class_146674ce0 *)((uint64_t)this + 608)))->dtor();
    this->f0x238_64 = (uint64_t)&g_146674da0;
    v8 = (void *)this->f0x258_64;
    v9 = this->f0x254_32;
    if (v9 != 0) {
        v10 = ((int64_t)v9 << 5) + ((int64_t)v9 << 6);
        do {
            VCALL(v8, 0)(v8, 0);
            v8 = ((char *)(v8)) + 96;
            v10 = v10 - 96;
        } while (v10 != 0);
        v8 = (void *)this->f0x258_64;
    }
    this->f0x254_32 = 0;
    if (v8 == NULL) {
        this->f0x250_32 = 0;
        this->f0x254_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v8)));
        v11 = this->f0x254_32;
        this->f0x258_64 = 0;
        this->f0x250_32 = 0;
        if (v11 == 0) {
            this->f0x254_32 = 0;
        } else {
            v12 = 0;
            v13 = ((int64_t)v11 << 5) + ((int64_t)v11 << 6);
            do {
                VCALL(v12, 0)(v12, 0);
                v12 = v12 + 96;
                v13 = v13 - 96;
            } while (v13 != 0);
            v14 = this->f0x258_64;
            this->f0x254_32 = 0;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    ((struct class_146674ca0 *)((struct class_146674ca0 *)((uint64_t)this + 512)))->dtor(); return;
}

void sub_14476e850(void)
{
    struct class_146674a90 *v1;

    v1 = ((struct class_146674a90 *)(*(ptr_u *)&g_149e44f08));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149e44f08 = 0;
    return;
}

void class_146674a90::sub_14476e880(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)this)) + 416));
    if (this->f0xc0_8 == 0) {
        v1 = v_fround_rtz32x4(v1);
    }
    v2 = v_shuffle32x4(v1, v1, 1, 2, 6, 7);
    v3 = v_fmul32x4(v2, 0x461c4000447a0000);
    v4 = v_shuffle32x4(v_shuffle32x4(0, insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))), 0, 32), 4, 1, 2, 3), v_fmuladd32x4(v1, u128(0x461c4000461c4000, 0x461c4000461c4000), v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 6, 7), u128(0x447a0000447a0000, 0x447a0000447a0000), v2)), 0, 3, 4, 5);
    v5 = v_shuffle32x4(v4, v4, 0, 2, 7, 5);
    v6 = v_lshr32x4(v5, 11) ^ v5;
    v7 = v_shl32x4(v6, 13) ^ v6;
    v8 = v_fmuladd32x4(v_fadd32x4(((v_lshr32x4(v7, 28) & u128(0x700000007, 0x700000007)) ^ v_lshr32x4(v7, 8)) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)a2 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), *(uint128_u *)(((char *)((void *)this)) + 160));
    return;
}

void class_146674a90::sub_14476e9a0(void *a2, void *a3)
{
    void *v1, *v5, *v11, *v18;
    int32_t v2;
    uint128_t v3, v4, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23;
    uint64_t v6, v10, v24, v26;
    struct s_14476e9a0_33 *v25;

    v1 = ((char *)((void *)this)) + 0x20b70;
    sub_1400716e0(((struct s_1400716e0_0 *)(v1)));
    v2 = this->f0x384_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a3;
        v5 = (void *)this->f0x388_64;
        v6 = ((int64_t)v2 << 5) + ((int64_t)v2 << 6);
        v7 = rcpps(u128(0x3e8000003e800000, 0x3e8000003e800000));
        v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = (uint32_t)v8;
        v10 = 0;
        v3 = 0;
        do {
            v11 = ((char *)(v5)) + v10;
            if (*(uint8_t *)(((char *)(v11)) + 20) == 1 && *(uint8_t *)(((char *)(v11)) + 21) == 0) {
                v12 = *(uint128_t *)(((char *)(v11)) + 64);
                v13 = *(uint32_u *)(((char *)(v11)) + 76);
                v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4), v12), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = *(uint32_u *)(((char *)(v11)) + 84);
                v18 = ((char *)(v11)) + 80;
                v19 = *(uint128_u *)v18;
                v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5)), v_shuffle32x4(v19, v19, 2, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v21 = v_fmul32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v20, u128(0x4040000040400000, 0x4040000040400000)));
                v22 = *(uint32_u *)v18;
                v23 = (uint32_t)v21;
                v3 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v12), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v3);
            }
            v10 = v10 + 96;
        } while (v6 != v10);
    }
    *(uint128_t *)a2 = v3;
    v24 = this->f0x20b88_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v25 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v25->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v25->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v26 == v24) {
        return;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(v1))); return;
}

void class_146674a90::sub_14476ec00(void *a2, void *a3)
{
    void *v1, *v7, *v13, *v18, *v23, *v28, *v31, *v32, *v34;
    uint128_t v2, v4, v9, v15, v20, v25, v30, v35;
    int32_t v3, v6, v8, v12, v14, v17, v19, v22, v24, v27, v29;
    int64_t v5, v11, v16, v21, v26;
    uint64_t v10, v33, v36, v38;
    struct s_14476ec00_33 *v37;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)((void *)this)) + 0x20b98;
    *(ptr_u *)&local_128[16] = v1;
    sub_1400716e0(((struct s_1400716e0_0 *)(v1)));
    *(ptr_u *)&local_128[24] = a2;
    *(uint128_t *)a2 = 0;
    v2 = *(uint128_t *)a3;
    v3 = this->f0x22c_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v6 = v3;
        do {
            v7 = (void *)(this->f0x220_64 + (int64_t)*(int32_u *)(this->f0x230_64 + (v5 << 2)) * 112);
            if (*(uint8_t *)(((char *)(v7)) + 21) == 0) {
                local_98 = v2;
                sub_14476f010(((struct s_14476f010_0 *)(v7)), local_128, &local_98);
                v6 = this->f0x22c_32;
                v4 = v_fadd32x4(v4, *(uint128_u *)local_128);
            }
            v5 = v5 + 1;
        } while (v5 < v6);
        v2 = *(uint128_t *)a3;
    }
    v8 = this->f0x254_32;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v10 = 0;
        v9 = 0;
        v11 = 0;
        v12 = v8;
        do {
            v13 = (void *)(this->f0x258_64 + v10);
            if (*(uint8_t *)(((char *)(v13)) + 20) == 1 && *(uint8_t *)(((char *)(v13)) + 21) == 0) {
                local_a8 = v2;
                sub_14476f210(((struct s_14476f210_0 *)(v13)), local_128, &local_a8);
                v12 = this->f0x254_32;
                v9 = v_fadd32x4(v9, *(uint128_u *)local_128);
            }
            v11 = v11 + 1;
            v10 = v10 + 96;
        } while (v11 < v12);
        v2 = *(uint128_t *)a3;
    }
    v14 = this->f0x28c_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = 0;
        v15 = 0;
        v17 = v14;
        do {
            v18 = (void *)(this->f0x280_64 + (int64_t)*(int32_u *)(this->f0x290_64 + (v16 << 2)) * 80);
            if (*(uint8_t *)(((char *)(v18)) + 21) == 0) {
                local_b8 = v2;
                sub_14476f350(((struct s_14476f350_0 *)(v18)), local_128, &local_b8);
                v17 = this->f0x28c_32;
                v15 = v_fadd32x4(v15, *(uint128_u *)local_128);
            }
            v16 = v16 + 1;
        } while (v16 < v17);
        v2 = *(uint128_t *)a3;
    }
    v19 = this->f0x2c4_32;
    if (v19 < 1) {
        v20 = 0;
    } else {
        v21 = 0;
        v20 = 0;
        v22 = v19;
        do {
            v23 = (void *)(this->f0x2b8_64 + (int64_t)*(int32_u *)(this->f0x2c8_64 + (v21 << 2)) * 96);
            if (*(uint8_t *)(((char *)(v23)) + 21) == 0) {
                local_c8 = v2;
                sub_14476f4a0(((struct s_14476f4a0_0 *)(v23)), local_128, &local_c8);
                v22 = this->f0x2c4_32;
                v20 = v_fadd32x4(v20, *(uint128_u *)local_128);
            }
            v21 = v21 + 1;
        } while (v21 < v22);
        v2 = *(uint128_t *)a3;
    }
    v24 = this->f0x2fc_32;
    if (v24 < 1) {
        v25 = 0;
    } else {
        v26 = 0;
        v25 = 0;
        v27 = v24;
        do {
            v28 = (void *)(this->f0x2f0_64 + (int64_t)*(int32_u *)(this->f0x300_64 + (v26 << 2)) * 96);
            if (*(uint8_t *)(((char *)(v28)) + 21) == 0) {
                local_d8 = v2;
                sub_14476f6b0(((struct s_14476f6b0_0 *)(v28)), local_128, &local_d8);
                v27 = this->f0x2fc_32;
                v25 = v_fadd32x4(v25, *(uint128_u *)local_128);
            }
            v26 = v26 + 1;
        } while (v26 < v27);
        v2 = *(uint128_t *)a3;
    }
    v29 = this->f0x35c_32;
    if (v29 < 1) {
        v30 = 0;
    } else {
        v31 = (void *)this->f0x350_64;
        v32 = (void *)this->f0x360_64;
        v33 = 0;
        v30 = 0;
        do {
            v34 = ((char *)(v31)) + (int64_t)*(int32_u *)(((char *)(v32)) + (v33 << 2)) * 112;
            if (*(uint8_t *)(((char *)(v34)) + 21) == 0) {
                v35 = *(uint128_t *)(((char *)(v34)) + 32);
                local_f8 = *(uint128_t *)(((char *)(v34)) + 64);
                local_e8 = v35;
                local_108 = v2;
                sub_14476f840(((struct s_140014c20_0 *)(&local_e8)), ((struct s_140001550_33 *)(&local_f8)), local_128, ((struct s_140014c20_0 *)(&local_108)));
                v30 = v_fadd32x4(v30, *(uint128_u *)local_128);
            }
            v33 = v33 + 1;
        } while ((uint64_t)v29 != v33);
    }
    *(uint128_t *)*(uint64_u *)&local_128[24] = v_fadd32x4(v_fadd32x4(v25, v_fadd32x4(v_fadd32x4(v15, v_fadd32x4(v4, v9)), v20)), v30);
    v36 = this->f0x20bb0_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v37 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v37->f0x1440_8 = 1;
        v38 = sub_1400063f0();
        v37->f0x1438_64 = v38;
    } else {
        v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v38 == v36) {
        return;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_128[16]))); return;
}

void sub_14476f010(struct s_14476f010_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    v2 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32));
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v8, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v9 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v11 = rcpps(v5);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v13 = a1->f0x50_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v16 = a1->f0x54_32;
        v15 = *(uint128_u *)&a1->f0x50_32;
        v17 = (uint128_t)as_u32(a1->f0x5c_f32 - a1->f0x58_f32);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(v18);
        v20 = v_shuffle32x4(v2, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_shuffle32x4(v1, v1, 2, 2, 6, 6)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2), 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
        if (as_f32((uint32_t)v12) > 0.0f) {
            local_78 = v25;
            v26 = (uint32_t)sub_14249dee0(&local_78);
            v14 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12, u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
        }
        v27 = a1->f0x30_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = a1->f0x34_32;
        v30 = rcpps(v28);
        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v8, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmul32x4(v14, v_select32x4(v_fcmp_olt32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    }
    return;
}

void sub_14476f210(struct s_14476f210_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_68;

    v2 = a1->f0x50_32;
    v1 = *(uint128_t *)&a1->f0x50_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)a3);
    if (a1->f0x58_f32 > 0.0f) {
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_68 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f80000000000000);
        v9 = (uint32_t)sub_14249dee0(&local_68);
        v3 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    }
    v10 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v11 = rcpps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v4);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3), *(uint128_u *)(((char *)((void *)a1)) + 64));
    return;
}

void sub_14476f350(struct s_14476f350_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    v2 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32));
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v7, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = a1->f0x30_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = a1->f0x34_32;
        v11 = a1->f0x44_32;
        v12 = rcpps(v9);
        v13 = rsqrtps(v7);
        v14 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v2), 0x3f800000);
        if (as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.0f) {
            v16 = a1->f0x48_32;
            local_58 = v15;
            v17 = (uint32_t)sub_14249dee0(&local_58);
            v14 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
        }
        *(uint128_t *)a2 = v_fmul32x4(v15, v14);
    }
    return;
}

void sub_14476f4a0(struct s_14476f4a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    void *v3;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = ((char *)((void *)a1)) + 64;
    v4 = *(uint128_t *)v3;
    v5 = a1->f0x50_32;
    v6 = *(uint128_t *)&a1->f0x50_32;
    v7 = v_fsub32x4(v1, v2);
    v8 = v_fsub32x4(v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = rcpps(v13);
    v16 = v_fmul32x4(v6, v6);
    v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v2)), v1);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 1, 1, 5, 5)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v20 = a1->f0x30_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a1->f0x34_32;
        v23 = a1->f0x58_32;
        v24 = rcpps(v21);
        v25 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) > 0.0f) {
            v26 = a1->f0x5c_32;
            v27 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v7), 0x3f80000000000000);
            v31 = (uint32_t)sub_14249dee0(&local_88);
            v25 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25);
            v4 = *(uint128_t *)v3;
        }
        *(uint128_t *)a2 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v14, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v25, v4));
    }
    return;
}

void sub_14476f6b0(struct s_14476f6b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32));
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v7, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v8 = a1->f0x30_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a1->f0x34_32;
    v11 = a1->f0x54_32;
    v12 = rcpps(v9);
    v13 = rsqrtps(v7);
    v14 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v3), 0x3f800000);
    v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.0f) {
        v19 = a1->f0x58_32;
        local_68 = v15;
        v20 = (uint32_t)sub_14249dee0(&local_68);
        v14 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
    }
    if ((v_fcmp_uge32x4(0, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v15, v18), v14);
    }
    return;
}

void sub_14476f840(struct s_14476f840_0 *a1, struct s_14476f840_1 *a2, void *a3, struct s_14476f840_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)a3 = 0;
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a4->f0x8_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v5, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v8 = (uint32_t)v2, (v_fcmp_uge32x4(v7, v_fadd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v9 = v_fsub32x4(v1, v3);
        v10 = a2->f0x4_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_fmul32x4(v9, v9);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v14, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rcpps(v11);
            *(uint128_t *)a3 = v_shuffle32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v15, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)), v2), 0, 1, 6, 3);
            return;
        }
    }
    return;
}

void class_146674a90::sub_14476f8e0(void *a2, void *a3)
{
    uint128_t v1;
    int32_t v2, v3, v4;

    *(uint128_t *)a2 = 0;
    v1 = v_ftosi_rtz32x4(*(uint128_u *)a3);
    v2 = *(uint32_u *)&g_149e44ee0;
    if (__builtin_expect(!!(((v2 + 32 > (int32_t)v1) & (v2 <= (int32_t)v1)) == 1), 1)) {
        v3 = *(uint32_u *)&g_149e44ee4;
        if (__builtin_expect(!!(((v3 + 32 > (int32_t)(uint32_t)(v1 >> 32)) & (v3 <= (int32_t)(uint32_t)(v1 >> 32))) == 1), 1)) {
            v4 = *(uint32_u *)&g_149e44ee8;
            if (((v4 + 8 > (int32_t)(uint32_t)(v1 >> 64)) & (v4 <= (int32_t)(uint32_t)(v1 >> 64))) == 1) {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + (((uint32_t)(v1 >> 64) & 7) << 14) + (((uint32_t)(v1 >> 32) & 0x1f) << 9) + (((uint32_t)v1 & 0x1f) << 4) + 928);
            }
        }
    }
    return;
}

void class_146674a90::sub_14476f990(void *a2, void *a3, struct s_1401994f0_36 *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    this->sub_14476f9b0(&local_18, a3, a4);
    return;
}

void class_146674a90::sub_14476f9b0(void *a2, void *a3, struct s_1401994f0_36 *a4)
{
    uint128_t v1, v2, v5, v6, v7;
    float v3, v4, v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v2;
    v3 = a4->f0x0_f32;
    if (v3 > 0.0f) {
        v2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 368), v_fneg32x4(v1));
        *(uint128_t *)a3 = v2;
    }
    v4 = a4->f0x4_f32;
    if (v4 > 0.0f) {
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 384), v2);
    }
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_78 = *(uint128_t *)a2;
    this->sub_14476fbc0(((uint64_t)(&local_68)), &local_78, &local_d8);
    *(uint128_t *)a3 = v_fmuladd32x4(local_d8, *(uint128_t *)a3, local_68);
    local_a8 = *(uint128_t *)a2;
    this->sub_14476fd80(&local_a8, a3);
    if (a4->f0x8_f32 > 0.0f) {
        local_b8 = *(uint128_t *)a2;
        this->sub_14476e880(&local_d8, &local_b8);
        v5 = a4->f0x8_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_d8, *(uint128_u *)a3);
    }
    if (a4->f0xc_f32 > 0.0f) {
        local_88 = *(uint128_t *)a2;
        this->sub_14476e9a0(&local_d8, &local_88);
        v6 = a4->f0xc_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_d8, *(uint128_u *)a3);
    }
    if (a4->f0x10_f32 > 0.0f) {
        local_98 = *(uint128_t *)a2;
        this->sub_14476ec00(&local_d8, &local_98);
        v7 = a4->f0x10_32;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_d8, *(uint128_u *)a3);
    }
    v8 = a4->f0x14_f32;
    if (v8 > 0.0f) {
        local_c8 = *(uint128_t *)a2;
        this->sub_14476f8e0(&local_d8, &local_c8);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), local_d8, *(uint128_u *)a3);
    }
    return;
}

void class_146674a90::sub_14476fbc0(uint64_t a2, void *a3, void *a4)
{
    void *v1, *v3;
    uint128_t v2, v4;
    uint64_t v5, v6, v8;
    struct s_14476fbc0_33 *v7;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)((void *)this)) + 0x20bc0;
    local_c0 = a2;
    local_c8 = (uint64_t)v1;
    *(uint64_u *)a4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x3f8000003f800000;
    sub_1400716e0(((struct s_1400716e0_0 *)(v1)));
    if (__builtin_expect(!!(this->f0x20764_32 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)this)) + 0x20770;
        v4 = *(uint128_t *)a4;
        v2 = 0;
        v5 = 0;
        do {
            local_a8 = 0;
            local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_98 = *(uint128_t *)a3;
            sub_14476d930(v3, ((struct s_140005a50_0 *)(&local_98)), &local_b8, &local_a8);
            v4 = v_fmul32x4(v4, local_b8);
            v2 = v_fadd32x4(v2, local_a8);
            v5 = v5 + 1;
            *(uint128_t *)a4 = v4;
            v3 = ((char *)(v3)) + 128;
        } while (v5 < this->f0x20764_32);
    }
    *(uint128_t *)local_c0 = v2;
    v6 = this->f0x20bd8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v7 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7->f0x1440_8 = 1;
        v8 = sub_1400063f0();
        v7->f0x1438_64 = v8;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v8 == v6) {
        return;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_c8))); return;
}

void class_146674a90::sub_14476fd80(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    float v5, v6, v10, v11, v12, v28, v29;
    int32_t v7, v13, v30;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 0x203c0);
    v2 = this->f0x203c8_32;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v3, v1);
    v5 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1));
    if (v5 != 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v6 = as_f32((uint32_t)v4) / v5;
            v7 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    v8 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0);
    v9 = v_fsub32x4(v_shuffle64x2(v1, v1, 1, 2), v1);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    if (v10 != 0.0f) {
        v11 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        if (v11 != 0.0f) {
            v12 = v11 / v10;
            v13 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
    }
    v14 = v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)(((char *)((void *)this)) + 0x203e0);
    v16 = *(uint128_t *)(((char *)((void *)this)) + 0x203f0);
    v17 = *(uint128_t *)(((char *)((void *)this)) + 0x20400);
    v18 = v_fmul32x4(v14, v8);
    v19 = v_fsub32x4(v8, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v20 = v_fsub32x4(v14, v_shuffle64x2(v18, v18, 1, 2));
    v21 = *(uint128_t *)(((char *)((void *)this)) + 0x203d0);
    v22 = v_fsub32x4(0x3f800000, v_fadd32x4(v8, v_shuffle32x4(v20, v20, 1, 1, 3, 3)));
    v23 = *(uint128_t *)a3;
    v24 = *(uint128_t *)(((char *)((void *)this)) + 0x20410);
    v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 1, 2, 7), v20, 4, 5, 2, 3), v22, 4, 1, 2, 3);
    v26 = v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)this)) + 0x20420));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) + -5.0f;
    if (v28 != 0.0f) {
        v29 = v28 * 0.2f;
        v30 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
    } else {
        v30 = 0;
    }
    v31 = (uint32_t)v22;
    v32 = v_fmul32x4(v25, v24);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v16, v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v15, v_fmul32x4(v17, v_shuffle32x4(v18, v18, 3, 3, 7, 7)))));
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v40));
    v43 = v_fadd32x4(v42, v42);
    v44 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v23), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40))), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), v_fsub32x4(v23, v44), v44);
    return;
}
