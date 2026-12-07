#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f4c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144222f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454350b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145435180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e1cd0.h"
#include "americas/src/sub_story/game/system/system_1456e1db0.h"
#include "americas/src/sub_story/game/weapons/weapons_1456e2060.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2150.h"
#include "americas/src/sub_story/game/weapons/weapons_1456e2260.h"

uint64_t class_1465b7cd0::vf5()
{
    this->sub_140987b50();
    return ((uint64_t)(this->sub_140987d50()));
}

void class_1465b7cd0::sub_140987b50()
{
    float v1, v2;

    v1 = this->f0x80_f32;
    this->f0x80_32 = 0;
    this->sub_140987bb0();
    v2 = this->f0x80_f32 - v1;
    this->f0x7a_8 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2));
    return;
}

void class_1465b7cd0::sub_140987bb0()
{
    struct s_140987bb0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_140987bb0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    this->sub_140988590(((struct class_1462e6510 *)(v1)));
    this->sub_140988390(v1);
    this->sub_140987ca0(v1->f0x9c_32);
    this->sub_140987e20();
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    this->sub_140988490(&local_28);
    this->sub_140987c20(); return;
}

void class_1465b7cd0::sub_140987c20()
{
    struct class_146645be0 *v1;
    uint32_t v2, v11;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v6;
    float v7;
    struct s_140987c20_32 *v8;

    this->f0x84_32 = 0xbf800000;
    v1 = (struct class_146645be0 *)this->f0x8_64;
    v2 = v1->f0x7c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x80_64;
    v4 = (void *)this->f0x28_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    v7 = -1.0f;
    do {
        v8 = ((struct s_140987c20_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        if (v8 == NULL) goto continue_b6;
        v9 = ((char *)(v4)) + (v6 << 1);
        if (*(uint64_u *)v9 == 0) goto continue_b6;
        v10 = *(ptr_u *)(((char *)(v9)) + 8);
        if (__builtin_expect(!!(v10 != NULL && *(uint8_t *)v10 == 1), 0)) {
            v11 = v8->f0x10_32;
            this->f0x84_32 = v11;
            v7 = as_f32(v11);
        }
    continue_b6:
        v6 = v6 + 8;
    } while (v5 != v6);
    if (__builtin_expect(!!(v7 >= 0.0f), 0)) {
        this->f0x80_f32 = v7;
    }
    return;
}

void class_1465b7cd0::sub_140987ca0(uint32_t a2)
{
    struct s_140987ca0_32 *v1;
    uint128_t v2;
    struct class_146645be0 *v3;
    float v4, v5, v6, v7, v8, v9;

    v1 = (struct s_140987ca0_32 *)sub_144e63d10(a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x234_8 & 0x40) == 0), 1)) {
        return;
    }
    v2 = sub_14534c240(v1->f0x8_64, v1->f0x9b0_32, 0);
    v3 = (struct class_146645be0 *)this->f0x8_64;
    v4 = v3->f0x50_f32;
    v5 = v3->f0x54_f32;
    v6 = v3->f0x58_f32;
    v7 = v5 - v4;
    if (v7 >= 1e-6f) {
        v8 = (as_f32((uint32_t)v2) - v4) / v7;
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))) * v6;
    } else {
        v9 = as_f32((uint32_t)-(int32_t)(v5 <= as_f32((uint32_t)v2)) & as_u32(v6));
    }
    this->f0x80_f32 = f32_max_x86(this->f0x80_f32, v9);
    return;
}

struct class_146645be0 *class_1465b7cd0::sub_140987d50()
{
    struct class_146645be0 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (struct class_146645be0 *)this->f0x8_64;
    v2 = v1->f0x60_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x80_f32;
    this->f0x38_f32 = v3;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0)) {
        v4 = v3;
        v5 = this->f0x3c_f32;
    } else {
        v6 = *(float_u *)&g_14a958364;
        v7 = this->f0x34_f32;
        v8 = f32_fma(v2 * (v6 + v6), this->f0x44_f32, 1.0f);
        v9 = v2 * v2 * v6;
        v10 = v9 * v6;
        v11 = 1.0f / (v8 + v10);
        v12 = this->f0x30_f32;
        v4 = f32_fma(v12, v8, f32_fma(v7, v6, v10 * v3)) * v11;
        v5 = v11 * f32_fma(v9, v3 - v12, v7);
    }
    this->f0x30_f32 = v4;
    this->f0x34_f32 = v5;
    this->f0x7c_32 = as_u32(v4);
    return v1;
}

void class_1465b7cd0::sub_140987e20()
{
    void *v1, *v5, *v10;
    uint64_t v2, v6, v7, v8, v12, v13;
    uint32_t v3;
    float v4, v9;
    uint128_t v11;

    this->f0x88_32 = 0xbf800000;
    this->f0x79_8 = 0;
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == 0) {
        return;
    }
    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    v2 = VCALL(v1, 4)(v1);
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v3 << 3;
        v7 = v2 + 64;
        v8 = 0;
        v9 = 0.0f;
        do {
            v10 = *(ptr_u *)(((char *)(v5)) + v8);
            VCALL(v10, 1)(v10, v7);
            v11 = VCALL(v10, 2)(v10,   &v12);
            if (__builtin_expect(!!(this->f0x79_8 != 0), 0)) {
                v13 = (v12 & 0xffffffffffffff00) | 1;
            } else {
                v13 = VCALL(v10, 3)(v10);
            }
            v4 = f32_max_x86(v9, as_f32((uint32_t)v11));
            v8 = v8 + 8;
            this->f0x79_8 = v13;
            v9 = v4;
        } while (v6 != v8);
    }
    this->f0x88_f32 = v4;
    if (v4 > this->f0x80_f32) {
        this->f0x80_f32 = v4;
    }
    return;
}

