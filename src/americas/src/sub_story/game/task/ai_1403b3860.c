#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b3860.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"

void sub_1403b3860(struct s_1403b3860_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v4, *v10, *v48;
    uint64_t v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = *(uint128_t *)(a2 + 32);
    v4 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0xc_8 & 0xfe) != 0), 0)) {
        v5 = *(uint128_t *)(v4 + 32);
        v6 = *(uint128_t *)v4;
        v7 = *(uint128_t *)(v4 + 16);
        v8 = *(uint128_t *)(v4 + 48);
        v9 = 1;
        do {
            v10 = *(ptr_u *)((void *)a1 + (v9 << 3) + 16);
            v11 = *(uint128_t *)v10;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v6), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v11, v5), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v1))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else {
                v21 = *(uint128_t *)(v10 + 32);
                v22 = *(uint128_t *)(v10 + 16);
                v23 = v_shuffle32x4(v_fmul32x4(v21, v6), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v_fmul32x4(v21, v7), 0, 0, 1, 2, 7);
                v25 = v_shuffle32x4(v_fmul32x4(v21, v5), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v29 = v_shuffle32x4(v_fmul32x4(v22, v7), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v1)));
                v32 = v_shuffle32x4(v_fmul32x4(v22, v6), 0, 0, 1, 2, 7);
                v33 = v_shuffle32x4(v_fmul32x4(v22, v5), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v36 = v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v1)));
                v37 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v31);
                v41 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                v42 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v43 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v41, v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v18 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v46, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
                v19 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
            }
            v48 = v10 + 48;
            v49 = v_fsub32x4(*(uint128_t *)v48, v8);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v6), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v49, v7), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v49, v5), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v56 = v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v1)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56, u128(0x4974240049742400, 0x4974240049742400))) & 7) == 0) goto continue_b7;
            }
            v56 = 0;
        continue_b7:
            *(uint128_t *)v10 = v18;
            *(uint128_t *)(v10 + 16) = v19;
            *(uint128_t *)(v10 + 32) = v20;
            *(uint128_t *)v48 = v56;
            v9 = v9 + 1;
        } while (v9 < a1->f0xc_8);
        v4 = (void *)a1->f0x10_64;
    }
    *(uint128_t *)v4 = v1;
    *(uint128_t *)(v4 + 16) = v2;
    *(uint128_t *)(v4 + 32) = v3;
    *(uint128_t *)(v4 + 48) = 0;
    sub_145322af0(a1); return;
}
