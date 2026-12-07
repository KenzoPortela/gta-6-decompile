#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"

float sub_145299a80(struct s_145299a80_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v6, v11;
    uint128_t v4, v5, v7, v8, v9, v10;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = (as_f32((uint32_t)a2) - a1->f0xc_f32) / v1;
    v3 = a1->f0x20_f32;
    v4 = v_shuffle32x4(a2, (uint128_t)as_u32(f32_fma(v1, as_f32((uint32_t)a2), a1->f0x10_f32)), 0, 4, 2, 3);
    v5 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v5)), 0, 32), v5, (uint128_t)as_u32(f32_min_x86(v3, v2))));
    a1->f0x14_f32 = v6;
    v7 = a1->f0x18_64;
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_select32x4(v_fcmp_olt32x4(v4, v8), v8, v_fmin_x86_32x4(v7, v4));
    v10 = v_fmul32x4(v9, (uint128_t)a1->f0x0_64);
    a1->f0xc_64 = v9;
    v11 = f32_fma(v6, a1->f0x8_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    a1->f0x24_f32 = v11;
    return v11;
}
