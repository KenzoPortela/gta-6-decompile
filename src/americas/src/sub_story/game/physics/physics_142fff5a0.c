#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int8_t sub_142fff5a0(struct s_142fff5a0_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v5, v17, v18, v19, v20, v21;
    uint32_t local_4c;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = a1->f0x58_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = f32_fma(a2, -0.017453292f, *(float_u *)&g_14a02cff8);
    sub_140d23130(&local_4c, a1);
    v6 = v_fmul32x4(v1, v1);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fcmp_olt32x4(v2, 0);
    v12 = v_select32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
    v13 = rcpps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v4);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14));
    v18 = v17 * v17;
    v19 = v18 * v18;
    v20 = f32_fma(v19 * v19 * v17, f32_fma(v18, f32_fma(v18, f32_fma(v18, f32_fma(v18, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v18 * v17, f32_fma(v18, f32_fma(v18, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v16 & (((uint32_t)v14 & 0x80000000) | 0x3fc90fdb)) + v17));
    v21 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v20 + as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v20), 0, 32))));
    if (local_4c == 0x415999f) {
        v21 = as_f32(as_u32(v21) ^ 0x80000000);
    }
    return v5 > v21;
}
