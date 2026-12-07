#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_142076440.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1438fea40(void *a1, int32_t a2, struct s_1438fea40_2 *a3)
{
    uint64_t v1;
    void *v2, *v7, *v8, *v9, *v14;
    uint128_t v3, v4, v5, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    v256_t v6;
    struct s_142076440_0 *v44;

    v1 = a2;
    sub_1450bc1b0(a1 + (v1 << 4) + 1536, a3);
    v2 = a1 + (v1 << 7);
    *(uint8_t *)(v2 + 1898) = 1;
    *(uint32_u *)(v2 + 1888) = a2;
    v3 = *(uint128_t *)((void *)a3 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = *(v256_u *)((void *)a3 + 64);
    *(uint64_u *)(v2 + 1832) = a3->f0x68_64;
    v7 = v2 + 1824;
    *(uint64_u *)v7 = a3->f0x60_64;
    v8 = v2 + 1792;
    *(v256_u *)v8 = v6;
    v9 = v2 + 1840;
    *(uint128_t *)v9 = v5;
    v10 = *(uint128_t *)((void *)a3 + 80);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&a3->f0x60_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = (uint32_t)v11;
    v13 = v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)v7);
    v14 = v2 + 1808;
    v15 = v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)v14);
    v16 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v8);
    *(uint128_t *)v7 = v13;
    v17 = *(uint128_t *)(a1 + 0xbd030);
    v18 = *(uint128_t *)(a1 + 0xbd020);
    v19 = *(uint128_t *)(a1 + 0xbd040);
    v20 = v_fsub32x4(v5, *(uint128_u *)(a1 + 0xbd050));
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v23, v_fmul32x4(v22, v21));
    v28 = v_fmuladd32x4(v_fneg32x4(v21), v26, v_fmul32x4(v25, v23));
    v29 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fmul32x4(v26, v24));
    v30 = v_shuffle32x4(v_fmul32x4(v27, v19), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rcpps(v32);
    v34 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v35 = v_fcmp_une32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
    v36 = v_shuffle32x4(v29, v27, 0, 4, 1, 5);
    v37 = v_fmul32x4(v35, v_shuffle32x4(v36, v34, 0, 4, 1, 5));
    v38 = v_fmul32x4(v35, v_shuffle32x4(v36, v34, 2, 6, 3, 7));
    v39 = v_fmul32x4(v35, v_shuffle32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v40 = (uint32_t)v16;
    v41 = (uint32_t)v15;
    *(uint128_t *)v8 = v_fmuladd32x4(v39, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v42 = (uint32_t)v13;
    *(uint128_t *)v14 = v_fmuladd32x4(v39, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v43 = (uint32_t)v20;
    *(uint128_t *)v7 = v_fmuladd32x4(v39, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    *(uint128_t *)v9 = v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v44 = (struct s_142076440_0 *)sub_144e34260(a3->f0x9c_32);
    if (v44 == NULL) {
        return;
    }
    sub_142076440(v44); return;
}