float sub_140987f10(struct class_146708a60 *a1)
{
    return as_f32(a1->f0x40_32);
}

int8_t sub_140987f20(struct s_140987f20_0 *a1)
{
    return a1->f0x72_8;
}

double class_1465bd9b0::vf1(void *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v8, v17;
    float v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v5;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_1409880f0(((struct class_1465b8210 *)(this)));
    if (__builtin_expect(!!(this->f0x71_8 == 1), 0)) {
        if (__builtin_expect(!!(this->f0x70_8 == 0), 0)) {
            this->sub_140989670();
        }
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)this->sub_145435180(&local_3d, &local_3c) != 0) {
            v1 = local_3d;
            v2 = (rbx & 0xffffffffffffff00) | v1;
            if (__builtin_expect(!!(v1 == 1), 0)) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
                this->f0x74_32 = v3;
            }
            if (*(int32_u *)(this->f0x8_64 + 48) >= 1) {
                if (__builtin_expect(!!(this->f0x72_8 != 0), 0)) {
                    this->f0x72_8 = 1;
                    v4 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b11;
                }
            }
            this->f0x72_8 = v1;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = (rbx & 0xffffffffffffff00) | 1;
                v4 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            } else {
                v2 = 0;
                v4 = as_f32(local_3c);
            }
        L_b11:
            this->f0x48_f32 = v4;
            this->sub_140988990(v2, a2);
        }
        v5 = (void *)this->f0x8_64;
        v6 = *(float_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v6;
        v7 = f32_max_x86(0.0f, *(float_u *)(((char *)(v5)) + 32));
        this->f0x54_f32 = v7;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), 1)) {
            v8 = this->f0x48_64;
            this->f0x40_64 = v8;
            return as_f64(v8);
        }
        v9 = *(float_u *)&g_14a958364;
        v10 = this->f0x48_f32;
        v11 = this->f0x44_f32;
        v12 = v6 * v6 * v9;
        v13 = f32_fma(v9, v6 * (v7 + v7), 1.0f);
        v14 = v12 * v9;
        v15 = 1.0f / (v13 + v14);
        v16 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v16, v13, f32_fma(v11, v9, v14 * v10)) * v15;
        v17 = insert128(0x3f800000, as_u32(v15 * f32_fma(v12, v10 - v16, v11)), 0, 32);
    } else {
        this->sub_140988110();
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v17 = this->f0x4c_32;
    }
    this->f0x44_32 = v17;
    return as_f64(v17);
}

int8_t sub_1409880f0(struct s_1409880f0_0 *a1)
{
    uint8_t v1;
    void *v2;

    a1->f0x70_8 = a1->f0x71_8;
    v1 = 1;
    if (a1->f0x30_64 != 0) {
        v2 = (void *)a1->f0x38_64;
        if (v2 != NULL) {
            v1 = *(uint8_t *)v2;
        }
    }
    a1->f0x71_8 = v1;
    return v1;
}

void class_1465bd9b0::sub_140988110()
{
    uint64_t v1, v2, v5, v6, v7, v8;
    void *v3, *v4;

    if (__builtin_expect(!!(this->f0x14_32 == 0), 1)) {
        this->f0x72_8 = 0;
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = this->f0x18_64 + v1 * 40;
        sub_144e71130(*(uint32_u *)(v2 + 24));
        *(uint16_u *)(v2 + 30) = 0;
        *(uint32_u *)(v2 + 32) = 0;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = (void *)(v2 + 28);
            memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
            if (*(uint16_u *)v4 != 0) {
                v5 = 0;
                v6 = 42;
                do {
                    v5 = v5 + 1;
                    v7 = *(uint64_u *)v2 + v6;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v6 = v6 + 64;
                } while (v5 < *(uint16_u *)v4);
            }
        }
        v8 = this->f0x28_64 + (v1 << 3);
        *(uint32_u *)v8 = 0;
        *(uint8_t *)(v8 + 4) = 0;
        v1 = v1 + 1;
        if (v1 >= this->f0x14_32) break;
    }
    this->f0x72_8 = 0;
    return;
}

