#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1f770.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/system/system_1408ea200.h"

float class_1465bc670::vf5(uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3, v4;

    this->f0x48_32 = this->f0x40_32;
    this->f0x50_8 = this->f0x50_8 & 0xef;
    this->sub_140b1f800(a3);
    this->vt->vf30(this);
    v1 = sub_14066ed40(this->f0x14_32, ((void *)(this->f0x18_64)), ((void *)(a2)));
    v2 = as_f32((uint32_t)v1) * this->f0x40_f32;
    this->f0x40_f32 = v2;
    v3 = this->f0x48_f32;
    v4 = v2 - v3;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        this->f0x50_8 = (this->f0x50_8 & 0xdf) | ((v2 > v3) << 5);
    }
    return v2;
}

void class_1465bc670::sub_140b1f800(uint8_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_140b1f940(((struct class_146648c90 *)(this->f0x8_64)), this->f0x70_64, ((void *)(this->f0x78_64)), this->f0x80_64, this->f0x88_64, this->f0x50_8 & 1, a2, this->f0x90_32, this->f0x94_32, ((uint64_t)(((char *)((void *)this)) + 88)));
    if ((this->f0x50_8 & 1) != 0) {
        v1 = 1.0f;
    } else {
        v1 = 0.0f;
    }
    this->f0x60_f32 = v1;
    v2 = this->f0x68_f32;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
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

void sub_140b1f940(struct class_146648c90 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140b1f940_32 *v1;

    v1 = (struct s_140b1f940_32 *)a10;
    v1->f0x10_32 = (uint32_t)((struct class_146641560 *)(a1))->sub_14066ef80(a2, a3, a4, a5, a6, a7, a8, a9);
    v1->f0x14_f32 = f32_max_x86(0.0f, a1->f0x48_f32);
    return;
}
