#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216e80.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

uint64_t class_146648280::sub_144216e80()
{
    uint128_t v1, v12;
    struct class_146641540 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v13;

    ((void (*)(FD_ANYARGS))sub_144216f90)(*(uint32_u *)(this->f0x8_64 + 8),   &v1);
    v2 = (struct class_146641540 *)this->f0x8_64;
    v3 = v2->f0x20_f32;
    this->f0x28_f32 = v3;
    this->f0x20_32 = v1;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v4 = this->f0x24_f32;
    } else {
        v5 = *(float_u *)&g_14a958364;
        v6 = this->f0x1c_f32;
        v7 = f32_fma(v3 * (v5 + v5), this->f0x2c_f32, 1.0f);
        v8 = v3 * v3 * v5;
        v9 = v8 * v5;
        v10 = 1.0f / (v7 + v9);
        v11 = this->f0x18_f32;
        v4 = v10 * f32_fma(v8, as_f32((uint32_t)v1) - v11, v6);
        v1 = (uint128_t)as_u32(f32_fma(v11, v7, f32_fma(v6, v5, v9 * as_f32((uint32_t)v1))) * v10);
    }
    this->f0x18_32 = v1;
    this->f0x1c_f32 = v4;
    v12 = ((float (*)(FD_ANYARGS))sub_145210d50)(v2->f0x1c_32, v1, v2->f0xc_32, v2->f0x10_32, v2->f0x14_32, v2->f0x18_32,   &v13);
    this->f0x10_32 = v12;
    return v13;
}

void sub_144216f90(int32_t a1)
{
    ((fn_t)*(uint64_u *)(g_1465b72c0 + ((int64_t)a1 << 3)))(g_1465b72c0); return;
}