double class_1465b8210::vf1(void *a2)
{
    uint64_t rbx;
    uint8_t v1;
    int32_t v2;
    uint64_t v3, v8, v17;
    float v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v5;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_1409880f0(this);
    if (__builtin_expect(!!(this->f0x71_8 == 1), 0)) {
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)this->sub_140989120(&local_3d, &local_3c) != 0) {
            v1 = local_3d;
            v2 = (rbx & 0xffffffffffffff00) | v1;
            if (__builtin_expect(!!(v1 == 1), 0)) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
                this->f0x74_32 = v3;
            }
            if (__builtin_expect(!!(*(int32_u *)(this->f0x8_64 + 48) > 0), 0)) {
                if (this->f0x72_8 != 0) {
                    this->f0x72_8 = 1;
                    v4 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b9;
                }
            }
            this->f0x72_8 = v1;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = (rbx & 0xffffffffffffff00) | 1;
                v4 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            } else {
                v2 = 0;
                v4 = as_f32(local_3c);
            }
        L_b9:
            this->f0x48_f32 = v4;
            this->sub_140989290(v2, a2);
        }
        v5 = (void *)this->f0x8_64;
        v6 = *(float_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v6;
        v7 = f32_max_x86(0.0f, *(float_u *)(((char *)(v5)) + 32));
        this->f0x54_f32 = v7;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
            v8 = this->f0x48_64;
            this->f0x40_64 = v8;
            return as_f64(v8);
        }
        v9 = *(float_u *)&g_14a958364;
        v10 = this->f0x48_f32;
        v11 = this->f0x44_f32;
        v12 = v6 * v6 * v9;
        v13 = f32_fma(v9, v6 * (v7 + v7), 1.0f);
        v14 = v12 * v9;
        v15 = 1.0f / (v13 + v14);
        v16 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v16, v13, f32_fma(v11, v9, v14 * v10)) * v15;
        v17 = insert128(0x3f800000, as_u32(v15 * f32_fma(v12, v10 - v16, v11)), 0, 32);
    } else {
        sub_1454350b0(this);
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v17 = this->f0x4c_32;
    }
    this->f0x44_32 = v17;
    return as_f64(v17);
}

void class_1465b7cd0::sub_140988390(struct s_1400016d0_33 *a2)
{
    struct s_140988390_32 *v1;
    struct s_140988390_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t v5, v6, v7;
    uint8_t local_38[28];

    this->f0x76_8 = 0;
    v1 = (struct s_140988390_32 *)sub_144e63d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x236_8 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_140988390_33 *)sub_144efd1d0(a2, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    while (v3 != 2 || (uint8_t)(v2->f0xfa_8 - 12) >= 3) {
        v2 = (struct s_140988390_33 *)sub_144de6230(v2->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v4 = v2->f0x30_32;
        if (!(((uint32_t)28 >> (v4 & 0x1f)) & 1)) {
            return;
        }
        v3 = v4;
    }
    VCALL(v2, 71)(v2, local_38);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    if (__builtin_expect(!!(!(*(float_u *)&local_38[24] + -2.25f > as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)))), 0)) {
        this->f0x80_32 = 0;
    } else {
        this->f0x80_f32 = f32_max_x86(this->f0x80_f32, *(float_u *)(this->f0x8_64 + 76));
        this->f0x76_8 = 1;
    }
    return;
}

void class_1465b7cd0::sub_140988490(void *a2)
{
    uint64_t v1;
    struct s_140988490_34 *v2;
    struct s_140988490_35 *v3;
    float v4, v5;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    local_248 = *(uint128_t *)a2;
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76ed8;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[32] = 4;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v1;
    v2 = (struct s_140988490_34 *)sub_1452afc90(((struct s_140004850_16 *)(local_238)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140988490_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 34);
        if (v3 != NULL) {
            v4 = this->f0x80_f32;
            v5 = v3->f0x8_f32;
            this->f0x80_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v3->f0xc_f32, v4)));
        }
    }
    return;
}

void class_1465b7cd0::sub_140988590(struct class_1462e6510 *a2)
{
    void *v1;
    uint64_t v2, v5, v11;
    struct s_140988590_32 *v3;
    uint32_t v4, v6, v8;
    uint8_t v7;
    struct s_140988590_33 *v9;
    struct s_140988590_34 *v10;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v1 = 0;
    this->f0x78_8 = 0;
    this->sub_140988690(a2);
    v2 = ((uint64_t)(sub_144f96b80()));
    v3 = (struct s_140988590_32 *)sub_14507f990();
    if (v2 != 0) {
        this->f0x77_8 = 0;
    } else {
        v4 = v3->f0x88_32;
        if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 0)) {
            v5 = 0;
        } else {
            v6 = a2->f0xa0_32;
            v5 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
        }
        if (__builtin_expect(!!(v4 != 0 || (uint8_t)v5 != 0), 0)) {
            this->f0x77_8 = 1;
        } else {
            v7 = this->f0x7b_8;
            this->f0x77_8 = v7;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                return;
            }
        }
        this->f0x80_f32 = f32_max_x86(this->f0x80_f32, *(float_u *)(this->f0x8_64 + 56));
        v8 = a2->f0xa0_32;
        v9 = (struct s_140988590_33 *)sub_144f57850(v8);
        if (v9 != NULL) {
            sub_144d9d8a0((uint16_t)(v8 >> 16), &local_1c);
            v10 = (struct s_140988590_34 *)v9->f0x20_64;
            if (v10 != NULL) {
                v11 = *(uint64_u *)v10->f0xd8_64 + (uint64_t)local_1c * 112;
                *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)(v11 + 32), *(uint128_u *)(v11 + 16));
                this->f0x78_8 = 1;
            }
        }
    }
    return;
}

