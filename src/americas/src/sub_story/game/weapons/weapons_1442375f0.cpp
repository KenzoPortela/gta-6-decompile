#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442375f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"

float class_1465bdc80::vf1()
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v2;

    v1 = this->f0x18_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = this->f0x10_32;
        v3 = this->f0x14_f32;
    } else {
        v4 = *(float_u *)&g_14a958364;
        v5 = this->f0x10_f32;
        v6 = this->f0xc_f32;
        v7 = f32_fma(v1 * (v4 + v4), this->f0x1c_f32, 1.0f);
        v8 = v1 * v1 * v4;
        v9 = v8 * v4;
        v10 = 1.0f / (v7 + v9);
        v11 = this->f0x8_f32;
        v2 = as_u32(f32_fma(v11, v7, f32_fma(v6, v4, v9 * v5)) * v10);
        v3 = v10 * f32_fma(v8, v5 - v11, v6);
    }
    this->f0x8_32 = v2;
    this->f0xc_f32 = v3;
    return as_f32(v2);
}
