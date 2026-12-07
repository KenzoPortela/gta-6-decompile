#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141133ef0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_141133ef0(struct s_141133ef0_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141133ef0_32 *v1;
    struct s_141133ef0_33 *v2;
    bool v3, v11;
    void *v4, *v5, *v12, *v13, *v18;
    uint128_t v6, v7, v8, v9, v10, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v38, v39, v41, v42, v44, v45, v46, v49, v50, v53, v54;
    uint8_t v20, v40, v55;
    int8_t v27, v43;
    float v33, v34, v35, v36, v47, v48, v51, v52;
    uint32_t v37;
    uint8_t local_b8[32];

    v1 = (struct s_141133ef0_32 *)a1->f0x0_64;
    v2 = (struct s_141133ef0_33 *)a1->f0x8_64;
    v3 = v1 != NULL;
    if (v3) {
        if ((v1->f0x26e_8 & 2) != 0) {
            v4 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0xe0_8);
            v5 = v4 + 16;
        } else {
            v5 = (void *)v1 + 256;
            v4 = (void *)v1 + 240;
        }
        xmm8 = *(uint128_t *)v5;
        xmm9 = *(uint128_t *)v4;
        v6 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    } else {
        v10 = 0;
    }
    v11 = v2 == NULL;
    if (!v11) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v12 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0xe1_8);
            v13 = v12 + 16;
        } else {
            v12 = (void *)v2 + 240;
            v13 = (void *)v2 + 256;
        }
        xmm7 = *(uint128_t *)v12;
        xmm6 = *(uint128_t *)v13;
        v14 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_fadd32x4(v10, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    v18 = (void *)a1 + 192;
    v19 = *(uint128_t *)v18;
    v20 = a1->f0xe2_8;
    if ((v20 & 2) != 0) {
        v10 = v_fmuladd32x4(v19, *(uint128_u *)((void *)a1 + 160), v10);
    }
    v21 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 176), v10), *(uint128_u *)((void *)a1 + 144));
    if ((v20 & 1) != 0) {
        v22 = a1->f0xd8_32;
        v23 = a1->f0xdc_32;
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v21, v19), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        v21 = v_fsub32x4(v24, v19);
    } else {
        v24 = v_fadd32x4(v21, v19);
    }
    *(uint128_t *)v18 = v24;
    if (v3) {
        v25 = v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 48));
        v26 = v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 64));
        v27 = v1->f0x26e_8;
        v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v34 = as_f32(rsqrtss(as_u32(v33)));
        v35 = as_f32(rsqrtss((uint32_t)v32));
        v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v32), 0.5f), v35, v35) * as_f32((uint32_t)v32)), 0, 32)));
        v37 = as_u32(v36 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33)));
        if (v27 >= 0) {
            v38 = v_fadd32x4(xmm9, v25);
            v39 = v_fadd32x4(xmm8, v26);
            if ((v27 & 2) != 0) {
                v40 = a1->f0xe0_8;
                *(uint128_t *)local_b8 = v38;
                *(uint128_t *)&local_b8[16] = v39;
                sub_145032800((void *)v1 + 768, v40, local_b8);
                goto L_b24;
            }
            *(uint128_t *)((void *)v1 + 240) = v38;
            *(uint128_t *)((void *)v1 + 256) = v39;
        }
    L_b24:;
    } else {
        v37 = 0;
    }
    if (v11) {
        return as_f32(v37);
    }
    v41 = v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 112));
    v42 = v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 128));
    v43 = v2->f0x26e_8;
    v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32(rsqrtss((uint32_t)v46));
    v48 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v46), 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32)));
    v49 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
    v52 = as_f32(rsqrtss(as_u32(v51)));
    v37 = as_u32(v48 + as_f32(v37) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v51) & as_u32(f32_fma(f32_fma(-0.5f, v52 * v52 * v51, 0.5f), v52, v52) * v51)));
    if (v43 >= 0) {
        v53 = v_fadd32x4(v41, xmm7);
        v54 = v_fadd32x4(v42, xmm6);
        if ((v43 & 2) != 0) {
            v55 = a1->f0xe1_8;
            *(uint128_t *)local_b8 = v53;
            *(uint128_t *)&local_b8[16] = v54;
            sub_145032800((void *)v2 + 768, v55, local_b8);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v53;
            *(uint128_t *)((void *)v2 + 256) = v54;
        }
    }
    return as_f32(v37);
}