void class_1465b7cd0::sub_140988690(struct class_1462e6510 *a2)
{
    uint32_t v1, v4, v5, v8, v16;
    uint64_t v2, v10, v11;
    struct s_140988690_38 *v3;
    void *v6, *v9;
    struct s_140988690_33 *v7;
    struct s_140988690_34 *v12;
    struct s_140988690_36 *v13;
    uint8_t v14;
    struct s_140988690_37 *v15;

    v1 = this->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_144222f90(a2, ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32) != 0), 0)) {
                            return;
                        }
                    }
                }
            }
        }
    }
    this->f0x70_32 = 0x1ffff;
    this->f0x7b_8 = 0;
    v7 = (struct s_140988690_33 *)sub_14036b6c0(((void *)(*(uint64_u *)(sub_144fd3950() + 184))));
    v8 = v7->f0x4_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7->f0x8_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_140988690_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
        if (v12 == NULL || v12->f0x40_32 != 4 || v12->f0x3e_16 == 0) goto continue_b6;
        v13 = (struct s_140988690_36 *)sub_140aaaec0(*(uint32_u *)(v12->f0x20_64 + 32));
        if (v13 == NULL) goto continue_b6;
        if ((uint8_t)sub_144e8f2f0(v13, ((struct s_140001830_35 *)(&g_149a62770))) != 0) {
            v14 = v13->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            this->f0x70_32 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            this->f0x7b_8 = 1;
            return;
        }
    continue_b6:
        v11 = v11 + 8;
        if (v10 == v11) {
            return;
        }
    }
}

double class_1465b8240::vf1(void *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v9, v18;
    float v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v6;
    uint8_t local_3d;
    uint32_t local_3c;

    sub_1409880f0(((struct class_1465b8210 *)(this)));
    if (__builtin_expect(!!(this->f0x71_8 == 1), 0)) {
        local_3d = 0;
        local_3c = 0;
        if ((uint8_t)this->sub_144221d90(&local_3d, &local_3c) != 0) {
            v1 = local_3d;
            v2 = (rbx & 0xffffffffffffff00) | v1;
            if (v1 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
                this->f0x74_32 = v3;
            }
            if (*(int32_u *)(this->f0x8_64 + 48) >= 1) {
                if (this->f0x72_8 != 0) {
                    this->f0x72_8 = 1;
                    v4 = v2;
                    v5 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
                    goto L_b12;
                }
            }
            this->f0x72_8 = v1;
            if (v1 == 0) {
                v5 = as_f32(local_3c);
                v4 = 0;
            } else {
                v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v5 = f32_max_x86(as_f32(local_3c), this->f0x48_f32);
            }
        L_b12:
            this->f0x48_f32 = v5;
            this->sub_144221eb0(v4, a2);
        }
        v6 = (void *)this->f0x8_64;
        v7 = *(float_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)this->f0x72_8 ^ 1) << 2) + 24);
        this->f0x50_f32 = v7;
        v8 = f32_max_x86(0.0f, *(float_u *)(((char *)(v6)) + 32));
        this->f0x54_f32 = v8;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) {
            v9 = this->f0x48_64;
            this->f0x40_64 = v9;
            return as_f64(v9);
        }
        v10 = *(float_u *)&g_14a958364;
        v11 = this->f0x48_f32;
        v12 = this->f0x44_f32;
        v13 = v7 * v7 * v10;
        v14 = f32_fma(v10, v7 * (v8 + v8), 1.0f);
        v15 = v13 * v10;
        v16 = 1.0f / (v14 + v15);
        v17 = this->f0x40_f32;
        this->f0x40_f32 = f32_fma(v17, v14, f32_fma(v12, v10, v15 * v11)) * v16;
        v18 = insert128(0x3f800000, as_u32(v16 * f32_fma(v13, v11 - v17, v12)), 0, 32);
    } else {
        sub_1454350b0(((struct class_1465b8210 *)(this)));
        this->f0x48_32 = 0;
        this->f0x40_32 = 0;
        v18 = this->f0x4c_32;
    }
    this->f0x44_32 = v18;
    return as_f64(v18);
}

void class_1465bd9b0::sub_140988990(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_140988990_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_140988990_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (__builtin_expect(!!(v7->f0x2c_8 != 1 || this->f0x70_8 != 0), 1)) {
        v14 = 0;
    } else {
        v14 = this->f0x71_8;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x72_8 == 1), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            this->sub_140988110();
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        do {
            this->sub_140988a80(a3, v16);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < this->f0x14_32);
    }
    return;
}

