#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537b700.h"

void sub_14537b700(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(a2 + 32);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = *(uint128_t *)(a2 + 48);
    v7 = v_fmuladd32x4(v1, v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v3, v2, -1, 4, -1, -1);
    v10 = v_fmuladd32x4(v2, v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v13 = v_fmul32x4(v12, v_shuffle32x4(0x3f800000, v1, 0, -1, 4, -1));
    v14 = v_fmul32x4(v12, v_shuffle32x4(0xbf800000, v1, 0, -1, 4, -1));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v18 = v_fmul32x4(v17, v_shuffle32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5));
    v19 = v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4)));
    v20 = (uint32_t)v18;
    v21 = v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4)));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v21, v6), 0, 0, 1, 2, 7);
    v25 = v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v4)));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v25, v6), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_shuffle32x4(v21, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v25, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    v30 = v_fmul32x4(v17, v_shuffle32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000), 0, 4, 1, 5));
    v31 = (uint32_t)v30;
    v32 = v_fmuladd32x4(v3, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v4)));
    v33 = v_shuffle32x4(v21, v25, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v19, v32, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, v6), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_shuffle32x4(v19, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), v_shuffle32x4(v32, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), 2, 6, 3, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v29, v37, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v29, v37, 2, 6, 3, 7);
    return;
}
