#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"

float class_1465bc570::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_14066edc0(a3);
    this->vt->vf30(this);
    v1 = sub_14066ed40(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

float sub_14066ed40(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0x3f800000;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(a2)) + v2);
            VCALL(v4, 4)(v4, a3);
            v5 = VCALL(v4, 5)(v4);
            v3 = as_u32(as_f32((uint32_t)v5) * as_f32(v3));
            v2 = v2 + 8;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return as_f32(v3);
            }
        }
    }
    return 1.0f;
}

void class_1465bc570::sub_14066edc0(uint8_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_14066ef00(((struct class_146648c70 *)(this->f0x8_64)), this->f0x70_64, ((void *)(this->f0x78_64)), this->f0x80_64, this->f0x88_64, this->f0x50_8 & 1, a2, this->f0x90_32, this->f0x94_32, ((uint64_t)(((char *)((void *)this)) + 88)));
    if ((this->f0x50_8 & 1) != 0) {
        v1 = 1.0f;
    } else {
        v1 = 0.0f;
    }
    this->f0x60_f32 = v1;
    v2 = this->f0x68_f32;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))), 0)) {
        v3 = *(float_u *)&g_14a958364;
        v4 = this->f0x5c_f32;
        v5 = f32_fma(v2 * (v3 + v3), this->f0x6c_f32, 1.0f);
        v6 = v2 * v2 * v3;
        v7 = v6 * v3;
        v8 = 1.0f / (v5 + v7);
        v9 = this->f0x58_f32;
        v10 = v8 * f32_fma(v6, v1 - v9, v4);
        v1 = f32_fma(v9, v5, f32_fma(v4, v3, v7 * v1)) * v8;
    } else {
        v10 = this->f0x64_f32;
    }
    this->f0x58_f32 = v1;
    this->f0x5c_f32 = v10;
    this->f0x3c_32 = as_u32(v1);
    return;
}

void sub_14066ef00(struct class_146648c70 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_14066ef00_32 *v1;
    uint128_t v2;

    v1 = (struct s_14066ef00_32 *)a10;
    ((struct class_146641560 *)(a1))->sub_14066ef80(a2, a3, a4, a5, a6, a7, a8, a9);
    sub_145244440(  ((uint128_t)(&v2)));
    v1->f0x10_32 = v2;
    v1->f0x14_f32 = f32_max_x86(0.0f, a1->f0x48_f32);
    return;
}

uint128_t class_146641560::sub_14066ef80(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    void *v1;
    float v2, v3;
    uint8_t v4;
    uint128_t v5;
    struct s_14066eff0_2 *v6;

    v1 = (void *)a5;
    v2 = as_f32(a9);
    v3 = as_f32(a8);
    v4 = a6;
    if (a7 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (!(v2 > -1e-6f)) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14066eff0)(a4, v1, ((struct s_14002b5a0_0 *)(this->f0x38_64)))));
        }
        v5 = (uint128_t)as_u32(v2);
    } else {
        if (__builtin_expect(!!(!(v3 > -1e-6f)), 1)) {
            v6 = (struct s_14066eff0_2 *)this->f0x30_64;
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_14066eff0)(a2, a3, v6)));
        }
        v5 = (uint128_t)as_u32(v3);
    }
    return v5;
}

void sub_14066eff0(uint64_t a1, void *a2, struct s_14066eff0_2 *a3)
{
    return;
}
