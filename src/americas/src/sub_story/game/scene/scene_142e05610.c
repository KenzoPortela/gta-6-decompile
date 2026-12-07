#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e05610.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/scene/scene_142e05a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142e05610(struct s_142e05610_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23, v26, v27, v28,
        v32, v33, v34, v37, v38, v39, v42, v43, v44, v47, v48, v49;
    uint8_t v9, v10, v30, v31;
    float v14, v19, v24, v35, v40, v45;
    v256_t v15, v20, v25, v29, v36, v41, v46, v50;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        local_68 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_68, &local_58);
        v1 = local_58;
    }
    VCALL(a1, 20)(a1, local_a8);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_a8[48]);
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_a8[16]), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_a8[32]), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    sub_1410a0170(a2);
    if (a4 == NULL) {
        v9 = a1->f0xdc_8;
        v10 = v9;
        if ((v9 & 1) != 0) {
            sub_142e05a10(a1, local_a8, 0);
            v11 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (!(3.4028235e38f > v14)) {
                v14 = 3.4028235e38f;
            } else {
                v15 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v15;
            }
            v10 = a1->f0xdc_8;
        } else {
            v14 = 3.4028235e38f;
        }
        if ((v10 & 2) != 0) {
            sub_142e05a10(a1, local_a8, 1);
            v16 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (v14 > v19) {
                v20 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v20;
                v14 = v19;
            }
            v10 = a1->f0xdc_8;
        }
        if ((v10 & 4) != 0) {
            sub_142e05a10(a1, local_a8, 2);
            v21 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            if (v14 > v24) {
                v25 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v25;
                v14 = v24;
            }
            v10 = a1->f0xdc_8;
        }
        if ((v10 & 8) != 0) {
            sub_142e05a10(a1, local_a8, 3);
            v26 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                v29 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v29;
            }
        }
    } else {
        *(uint8_t *)a4 = 3;
        v30 = a1->f0xdc_8;
        v31 = v30;
        if ((v30 & 1) != 0) {
            sub_142e05a10(a1, local_a8, 0);
            v32 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            if (!(3.4028235e38f > v35)) {
                v35 = 3.4028235e38f;
            } else {
                v36 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v36;
                *(uint8_t *)a4 = 0;
            }
            v31 = a1->f0xdc_8;
        } else {
            v35 = 3.4028235e38f;
        }
        if ((v31 & 2) != 0) {
            sub_142e05a10(a1, local_a8, 1);
            v37 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            if (v35 > v40) {
                v41 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v41;
                *(uint8_t *)a4 = 1;
                v35 = v40;
            }
            v31 = a1->f0xdc_8;
        }
        if ((v31 & 4) != 0) {
            sub_142e05a10(a1, local_a8, 2);
            v42 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            if (v35 > v45) {
                v46 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v46;
                *(uint8_t *)a4 = 2;
                v35 = v45;
            }
            v31 = a1->f0xdc_8;
        }
        if ((v31 & 8) != 0) {
            sub_142e05a10(a1, local_a8, 3);
            v47 = v_fsub32x4(*(uint128_t *)local_a8, v8);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if (v35 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                v50 = *(v256_u *)local_a8;
                *(v256_u *)(a2 + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)a2 = v50;
                *(uint8_t *)a4 = 3;
            }
        }
    }
    return;
}
