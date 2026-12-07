#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7160.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_144bb7160(struct s_144bb7160_0 *a1, uint8_t a2)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    struct s_144bb7160_32 *v1;
    struct s_144bb7160_33 *v2;
    bool v3, v11;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v31, v32, v33, v34, v35, v40, v41, v43, v44, v46, v47, v48, v51, v52, v55, v56;
    void *v5, *v6, *v12, *v13;
    uint32_t v27;
    int8_t v30, v45;
    float v36, v37, v38, v39, v49, v50, v53, v54;
    uint8_t v42, v57;
    uint8_t local_c8[32];

    v1 = (struct s_144bb7160_32 *)a1->f0x0_64;
    v2 = (struct s_144bb7160_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0xc8_8);
            v6 = v5 + 16;
        } else {
            v5 = (void *)v1 + 240;
            v6 = (void *)v1 + 256;
        }
        xmm10 = *(uint128_t *)v5;
        xmm9 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm10, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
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
            v12 = (void *)v2 + 240;
            v13 = (void *)v2 + 256;
        }
        xmm8 = *(uint128_t *)v12;
        xmm7 = *(uint128_t *)v13;
        v14 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v4), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    if (a2 == 0) {
        v18 = *(uint128_t *)((void *)a1 + 176);
        v19 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, 1, 5), *(uint128_u *)((void *)a1 + 160)), *(uint128_u *)((void *)a1 + 144), v18), 0);
        v20 = v_fsub32x4(v19, v18);
        v21 = (uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    } else {
        v23 = a1->f0xa4_32;
        v24 = a1->f0xb4_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v4), *(uint128_u *)((void *)a1 + 144), v25), 0);
        v19 = v_shuffle32x4(0, v26, 0, 4, 1, 5);
        v22 = v_fsub32x4(v25, v26);
    }
    *(uint128_t *)((void *)a1 + 176) = v19;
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
        v38 = as_f32(rsqrtss((uint32_t)v35));
        v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v35), 0.5f), v38, v38) * as_f32((uint32_t)v35)), 0, 32)));
        v27 = as_u32(v39 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36)));
        if (v30 >= 0) {
            v40 = v_fadd32x4(xmm10, v28);
            v41 = v_fadd32x4(xmm9, v29);
            if ((v30 & 2) != 0) {
                v42 = a1->f0xc8_8;
                *(uint128_t *)local_c8 = v40;
                *(uint128_t *)&local_c8[16] = v41;
                sub_145032800((void *)v1 + 768, v42, local_c8);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v40;
                *(uint128_t *)((void *)v1 + 256) = v41;
            }
        }
    }
    if (v11) {
        return as_f32(v27);
    }
    v43 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 112));
    v44 = v_fmul32x4(v22, *(uint128_u *)((void *)a1 + 128));
    v45 = v2->f0x26e_8;
    v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32(rsqrtss((uint32_t)v48));
    v50 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32)));
    v51 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    v27 = as_u32(v50 + as_f32(v27) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53)));
    if (v45 >= 0) {
        v55 = v_fadd32x4(xmm8, v43);
        v56 = v_fadd32x4(v44, xmm7);
        if ((v45 & 2) != 0) {
            v57 = a1->f0xc9_8;
            *(uint128_t *)local_c8 = v55;
            *(uint128_t *)&local_c8[16] = v56;
            sub_145032800((void *)v2 + 768, v57, local_c8);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v55;
            *(uint128_t *)((void *)v2 + 256) = v56;
        }
    }
    return as_f32(v27);
}