void class_1465bd9b0::sub_140988a80(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v10, v13;
    struct s_140988a80_32 *v2;
    struct s_140988a80_33 *v5, *v9;
    struct s_1400d0320_1 *v6;
    void *v7, *v8, *v15, *v17;
    int64_t v11;
    uint16_t v12;
    struct s_140988a80_35 *v14, *v16;
    uint8_t local_30[16];

    v1 = a3;
    this->sub_140988c80(local_30, a2, v1);
    v2 = ((struct s_140095710_0 *)(*(ptr_u *)local_30));
    v2->f0x470_64 = 8196;
    v2->f0x868_32 = 390;
    v3 = v2->f0x0_64 + 31;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = v2->f0x0_64 + 31;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | 2;
    v5 = (struct s_140988a80_33 *)v2->f0x0_64;
    v5->f0x8_64 = sub_1452b3730(390);
    v2->f0x491_8 = 1;
    v5->f0x1f_8 = v5->f0x1f_8 | 0x20;
    if (*(uint8_t *)(this->f0x8_64 + 60) == 1) {
        *(uint64_u *)local_30 = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_14421f730;
        sub_1451ae490(v2, local_30);
    }
    v6 = (struct s_1400d0320_1 *)sub_144f96b80();
    if (v6 != NULL) {
        sub_144f64030(v2, v6, 0);
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)(v7)) + v1 * 40;
    v2->f0x618_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v9 = (struct s_140988a80_33 *)v2->f0x0_64;
        v10 = 0;
        v11 = 0;
    } else {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + 32) == 3), 0)) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(v8)));
        }
        v10 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_144ec6720();
            v12 = *(uint16_u *)(((char *)(v8)) + 28);
            v13 = (uint32_t)v12 << 6;
            v14 = (struct s_140988a80_35 *)sub_144f97130(v13);
            if (__builtin_expect(!!(v12 != 0 && v14 != NULL), 1)) {
                v15 = ((char *)((void *)v14)) + v13;
                v16 = v14;
                do {
                    *(v256_u *)(((char *)((void *)v16)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v16 = v256(0, 0, 0, 0);
                    v16->f0x20_64 = 0xffffffff00000000;
                    v16->f0x28_16 = 0xffff;
                    v16 = ((struct s_1400dd220_37 *)(((char *)((void *)v16)) + 64));
                } while (v16 != v15);
            }
            *(ptr_u *)v8 = v14;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v8)) + 36) = 1;
            v10 = *(uint64_u *)v8;
        }
        v9 = (struct s_140988a80_33 *)v2->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v8)) + 28);
    }
    sub_144f65500(((struct class_146208640 *)(v9)), ((void *)(v10)), v11, 0);
    *(ptr_u *)(v2->f0x0_64 + 16) = v8;
    sub_1400d0610(v2, 1);
    v2->f0x660_64 = 128;
    v2->f0x624_32 = 0;
    v17 = (void *)v2->f0x628_64;
    if ((uint64_t)v2 + 1584 != (uint64_t)v17 && v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    v2->f0x620_32 = 6;
    v2->f0x628_64 = 0;
    sub_144f67c80(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}

void class_1465bd9b0::sub_140988c80(void *a2, void *a3, uint64_t a4)
{
    uint64_t local_18;

    this->sub_140988cb0(&local_18, a3, a4);
    *(uint64_u *)a2 = local_18;
    return;
}

void class_1465bd9b0::sub_140988cb0(void *a2, void *a3, uint32_t a4)
{
    struct s_140988cb0_32 *v1;
    void *v2, *v19;
    uint32_t v3;
    uint64_t v4, v12, v13;
    v256_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t v14, v15, v16, v17, v18;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint8_t local_578[40];
    uint8_t local_550[1256];

    v1 = (struct s_140988cb0_32 *)sub_144f97130(2160);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 1584;
        memset(v1, 0, 2160);
        v1->f0x628_64 = (uint64_t)v2;
        v1->f0x620_32 = 6;
        v1->f0x660_32 = 128;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_578)));
        if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
            memcpy(v1, local_578, 1296);
        } else {
            v3 = *(uint32_u *)&local_578[36];
            *(v256_u *)v1 = *(v256_u *)local_578;
            v1->f0x20_64 = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    v1->f0x20_32 = v3;
                }
                memcpy(((char *)((void *)v1)) + 40, local_550, v4);
                v1->f0x24_32 = v3;
            }
            v5 = *(v256_u *)&local_550[1056];
            v6 = *(v256_u *)&local_550[1088];
            v7 = *(v256_u *)&local_550[1024];
            v8 = *(v256_u *)&local_550[1144];
            *(v256_u *)(((char *)((void *)v1)) + 1141) = *(v256_u *)&local_550[1101];
            *(v256_u *)(((char *)((void *)v1)) + 1128) = v6;
            *(v256_u *)(((char *)((void *)v1)) + 1096) = v5;
            v9 = *(v256_u *)&local_550[1176];
            v10 = *(v256_u *)&local_550[1208];
            v11 = *(v256_u *)&local_550[1224];
            *(v256_u *)(((char *)((void *)v1)) + 1064) = v7;
            *(v256_u *)(((char *)((void *)v1)) + 1184) = v8;
            *(v256_u *)(((char *)((void *)v1)) + 1248) = v10;
            *(v256_u *)(((char *)((void *)v1)) + 1216) = v9;
            *(v256_u *)(((char *)((void *)v1)) + 1264) = v11;
        }
        v1->f0x0_64 = (uint64_t)v1 + 1184;
    }
    v12 = a4;
    v13 = (v12 << 5) + (v12 << 6);
    sub_140988f30(&local_598, ((struct s_140988f30_1 *)(this->f0x88_64 + v13)), a3);
    sub_140988f30(&local_5a8, ((struct s_140988f30_1 *)(this->f0x88_64 + v13 + 48)), a3);
    v14 = local_5a8;
    v15 = local_598;
    v16 = *(uint32_u *)(this->f0x8_64 + ((uint64_t)this->f0x72_8 << 2) + 80);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (void *)sub_144febb80(v1);
    *(uint128_t *)local_578 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v15);
    local_588 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint128_t *)&local_578[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v14);
    sub_1453159b0(v19, local_578, &local_588);
    *(ptr_u *)a2 = v1;
    return;
}

