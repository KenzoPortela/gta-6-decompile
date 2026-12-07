#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069af0.h"
#include "americas/src/sub_story/game/task/ai_140133a50.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"

int32_t sub_142069af0(struct s_142069af0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17, v18, v19;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 80);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = v_fcmp_olt32x4(*(uint128_t *)(v1 + 96), 0);
    v9 = v_select32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    v10 = *(uint32_u *)(v1 + 88);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v9);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v14 = rcpps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13));
    v17 = v16 * v16;
    v18 = v17 * v17;
    v19 = f32_fma(v18 * v18 * v16, f32_fma(v17, f32_fma(v17, f32_fma(v17, f32_fma(v17, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v17 * v16, f32_fma(v17, f32_fma(v17, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v15 & (((uint32_t)v13 & 0x80000000) | 0x3fc90fdb)) + v16));
    a1->f0x4c_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v19 + as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v19), 0, 32)));
    return sub_14044d8f0(*(uint32_u *)(v1 + 156));
}
