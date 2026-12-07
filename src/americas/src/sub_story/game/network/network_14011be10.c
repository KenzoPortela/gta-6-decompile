#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011be10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_14011be10(void *a1, void *a2, float a3, struct s_14011be10_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    float v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v4;

    v1 = a5;
    v3 = *(uint128_t *)a6;
    v2 = a3 * 0.025f;
    v4 = a2 + 16;
    v5 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 0.25f);
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v4, v3), v3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a1 = v18;
    *(uint128_t *)(a1 + 16) = v11;
    v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    *(uint128_t *)(a1 + 32) = v19;
    v20 = a4->f0x0_32;
    v21 = a4->f0x4_32;
    v22 = a4->f0x8_32;
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(0, v19, v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(0, v18, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(a2 + 48)))))))));
    return;
}