void sub_140988f30(void *a1, struct s_140988f30_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20;
    void *v15;
    float v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a3)) + 48);
    v1 = a2->f0x10_32;
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, v2)));
    local_88 = v2;
    v6 = v_shuffle32x4(v5, local_88, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v6));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)a1 = v11;
    v12 = sub_1409890e0(((struct s_1409890e0_0 *)(a2)));
    if (__builtin_expect(!!(a2->f0x4_8 != 1), 0)) {
        local_98 = v11;
        v13 = (uint32_t)v12;
        v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_98, 0, 1, 2, 7);
    } else {
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)local_78 = 0;
        v15 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v15, a2->f0x0_32, local_68, local_78) == 0) {
            return;
        }
        v16 = *(float_u *)&local_78[8];
        v17 = *(float_u *)&local_68[8];
        local_a8 = v11;
        v18 = (uint128_t)as_u32(f32_fma(v16 - v17, as_f32((uint32_t)v12), v17));
        v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_a8, 0, 1, 2, 7);
    }
    v19 = v_fround_rtz32x4(v_fmul32x4(v14, v8));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return;
}

float sub_1409890e0(struct s_1409890e0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2;
    float v3;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return a1->f0x20_f32;
        }
        v2 = (void *)&g_14a945158;
    } else {
        v2 = (void *)&g_14a945154;
    }
    v3 = a1->f0x20_f32;
    v4 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v4 == 2), 0)) {
        v5 = as_u32(v3 * a1->f0x2c_f32);
    } else {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return v3 * a1->f0x28_f32;
        }
        v5 = as_u32(v3);
    }
    return as_f32(v5);
}

uint64_t class_1465b8210::sub_140989120(void *a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4, v7;

    v1 = this->f0x14_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(this->f0x18_64 + v3 + 32);
        if (v6 != 0 && v6 != 3) {
            this->sub_1456e1cd0((uint32_t)v4);
            sub_144e710b0(((struct s_1400cb5a0_34 *)(this->f0x18_64 + v3)));
            v5 = this->f0x14_32;
            v2 = (uint32_t)v2;
        } else {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v6 == 0));
        }
        v7 = this->f0x28_64 + (v4 << 3);
        *(float_u *)a3 = f32_max_x86(*(float_u *)a3, *(float_u *)v7);
        v4 = v4 + 1;
        *(uint8_t *)a2 = *(uint8_t *)a2 | *(uint8_t *)(v7 + 4);
        v3 = v3 + 40;
    } while (v4 < v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_1465bd9b0::sub_1409891d0(uint32_t a2)
{
    uint64_t v1, v2, v3, v10;
    void *v4, *v6, *v9;
    uint16_t v5;
    uint128_t v7, v8, v13, v14;
    float v11, v15;
    struct s_1409891d0_32 *v12;

    v1 = a2;
    v2 = this->f0x18_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 32) != 4) {
        return;
    }
    v3 = this->f0x28_64 + (v1 << 3);
    *(uint32_u *)v3 = 0;
    v4 = (void *)(v3 + 4);
    *(uint8_t *)v4 = 0;
    v5 = *(uint16_u *)(v2 + 30);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint128_t *)(((char *)(v6)) + 16);
    v8 = *(uint32_u *)(((char *)(v6)) + 44);
    if (v5 != 1) {
        v9 = ((char *)(v6)) + 108;
        v10 = (uint64_t)v5 - 1;
        do {
            v11 = *(float_u *)v9;
            if (as_f32((uint32_t)v8) > v11) {
                v8 = (uint128_t)as_u32(v11);
                v7 = *(uint128_t *)(((char *)(v9)) - 28);
            }
            v9 = ((char *)(v9)) + 64;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v12 = (struct s_1409891d0_32 *)this->f0x8_64;
    v13 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (v15 >= v12->f0x34_f32 && v12->f0x38_f32 >= v15) {
        *(uint32_u *)v3 = (uint32_t)sub_14421f8c0(v12->f0x24_32, v12->f0xc0_8, v8);
        *(uint8_t *)v4 = 1;
    }
    return;
}

void class_1465b8210::sub_140989290(uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v12;
    struct s_140989290_32 *v7;
    float v11, v13;
    uint8_t v14;
    uint64_t v15;
    uint32_t v16, v17;
    uint128_t local_28;

    v1 = ((char *)(a3)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = v_sub16x8(v2, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v4), v5, 0, 1, 2, 7);
    v7 = (struct s_140989290_32 *)this->f0x8_64;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v7->f0x28_f32;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v11 * v11;
    if (v7->f0x2c_8 == 1) {
        if (__builtin_expect(!!(this->f0x70_8 == 0), 0)) {
            v14 = this->f0x71_8;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v13) && v14 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(this->f0x72_8 == 1), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        if ((((uint32_t)v15 - this->f0x74_32 < *(uint32_u *)(this->f0x8_64 + 48)) | (uint8_t)a2) == 0) {
            sub_1454350b0(this);
            this->f0x48_32 = 0;
        }
    }
    *(uint128_t *)v3 = *(uint128_t *)v1;
    if (this->f0x14_32 != 0) {
        v16 = 0;
        for (;;) {
            this->sub_1456e1db0(a3, v16);
            v17 = v16 + 1;
            if (v17 >= this->f0x14_32) break;
            v16 = v17;
        }
    }
    return;
}

void sub_1409893b0(struct s_1409893b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7;
    uint8_t local_508[40];
    uint8_t local_4e0[1224];

    sub_1451ae520(((struct s_14010a590_0 *)(local_508)));
    if (*(uint8_t *)(*(uint64_u *)local_508 + 30) != 3) {
        memcpy(a1, local_508, 1264);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_508;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_508[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy(((char *)((void *)a1)) + 40, local_4e0, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_4e0[1024];
        v4 = *(v256_u *)&local_4e0[1056];
        v5 = *(v256_u *)&local_4e0[1088];
        *(v256_u *)(((char *)((void *)a1)) + 1141) = *(v256_u *)&local_4e0[1101];
        *(v256_u *)(((char *)((void *)a1)) + 1128) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 1096) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 1064) = v3;
        v6 = *(v256_u *)&local_4e0[1144];
        v7 = *(v256_u *)&local_4e0[1192];
        *(v256_u *)(((char *)((void *)a1)) + 1216) = *(v256_u *)&local_4e0[1176];
        *(v256_u *)(((char *)((void *)a1)) + 1184) = v6;
        *(v256_u *)(((char *)((void *)a1)) + 1232) = v7;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    return;
}

void sub_1409894c0(void *a1, struct s_1409894c0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20;
    void *v13;
    float v14, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a3)) + 48);
    v1 = a2->f0x10_32;
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, v2)));
    local_88 = v2;
    v6 = v_shuffle32x4(v5, local_88, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v6));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)a1 = v11;
    v12 = sub_1409890e0(((struct s_1409890e0_0 *)(a2)));
    if (__builtin_expect(!!(a2->f0x4_8 == 1), 0)) {
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)local_78 = 0;
        v13 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v13, a2->f0x0_32, local_68, local_78) == 0) {
            return;
        }
        v14 = *(float_u *)&local_78[8];
        v15 = *(float_u *)&local_68[8];
        local_a8 = v11;
        v16 = (uint128_t)as_u32(f32_fma(v14 - v15, as_f32((uint32_t)v12), v15));
        v17 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_a8, 0, 1, 2, 7);
    } else {
        local_98 = v11;
        v18 = (uint32_t)v12;
        v17 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f800000, 0x0), v11), local_98, 0, 1, 2, 7);
    }
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v8));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v19, u128(0xc2000000c2000000, 0xc2000000c2000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    return;
}

