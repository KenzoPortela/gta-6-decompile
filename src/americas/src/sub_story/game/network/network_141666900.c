#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141666900.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

void sub_141666900(struct s_141666900_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint64_t v54;

    v1 = *(uint128_t *)(a2 + 272);
    v2 = *(uint128_t *)(a2 + 288);
    v3 = *(uint128_t *)(a2 + 304);
    v4 = *(uint128_t *)((void *)a1 + 1216);
    v5 = *(uint128_t *)((void *)a1 + 1232);
    v6 = *(uint128_t *)((void *)a1 + 1248);
    v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1264), *(uint128_u *)(a2 + 320));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f || (v10 = v_fsub32x4(v5, v2), v11 = v_fsub32x4(v4, v1), v12 = v_fsub32x4(v6, v3), v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f)) {
        v19 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v6, v2), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v36 = a1->f0x524_32;
        v37 = a1->f0x528_32;
        v38 = a1->f0x530_32;
        v39 = a1->f0x518_32;
        v40 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v42 = a1->f0x508_32;
        v43 = v_fadd32x4(v_shuffle32x4(v33, v41, 0, 2, 4, 6), v_shuffle32x4(v33, v41, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v45 = a1->f0x504_32;
        v46 = v_fadd32x4(v_shuffle32x4(v34, v44, 0, 2, 4, 6), v_shuffle32x4(v34, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v27, v22, 0, 2, 4, 6), v_shuffle32x4(v27, v22, 1, 3, 5, 7));
        v48 = a1->f0x500_32;
        v49 = a1->f0x510_32;
        v50 = a1->f0x514_32;
        v51 = a1->f0x520_32;
        v52 = a1->f0x538_32;
        v53 = a1->f0x534_32;
        v54 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a1->f0x8_16 << 2)) * 608;
        *(uint128_t *)(v54 + 16) = v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v40)));
        *(uint128_t *)(v54 + 32) = v_fmuladd32x4(v46, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v40)));
        *(uint128_t *)(v54 + 48) = v_fmuladd32x4(v46, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v40)));
        *(uint128_t *)(v54 + 64) = v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v47, v35, 0, 2, 4, 6), v_shuffle32x4(v47, v35, 1, 3, 5, 7)))));
    }
    return;
}
