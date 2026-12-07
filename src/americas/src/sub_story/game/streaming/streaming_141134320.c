#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141134320.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_141134320(struct s_141134320_0 *a1)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    struct s_141134320_33 *v1;
    struct s_141134320_34 *v2;
    bool v3, v13;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v47, v48, v51, v52, v53, v54, v55, v58,
        v59, v62, v63;
    struct s_141134320_32 *v5, *v14;
    struct s_141134320_35 *v6;
    struct s_141134320_36 *v15;
    void *v22;
    uint8_t v24, v49, v64;
    uint32_t v34;
    int8_t v35, v50;
    float v43, v44, v45, v46, v56, v57, v60, v61;
    uint8_t local_d8[32];

    v1 = (struct s_141134320_33 *)a1->f0x0_64;
    v2 = (struct s_141134320_34 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (struct s_141134320_32 *)sub_145031fd0((void *)v1 + 768, a1->f0x240_8);
            v6 = (void *)v5 + 16;
        } else {
            v5 = (void *)v1 + 240;
            v6 = (void *)v1 + 256;
        }
        v7 = v5->f0x0_32;
        v8 = v5->f0x4_32;
        v9 = v5->f0x8_32;
        v10 = v6->f0x0_32;
        v11 = v6->f0x4_32;
        v12 = v6->f0x8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16)))))));
        xmm10 = *(uint128_t *)v5;
        xmm9 = *(uint128_t *)v6;
    }
    v13 = v2 == NULL;
    if (!v13) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v14 = (struct s_141134320_32 *)sub_145031fd0((void *)v2 + 768, a1->f0x241_8);
            v15 = (void *)v14 + 16;
        } else {
            v14 = (void *)v2 + 240;
            v15 = (void *)v2 + 256;
        }
        v16 = v14->f0x0_32;
        v17 = v14->f0x4_32;
        v18 = v14->f0x8_32;
        v19 = v15->f0x0_32;
        v20 = v15->f0x4_32;
        v21 = v15->f0x8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 288), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 272), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 256), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 240), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 224), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 208), v4))))));
        xmm8 = *(uint128_t *)v14;
        xmm7 = *(uint128_t *)v15;
    }
    v22 = (void *)a1 + 512;
    v23 = *(uint128_t *)v22;
    v24 = a1->f0x242_8;
    if ((v24 & 2) != 0) {
        v25 = (uint32_t)v23;
        v4 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 480), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 464), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 448), v4)));
    }
    v26 = v_fsub32x4(*(uint128_t *)((void *)a1 + 496), v4);
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 432), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 416), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 400))));
    if ((v24 & 1) != 0) {
        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v23, v28), *(uint128_u *)((void *)a1 + 544)), *(uint128_u *)((void *)a1 + 560));
        v28 = v_fsub32x4(v29, v23);
    } else {
        v29 = v_fadd32x4(v23, v28);
    }
    v30 = (uint32_t)v28;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v33 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
    *(uint128_t *)v22 = v29;
    if (v3) {
        v34 = 0;
    } else {
        v35 = v1->f0x26e_8;
        v36 = v_fmuladd32x4(v33, *(uint128_u *)((void *)a1 + 144), v_fmuladd32x4(v32, *(uint128_u *)((void *)a1 + 128), v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 112))));
        v37 = v_fmuladd32x4(v33, *(uint128_u *)((void *)a1 + 192), v_fmuladd32x4(v32, *(uint128_u *)((void *)a1 + 176), v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 160))));
        v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = as_f32(rsqrtss((uint32_t)v42));
        v46 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * as_f32((uint32_t)v42), 0.5f), v45, v45) * as_f32((uint32_t)v42)), 0, 32)));
        v34 = as_u32(v46 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43)));
        if (v35 >= 0) {
            v47 = v_fadd32x4(xmm10, v36);
            v48 = v_fadd32x4(xmm9, v37);
            if ((v35 & 2) != 0) {
                v49 = a1->f0x240_8;
                *(uint128_t *)local_d8 = v47;
                *(uint128_t *)&local_d8[16] = v48;
                sub_145032800((void *)v1 + 768, v49, local_d8);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v47;
                *(uint128_t *)((void *)v1 + 256) = v48;
            }
        }
    }
    if (v13) {
        return as_f32(v34);
    }
    v50 = v2->f0x26e_8;
    v51 = v_fmuladd32x4(v33, *(uint128_u *)((void *)a1 + 336), v_fmuladd32x4(v32, *(uint128_u *)((void *)a1 + 320), v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 304))));
    v52 = v_fmuladd32x4(v33, *(uint128_u *)((void *)a1 + 384), v_fmuladd32x4(v32, *(uint128_u *)((void *)a1 + 368), v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 352))));
    v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = as_f32(rsqrtss((uint32_t)v55));
    v57 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * as_f32((uint32_t)v55), 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32)));
    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v61 = as_f32(rsqrtss(as_u32(v60)));
    v34 = as_u32(v57 + as_f32(v34) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60)));
    if (v50 >= 0) {
        v62 = v_fadd32x4(xmm8, v51);
        v63 = v_fadd32x4(v52, xmm7);
        if ((v50 & 2) != 0) {
            v64 = a1->f0x241_8;
            *(uint128_t *)local_d8 = v62;
            *(uint128_t *)&local_d8[16] = v63;
            sub_145032800((void *)v2 + 768, v64, local_d8);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v62;
            *(uint128_t *)((void *)v2 + 256) = v63;
        }
    }
    return as_f32(v34);
}