void class_1465bd9b0::sub_140989670()
{
    uint64_t v1, v2, v5, v6, v7, v8, v12, v14, v16;
    void *v3, *v4, *v9;
    struct s_144e510e0_0 *v10;
    uint32_t v11, v13;
    struct s_140989670_32 *v15;
    uint8_t local_38[16];

    this->sub_1409899c0();
    if (this->f0x14_32 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x18_64 + v1 * 40;
            sub_144e71130(*(uint32_u *)(v2 + 24));
            *(uint16_u *)(v2 + 30) = 0;
            *(uint32_u *)(v2 + 32) = 0;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b6;
            v4 = (void *)(v2 + 28);
            memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
            if (*(uint16_u *)v4 == 0) goto continue_b6;
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = *(uint64_u *)v2 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < *(uint16_u *)v4);
        continue_b6:
            v8 = this->f0x28_64 + (v1 << 3);
            *(uint32_u *)v8 = 0;
            *(uint8_t *)(v8 + 4) = 0;
            v1 = v1 + 1;
        } while (v1 < this->f0x14_32);
    }
    v9 = ((char *)((void *)this)) + 16;
    sub_1409898b0(((struct s_140003fc0_0 *)(local_38)), this->f0x84_32);
    sub_140989830(((struct s_140989830_0 *)(v9)), ((struct s_1456e2150_1 *)(local_38)));
    v10 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    v11 = *(uint32_u *)&local_38[4];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        do {
            sub_144e510e0(v10);
            v10 = ((struct class_1463708a0 *)(((char *)((void *)v10)) + 40));
            v12 = v12 - 40;
        } while (v12 != 0);
        v10 = ((struct class_1463708a0 *)(*(ptr_u *)&local_38[8]));
    }
    *(uint32_u *)&local_38[4] = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    v13 = this->f0x84_32;
    *(uint128_t *)local_38 = 0;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = (struct s_140989670_32 *)sub_144d9c140(4, v14);
        *(ptr_u *)&local_38[8] = v15;
        *(uint32_u *)local_38 = v13;
        do {
            if (v15 != NULL) {
                v15->f0x0_32 = 0;
                v15->f0x4_8 = 0;
            }
            v15 = ((struct s_1400554e0_0 *)(((char *)((void *)v15)) + 8));
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    *(uint32_u *)&local_38[4] = v13;
    sub_1456e2060(((struct s_1409cf100_0 *)(((char *)((void *)this)) + 32)), ((struct s_140058f30_0 *)(local_38)));
    *(uint32_u *)&local_38[4] = 0;
    v16 = *(uint64_u *)&local_38[8];
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    return;
}

