#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"

void sub_1453e6220(struct s_1453e6220_0 *a1, float a2, float a3, float a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = f32_max_x86(0.0f, a4);
    v2 = *(float_u *)((a5 != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14abbef40) + 12) * a1->f0x18_f32;
    a1->f0x8_f32 = a3;
    a1->f0xc_f32 = v1;
    a1->f0x10_f32 = a2;
    v3 = a1->f0x0_f32;
    v4 = v3 - a2;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) || (v5 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)))), 0)) {
        if (!(1e-6f > a3)) {
            v6 = v2 * a3;
            v7 = a1->f0x4_f32;
            v8 = a3 * a3 * v2;
            v9 = f32_fma(v6 + v6, v1, 1.0f);
            v10 = v2 * v8;
            v11 = 1.0f / (v9 + v10);
            a1->f0x0_f32 = f32_fma(v7, v2, f32_fma(v3, v9, v10 * a2)) * v11;
            a1->f0x4_f32 = f32_fma(v8, a2 - v3, v7) * v11;
        } else {
            a1->f0x4_32 = 0;
            a1->f0x0_f32 = a2;
        }
    } else {
        a1->f0x0_f32 = a2;
    }
    a1->f0x18_32 = 0x3f800000;
    return;
}
