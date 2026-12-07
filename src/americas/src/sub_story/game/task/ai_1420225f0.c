#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420225f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1420225f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    float v6, v7;
    uint128_t local_58;

    v1 = *(uint128_t *)(a1 + 208);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v1 = *(uint128_t *)(a1 + 160);
    }
    if ((*(uint8_t *)(a1 + 917) & 8) != 0) {
        v2 = *(uint128_t *)(a1 + 80);
        v3 = v_fsub32x4(v2, *(uint128_u *)(a1 + 128));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = (uint32_t)v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f < as_f32((uint32_t)v8)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(v8, as_u32(as_f32((uint32_t)v8) + -4.0f), 0, 32));
        v10 = v_fmuladd32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2);
        v11 = u128(0x4120000041700000, 0x4100000041200000);
    } else if ((*(uint8_t *)(a1 + 918) & 4) != 0) {
        v10 = *(uint128_t *)(a1 + 80);
        v11 = u128(0x4270000041700000, 0x41f0000042700000);
    } else {
        v10 = v_fmuladd32x4(v1, u128(0xc1c80000c1c80000, 0xc1c80000c1c80000), *(uint128_u *)(a1 + 80));
        v11 = u128(0x41f0000041700000, 0x4170000041f00000);
    }
    *(uint128_t *)a3 = v10;
    *(uint128_t *)a4 = v11;
    sub_144f7ac60(&local_58);
    v12 = local_58;
    v13 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000);
    *(uint128_t *)a2 = v20;
    *(uint128_t *)(a2 + 16) = v1;
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v14));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    *(uint128_t *)(a2 + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24), v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0x3f800000);
    return;
}
