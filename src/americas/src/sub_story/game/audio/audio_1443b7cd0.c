#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b7cd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"

void sub_1443b7cd0(void *a1, void *a2, struct s_1443b7cd0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v11, v14, v57, v58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = *(uint128_t *)(a1 + 48);
    v5 = *(uint128_t *)(a1 + 64);
    v6 = *(uint128_t *)(a1 + 80);
    v7 = *(uint128_t *)(a1 + 96);
    v8 = *(uint128_t *)(a1 + 112);
    v9 = v_fmul32x4(v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v1), v2), v3), v4), v5), v6), v7), v8), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v1), v2), v3), v4), v5), v6), v7), v8)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = 0;
    v11 = 3.4028235e38f;
    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v13 = 0xbf800000;
    do {
        v14 = as_f32((uint32_t)v10) + 1.5707964f;
        v15 = as_u128(sinf(v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_shuffle32x4(v_shuffle32x4(v15, as_u128(cosf(v14)), 0, 4, -1, -1), v15, 0, 1, -1, 4);
        v17 = v_shuffle32x4(v_fmul32x4(v9, v16), 0, 0, 1, 2, 7);
        v18 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_shuffle32x4(v_shuffle32x4(v18, as_u128(cosf(v10)), 0, 4, -1, -1), v18, 0, 1, -1, 4);
        v20 = v_shuffle32x4(v_fmul32x4(v9, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v17, v20, 0, 2, 4, 6), v_shuffle32x4(v17, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_fmul32x4(v1, v19), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v1, v16), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v21, 0, 0, 2, 4, 6), v_shuffle32x4(v21, 0, 1, 3, 5, 7));
        v26 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v24, 0, 0, 2, 4, 6), v_shuffle32x4(v24, 0, 1, 3, 5, 7)), v25);
        v27 = v_shuffle32x4(v_fmul32x4(v2, v19), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v2, v16), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        v30 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v29, 0, 0, 2, 4, 6), v_shuffle32x4(v29, 0, 1, 3, 5, 7)), v25);
        v31 = v_shuffle32x4(v_fmul32x4(v3, v19), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v3, v16), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v34 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v33, 0, 0, 2, 4, 6), v_shuffle32x4(v33, 0, 1, 3, 5, 7)), v25);
        v35 = v_shuffle32x4(v_fmul32x4(v4, v19), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v4, v16), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
        v38 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v37, 0, 0, 2, 4, 6), v_shuffle32x4(v37, 0, 1, 3, 5, 7)), v25);
        v39 = v_shuffle32x4(v_fmul32x4(v5, v19), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v5, v16), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        v42 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v41, 0, 0, 2, 4, 6), v_shuffle32x4(v41, 0, 1, 3, 5, 7)), v25);
        v43 = v_shuffle32x4(v_fmul32x4(v6, v19), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v6, v16), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        v46 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v45, 0, 0, 2, 4, 6), v_shuffle32x4(v45, 0, 1, 3, 5, 7)), v25);
        v47 = v_shuffle32x4(v_fmul32x4(v7, v19), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v7, v16), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        v50 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v49, 0, 0, 2, 4, 6), v_shuffle32x4(v49, 0, 1, 3, 5, 7)), v25);
        v51 = v_shuffle32x4(v_fmul32x4(v8, v19), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v8, v16), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
        v54 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v53, 0, 0, 2, 4, 6), v_shuffle32x4(v53, 0, 1, 3, 5, 7)), v25);
        v55 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(0, v_fmax_x86_32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26)), v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30)), v_fmax_x86_32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34)), v_fmax_x86_32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38)), v_fmax_x86_32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42)), v_fmax_x86_32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46)), v_fmax_x86_32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50)), v_fmax_x86_32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54));
        v56 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
        v57 = as_f32((uint32_t)v56) * as_f32((uint32_t)v55);
        if (__builtin_expect(!!(v11 > v57), 0)) {
            v12 = v55;
        }
        v13 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 < v11), 0, 32), v10, v13);
        v58 = as_f32((uint32_t)v10) + 0.3926991f;
        v10 = insert128(v10, as_u32(v58), 0, 32);
        v11 = f32_min_x86(v57, v11);
    } while (3.1415927f > v58);
    if (f32_lessgreater(as_f32((uint32_t)v13), -1.0f) || f32_unordered(as_f32((uint32_t)v13), -1.0f)) {
        *(uint128_t *)a2 = v9;
        *(uint32_u *)a4 = v13;
        a3->f0x0_64 = v_fadd32x4(v12, v12);
        a3->f0x8_32 = 0;
    }
    return;
}
