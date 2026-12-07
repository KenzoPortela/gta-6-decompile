#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425073b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void sub_1425073b0(void *a1, uint32_t a2, struct s_1425073b0_2 *a3)
{
    struct s_1425073b0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v38, *v42;
    struct s_1425073b0_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63;
    v256_t v61;
    uint64_t v64;
    uint8_t local_c8[64];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4 + v2 * v1->f0x8_32;
        v6 = (struct s_1425073b0_33 *)sub_144faf160(*(uint32_u *)(v5 + 156));
        if (v6 == NULL || v6->f0xb7_8 == 0) {
            v7 = *(uint128_t *)(v5 + 112);
            v8 = *(uint128_t *)((void *)a3 + 16);
            v9 = *(uint128_t *)((void *)a3 + 32);
            v10 = *(uint32_u *)(v5 + 88);
            v11 = *(uint32_u *)(v5 + 104);
            v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v7);
            v18 = *(uint128_t *)a3;
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v_fneg32x4(v13), v20, v_fmul32x4(v12, v19));
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v12, v_fmul32x4(v14, v13));
            v23 = v_fmuladd32x4(v_fneg32x4(v19), v14, v_fmul32x4(v15, v20));
            v24 = v_shuffle32x4(v_fmul32x4(v21, v9), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = rcpps(v27);
            v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
            v30 = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
            v31 = v_fmul32x4(v29, v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v32 = a3->f0x30_32;
            v33 = v_fmul32x4(v29, v_shuffle32x4(v30, v26, 0, 4, 1, 5));
            v34 = a3->f0x34_32;
            v35 = v_fmul32x4(v29, v_shuffle32x4(v30, v26, 2, 6, 3, 7));
            v36 = a3->f0x38_32;
            v37 = *(uint32_u *)(v5 + 72);
            v38 = v5 + 64;
            v39 = *(uint32_u *)v38;
            v40 = *(uint32_u *)(v5 + 68);
            v41 = *(uint32_u *)(v5 + 80);
            v42 = v5 + 96;
            v43 = *(uint32_u *)v42;
            v44 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
            v45 = *(uint32_u *)(v5 + 84);
            v46 = (uint32_t)v17;
            v47 = *(uint128_t *)(a1 + 112);
            v48 = v_fmuladd32x4(v31, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v49 = *(uint32_u *)(v5 + 100);
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = *(uint128_t *)(a1 + 64);
            v52 = (uint32_t)v44;
            v53 = v_fmuladd32x4(v31, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v54 = v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
            v55 = *(uint128_t *)(a1 + 80);
            v56 = *(uint128_t *)(a1 + 96);
            v57 = (uint32_t)v48;
            v58 = (uint32_t)v54;
            v59 = (uint32_t)v53;
            v60 = v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v47))));
            v61 = *(v256_u *)v42;
            *(v256_u *)local_c8 = *(v256_u *)v38;
            *(v256_u *)&local_c8[32] = v61;
            *(uint128_t *)local_c8 = v_fmuladd32x4(v56, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v63 = v_fround_rtz32x4(v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62)));
            v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
            *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
            *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))), *(uint128_u *)&local_c8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), *(uint128_u *)&local_c8[32], 0, 1, 2, 7);
            VCALL(v5, 46)(v5, local_c8, 1, 1, 1);
        }
    }
    return;
}
