#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32da0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"

void sub_145f32da0(struct s_145f32da0_0 *a1, struct s_145f32da0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11, v12, v13;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v2);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v4);
    v7 = rcpps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = as_f32((uint32_t)v_select32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v6));
    v10 = v9 * v9;
    v11 = v10 * v10;
    v12 = f32_fma(v11 * v11 * v9, f32_fma(v10, f32_fma(v10, f32_fma(v10, f32_fma(v10, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v10 * v9, f32_fma(v10, f32_fma(v10, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v8 & (((uint32_t)v6 & 0x80000000) | 0x3fc90fdb)) + v9));
    v13 = a2->f0x0_f32;
    a1->f0x6c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), insert128(0x3b3bd74a, as_u32(v12 + as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v12), 0, 32)));
    return;
}