struct s_140989830_0 *sub_140989830(struct s_140989830_0 *a1, struct s_1456e2150_1 *a2)
{
    struct s_144e510e0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_144e510e0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_144e510e0(v1);
            v1 = ((struct class_1463708a0 *)(((char *)((void *)v1)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (struct s_144e510e0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_1456e2150(a1, a2);
    return a1;
}

struct s_1409898b0_0 *sub_1409898b0(struct s_1409898b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_1409898b0_32 *v5;

    *(uint128_u *)a1 = 0;
    if (a2 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = sub_144d9c140(8, (v3 << 3) + (v3 << 5));
        a1->f0x8_64 = v2;
        a1->f0x0_32 = a2;
        v1 = a1->f0x4_32;
    }
    if (v1 == a2) {
        a1->f0x4_32 = a2;
        return a1;
    }
    v4 = v1;
    v5 = (struct s_1409898b0_32 *)(v2 + v4 * 40);
    if ((*(uint8_t *)&g_14abc3b78 & 1) == 0) {
        v6 = (v3 << 3) + (v3 << 5) - ((v4 << 3) + (v4 << 5));
        for (;;) {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                v5->f0x10_64 = 0;
                v5->f0x18_64 = 0x1ffffffff;
                v5->f0x20_32 = 0;
                v5->f0x24_8 = 0;
            }
            if (__builtin_expect(!!(v6 == 40), 1)) {
                a1->f0x4_32 = a2;
                return a1;
            }
            v5 = ((struct s_1400db110_32 *)(((char *)((void *)v5)) + 40));
            v6 = v6 - 40;
        }
    }
    v7 = (v3 << 3) + (v3 << 5) - ((v4 << 3) + (v4 << 5));
    do {
        if (v5 != NULL) {
            *(uint128_u *)v5 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0x1ffffffff;
            v5->f0x20_32 = 0;
            v5->f0x24_8 = 0;
        }
        v5 = ((struct s_1400db110_32 *)(((char *)((void *)v5)) + 40));
        v7 = v7 - 40;
    } while (v7 != 0);
    a1->f0x4_32 = a2;
    return a1;
}

void class_1465bd9b0::sub_1409899c0()
{
    struct s_1409899c0_32 *v1;
    float v2, v4, v5, v6, v8, v9;
    void *v3, *v12, *v14, *v17;
    uint32_t v7;
    uint128_t v10;
    uint32_t v11;
    uint64_t v13;
    v256_t v15, v16;
    uint8_t local_58[16];
    uint8_t local_48[16];

    this->f0x84_32 = 0;
    v1 = (struct s_1409899c0_32 *)this->f0x8_64;
    v2 = v1->f0x4c_f32;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_48 = 0;
    if (v2 >= 0.0f) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x40_32, local_48, local_58) != 0) {
            v4 = *(float_u *)&local_48[4];
            v5 = *(float_u *)&local_58[4] - v4;
            v6 = f32_fma(v5, 0.5f, v4) + v1->f0x48_f32;
            v7 = f32_to_i32_trunc(v5 * v2);
            if (__builtin_expect(!!(v7 < 2), 0)) {
                this->sub_140989b20(v6); return;
            }
            v8 = v5 * v1->f0x44_f32;
            v9 = v8 / (float)(v7 - 1);
            v10 = (uint128_t)as_u32(f32_fma(v8, -0.5f, v6));
            v11 = v7;
            for (;;) {
                this->sub_140989b20(v10);
                if (v11 == 1) {
                    return;
                }
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v9), 0, 32);
                v11 = v11 - 1;
            }
        }
    }
    v12 = ((char *)((void *)v1)) + 96;
    if (__builtin_expect(!!(this->f0x80_32 == 0), 0)) {
        sub_1456e2260(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), 1);
        v13 = this->f0x84_32;
    } else {
        v13 = 0;
    }
    v14 = (void *)this->f0x88_64;
    this->f0x84_32 = v13 + 1;
    v15 = *(v256_u *)v12;
    v16 = *(v256_u *)(((char *)((void *)v1)) + 128);
    v17 = ((char *)(v14)) + (uint64_t)(uint32_t)v13 * 96;
    *(v256_u *)(((char *)(v17)) + 64) = *(v256_u *)(((char *)((void *)v1)) + 160);
    *(v256_u *)(((char *)(v17)) + 32) = v16;
    *(v256_u *)v17 = v15;
    return;
}

void class_1465bd9b0::sub_140989b20(float a2)
{
    struct s_140989b20_32 *v1;
    uint32_t v2, v9;
    uint128_t v3, v4, v5, v8;
    v256_t v6, v13;
    uint64_t v7, v10;
    void *v11, *v12;
    uint8_t local_68[44];

    v1 = (struct s_140989b20_32 *)this->f0x8_64;
    v2 = v1->f0x70_32;
    v3 = *(uint128_t *)&v1->f0x70_32;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 160);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v6 = *(v256_u *)(((char *)((void *)v1)) + 120);
    *(v256_u *)&local_68[12] = *(v256_u *)(((char *)((void *)v1)) + 132);
    *(v256_u *)local_68 = v6;
    v7 = v1->f0xb8_64;
    v8 = *(uint128_u *)(((char *)((void *)v1)) + 168);
    v9 = this->f0x84_32;
    if (__builtin_expect(!!(v9 == this->f0x80_32), 0)) {
        sub_1456e2260(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = this->f0x84_32;
    } else {
        v10 = v9;
    }
    v11 = (void *)this->f0x88_64;
    this->f0x84_32 = v10 + 1;
    v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 96;
    *(uint32_u *)(((char *)(v12)) + 16) = v2;
    *(uint128_t *)v12 = v5;
    *(float_u *)(((char *)(v12)) + 20) = a2;
    v13 = *(v256_u *)&local_68[12];
    *(v256_u *)(((char *)(v12)) + 24) = *(v256_u *)local_68;
    *(v256_u *)(((char *)(v12)) + 36) = v13;
    *(float_u *)(((char *)(v12)) + 68) = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) + a2 - as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    *(uint128_u *)(((char *)(v12)) + 72) = v8;
    *(uint64_u *)(((char *)(v12)) + 88) = v7;
    return;
}
