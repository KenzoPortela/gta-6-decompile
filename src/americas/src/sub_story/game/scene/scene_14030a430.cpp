#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14030a430.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

uint64_t class_146648a20::vf14()
{
    struct s_14030a430_32 *v1;
    uint128_t v2, v12;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v13;

    v1 = (struct s_14030a430_32 *)this->f0x48_64;
    this->f0x60_32 = 0;
    ((void (*)(FD_ANYARGS))sub_14030a570)(v1->f0x44_32,   &v2);
    v3 = v1->f0x58_f32;
    this->f0x88_f32 = v3;
    this->f0x80_32 = v2;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = *(float_u *)&g_14a958364;
        v5 = this->f0x7c_f32;
        v6 = f32_fma(v3 * (v4 + v4), this->f0x8c_f32, 1.0f);
        v7 = v3 * v3 * v4;
        v8 = v7 * v4;
        v9 = 1.0f / (v6 + v8);
        v10 = this->f0x78_f32;
        v11 = v9 * f32_fma(v7, as_f32((uint32_t)v2) - v10, v5);
        v2 = (uint128_t)as_u32(f32_fma(v10, v6, f32_fma(v5, v4, v8 * as_f32((uint32_t)v2))) * v9);
    } else {
        v11 = this->f0x84_f32;
    }
    this->f0x78_32 = v2;
    this->f0x7c_f32 = v11;
    v12 = ((float (*)(FD_ANYARGS))sub_145210d50)(v1->f0x40_32, v2, v1->f0x48_32, v1->f0x4c_32, v1->f0x50_32, v1->f0x54_32,   &v13);
    this->f0x60_32 = v12;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = as_f32((uint32_t)v12) * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return v13;
}

void sub_14030a570(int32_t a1)
{
    ((fn_t)*(uint64_u *)(g_1465b9a10 + ((int64_t)a1 << 3)))(g_1465b9a10); return;
}
