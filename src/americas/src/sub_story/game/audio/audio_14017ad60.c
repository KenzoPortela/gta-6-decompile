#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14017ad60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_14017ad60(struct s_14017ad60_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14017ad60_32 *v1;
    struct s_14017ad60_33 *v2;
    bool v3, v11, v39, v61;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v31, v32, v33, v34, v35, v41, v42, v44, v45, v47, v48, v50, v51, v52, v54, v55, v56, v62,
        v63;
    void *v5, *v6, *v12, *v13;
    uint32_t v27;
    int8_t v30, v49;
    float v36, v37, v38, v40, v43, v53, v57, v58, v59, v60;
    uint8_t v46, v64;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_14017ad60_32 *)a1->f0x0_64;
    v2 = (struct s_14017ad60_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0xc8_8);
            v6 = v5 + 16;
        } else {
            v5 = (void *)v1 + 208;
            v6 = (void *)v1 + 224;
        }
        xmm9 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v11 = v2 == NULL;
    if (!v11) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v12 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0xc9_8);
            v13 = v12 + 16;
        } else {
            v12 = (void *)v2 + 208;
            v13 = (void *)v2 + 224;
        }
        xmm7 = *(uint128_t *)v12;
        xmm6 = *(uint128_t *)v13;
        v14 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    if (a3 == 0) {
        v18 = *(uint128_t *)((void *)a1 + 176);
        v19 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, 1, 5), *(uint128_u *)((void *)a1 + 160)), *(uint128_u *)((void *)a1 + 144), v18), 0);
        v20 = v_fsub32x4(v19, v18);
        v21 = (uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    } else {
        v23 = a1->f0xa4_32;
        v24 = a1->f0xb4_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v4, v_shuffle32x4(v23, v23, 0, 0, 0, 0)), *(uint128_u *)((void *)a1 + 144), v25), 0);
        v19 = v_shuffle32x4(0, v26, 0, 4, 1, 5);
        v22 = v_fsub32x4(v25, v26);
    }
    *(uint128_t *)((void *)a1 + 176) = v19;
    if (a2 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, v19)) & 3) == 0) {
            v19 = 0;
        }
        *(uint128_t *)a1->f0xc0_64 = v19;
    }
    if (v3) {
        v27 = 0;
    } else {
        v28 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 48));
        v29 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 64));
        v30 = v1->f0x26e_8;
        v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36;
        v39 = 1.1754944e-38f <= v36;
        v40 = as_f32(rsqrtss((uint32_t)v35));
        v41 = insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v35), 0.5f), v40, v40) * as_f32((uint32_t)v35)), 0, 32);
        v42 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32);
        v43 = as_f32((uint32_t)(v42 & v41));
        if (v30 >= 0) {
            v44 = v_fadd32x4(xmm9, v28);
            v45 = v_fadd32x4(xmm8, v29);
            if ((v30 & 2) != 0) {
                v46 = a1->f0xc8_8;
                *(uint128_t *)local_c8 = v44;
                *(uint128_t *)&local_c8[16] = v45;
                sub_145032800((void *)v1 + 768, v46, local_c8);
            } else {
                *(uint128_t *)local_c8 = v44;
                VCALL(v1, 7)(v1, local_c8, v41, v42);
                local_d8 = v45;
                VCALL(v1, 8)(v1, &local_d8);
            }
        }
        v27 = as_u32(v43 + as_f32((uint32_t)-(int32_t)v39 & as_u32(v38)));
    }
    if (v11) {
        return as_f32(v27);
    }
    v47 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 112));
    v48 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 128));
    v49 = v2->f0x26e_8;
    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32(rsqrtss((uint32_t)v52));
    v54 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32);
    v55 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
    v58 = as_f32(rsqrtss(as_u32(v57)));
    v59 = as_f32((uint32_t)v54) + as_f32(v27);
    v60 = f32_fma(f32_fma(-0.5f, v58 * v58 * v57, 0.5f), v58, v58) * v57;
    v61 = 1.1754944e-38f <= v57;
    if (v49 >= 0) {
        v62 = v_fadd32x4(v47, xmm7);
        v63 = v_fadd32x4(v48, xmm6);
        if ((v49 & 2) != 0) {
            v64 = a1->f0xc9_8;
            *(uint128_t *)local_c8 = v62;
            *(uint128_t *)&local_c8[16] = v63;
            sub_145032800((void *)v2 + 768, v64, local_c8);
        } else {
            *(uint128_t *)local_c8 = v62;
            VCALL(v2, 7)(v2, local_c8, v48, v54);
            local_d8 = v63;
            VCALL(v2, 8)(v2, &local_d8);
        }
    }
    return v59 + as_f32((uint32_t)-(int32_t)v61 & as_u32(v60));
}
