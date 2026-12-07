#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c6ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1411c6ca0(struct s_1411c6ca0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    int32_t v55;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(a2 + 32);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = *(uint128_t *)(a2 + 48);
    v7 = v_fmuladd32x4(v1, v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_shuffle32x4(v3, v2, -1, 4, -1, -1);
    v11 = v_fmuladd32x4(v2, v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v9, v_shuffle32x4(0x3f800000, v1, 0, -1, 4, -1));
    v14 = v_fmul32x4(v9, v_shuffle32x4(0xbf800000, v1, 0, -1, 4, -1));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v18 = v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4)));
    v19 = v_fmul32x4(v17, v_shuffle32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5));
    v20 = v_shuffle32x4(v_fmul32x4(v18, v6), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v6), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = (uint32_t)v19;
    v26 = v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v4)));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v6), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v18, v26, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_shuffle32x4(v18, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v26, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    v31 = v_fmul32x4(v17, v_shuffle32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000), 0, 4, 1, 5));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v3, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v4)));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v6), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v3), *(uint128_t *)a5, v6), v3), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v3, *(uint128_u *)a6, v_fneg32x4(v6)), v3), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v22, v33, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v_shuffle32x4(v22, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v33, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    v42 = v_shuffle32x4(v30, v41, 2, 6, 3, 7);
    v43 = v_shuffle32x4(v30, v41, 0, 4, 1, 5);
    v44 = v_shuffle32x4(v3, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v45 = v_shuffle32x4(v29, v40, 2, 6, 3, 7);
    v46 = v_shuffle32x4(v29, v40, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v_shuffle32x4(v3, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 0, 2, 6, 3, 7);
    v48 = v_shuffle32x4(v44, 0, 2, 6, 3, 7);
    *(uint128_t *)a1 = v46;
    *(uint128_t *)((void *)a1 + 16) = v45;
    *(uint128_t *)((void *)a1 + 32) = v43;
    *(uint128_t *)((void *)a1 + 48) = v42;
    v49 = v_shuffle32x4(v47, v48, 2, 6, 3, 7);
    v50 = v_shuffle32x4(v47, v48, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v44, v3, 5, 1, -1, -1);
    v52 = v_shuffle32x4(v3, v44, 0, 4, -1, -1);
    *(uint128_t *)((void *)a1 + 64) = v52;
    *(uint128_t *)((void *)a1 + 80) = v51;
    *(uint128_t *)((void *)a1 + 96) = v50;
    *(uint128_t *)((void *)a1 + 112) = v49;
    v53 = v_umax32x4(~(v_fcmp_oeq32x4(v46, 0) & v_fcmp_oeq32x4(v45, 0) & v_fcmp_oeq32x4(v42, 0) & v_fcmp_oeq32x4(v43, 0)) & u128(0x400000003, 0x200000001), ~(v_fcmp_oeq32x4(v52, 0) & v_fcmp_oeq32x4(v51, 0) & v_fcmp_oeq32x4(v49, 0) & v_fcmp_oeq32x4(v50, 0)) & u128(0x800000007, 0x600000005));
    v54 = v_smax32x4(v53, v_shuffle32x4(v53, v53, 2, 3, 2, 3));
    v55 = v_smax32x4(v54, v_shuffle32x4(v54, v54, 1, 1, 1, 1));
    a1->f0x80_32 = v55 < 8 ? v55 : 8;
    return;
}
