#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523e70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144e50e20.h"

void sub_145523e70(struct s_145523e70_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7;
    uint8_t v8, v9;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    sub_144e50e20(a1, a2, a3, a4);
    v4 = a1->f0x54_f32;
    v5 = f32_sqrt(f32_fma(-v4, v4, 1.0f)) / v4;
    v6 = v4 * a1->f0x40_f32;
    a1->f0x64_f32 = v6;
    a1->f0x60_f32 = v5 * v6;
    a1->f0x388_32 = v1;
    a1->f0x38c_f32 = v2;
    a1->f0x390_f32 = v3;
    v7 = f32_min_x86((1.0f - v2) / v2, 65504.0f);
    a1->f0x394_f32 = v7;
    a1->f0x398_f32 = f32_max_x86(v7, v5 * v3);
    a1->f0x39c_f32 = v3;
    v8 = a1->f0x3c2_8;
    if (0.05f > v7) {
        v9 = 64;
    } else {
        v9 = 0;
    }
    a1->f0x3c2_8 = (v8 & 0xbf) | v9;
    return;
}
