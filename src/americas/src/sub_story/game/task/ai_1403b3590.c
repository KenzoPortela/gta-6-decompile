#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b3590.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"

void sub_1403b3590(struct s_1403b3590_0 *a1)
{
    void *v1, *v15;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint64_t v10;
    v256_t v36;
    uint8_t local_b8[48];

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint128_t *)((void *)a1 + 272);
    v3 = *(uint128_t *)(v1 + 128);
    v4 = *(uint128_t *)(v1 + 80);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v6, v8));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = ((uint128_t)v10 << 64) | v10;
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v11, 0, 1, 2, 4);
    v13 = v_shuffle32x4(0, *(uint128_u *)(v1 + 96), 4, 5, 6, 3);
    v14 = v_shuffle32x4(0, *(uint128_u *)(v1 + 112), 4, 5, 6, 3);
    v15 = (void *)a1 + 144;
    v16 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = a1->f0x148_32;
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v23, *(uint128_u *)((void *)a1 + 288));
    v25 = v_fmul32x4(v23, *(uint128_u *)((void *)a1 + 304));
    v26 = v_fmul32x4(v23, v2);
    v27 = (uint32_t)v26;
    v28 = (uint32_t)v24;
    v29 = (uint32_t)v25;
    v30 = a1->f0x144_32;
    v31 = a1->f0x140_32;
    *(uint128_t *)v15 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4)));
    v32 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v12)));
    v33 = v_shuffle32x4(v32, v11, 0, 1, 2, 4);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v8));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    *(uint128_t *)((void *)a1 + 160) = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v4))), 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 176) = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v4))), 0, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 192) = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    v36 = *(v256_u *)((void *)a1 + 48);
    *(v256_u *)&local_b8[16] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)local_b8 = v36;
    sub_14523ced0(v15, local_b8, (void *)a1 + 96);
    return;
}
