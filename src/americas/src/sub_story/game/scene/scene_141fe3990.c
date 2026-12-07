#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3990.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

void sub_141fe3990(float a1, void *a2, float a3, void *a4)
{
    float v1, v6, v7, v9, v10;
    uint128_t v2, v3, v4, v5, v8;
    uint128_t local_68;

    v1 = f32_fma(a1, -0.13333334f, -0.33333334f);
    v2 = v_select32x4(insert128(0xbe088889, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v1), -0.8f, 1.0f)), 0, 32));
    sub_144f8c5c0(&local_68);
    v3 = v_fsub32x4(local_68, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v9 = as_f32((uint32_t)v8) * 0.033333335f;
    v10 = v9 + -3.0000002f;
    *(float_u *)a4 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), 0x3f800000, ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x40800000, as_u32(4.0f - v9), 0, 32))), as_f32((uint32_t)v2) * (*(float_u *)a4 - a3), a3);
    return;
}
