#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_144bb6da0(struct s_144bb6da0_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144bb6da0_32 *v1;
    struct s_144bb6da0_33 *v2;
    bool v3, v9, v31, v53;
    uint128_t v4, v7, v8, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v33, v34,
        v36, v37, v39, v40, v42, v43, v44, v46, v47, v48, v54, v55;
    void *v5, *v6, *v10, *v11;
    uint32_t v19;
    int8_t v22, v41;
    float v28, v29, v30, v32, v35, v45, v49, v50, v51, v52;
    uint8_t v38, v56;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_144bb6da0_32 *)a1->f0x0_64;
    v2 = (struct s_144bb6da0_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x198_8);
            v6 = v5 + 16;
        } else {
            v6 = (void *)v1 + 224;
            v5 = (void *)v1 + 208;
        }
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        xmm9 = *(uint128_t *)v5;
    }
    v9 = v2 == NULL;
    if (!v9) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v10 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x199_8);
            v11 = v10 + 16;
        } else {
            v11 = (void *)v2 + 224;
            v10 = (void *)v2 + 208;
        }
        xmm6 = *(uint128_t *)v11;
        v12 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v4 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        xmm7 = *(uint128_t *)v10;
    }
    v14 = a1->f0x80_32;
    v15 = a1->f0x90_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), *(uint128_u *)((void *)a1 + 112), v16), 0);
    *(uint128_t *)&a1->f0x90_32 = v_shuffle32x4(v17, *(uint128_u *)&a1->f0x90_32, 0, 5, 6, 7);
    if (a2 != 0) {
        *(uint128_t *)a1->f0xa0_64 = *(uint128_t *)&a1->f0x90_32;
    }
    v18 = v_fsub32x4(v17, v16);
    if (v3) {
        v19 = 0;
    } else {
        v20 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 32));
        v21 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 48));
        v22 = v1->f0x26e_8;
        v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28;
        v31 = 1.1754944e-38f <= v28;
        v32 = as_f32(rsqrtss((uint32_t)v27));
        v33 = insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v27), 0.5f), v32, v32) * as_f32((uint32_t)v27)), 0, 32);
        v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32);
        v35 = as_f32((uint32_t)(v34 & v33));
        if (v22 >= 0) {
            v36 = v_fadd32x4(xmm9, v20);
            v37 = v_fadd32x4(xmm8, v21);
            if ((v22 & 2) != 0) {
                v38 = a1->f0x198_8;
                *(uint128_t *)local_c8 = v36;
                *(uint128_t *)&local_c8[16] = v37;
                sub_145032800((void *)v1 + 768, v38, local_c8);
            } else {
                *(uint128_t *)local_c8 = v36;
                VCALL(v1, 7)(v1, local_c8, v33, v34);
                local_d8 = v37;
                VCALL(v1, 8)(v1, &local_d8);
            }
        }
        v19 = as_u32(v35 + as_f32((uint32_t)-(int32_t)v31 & as_u32(v30)));
    }
    if (v9) {
        return as_f32(v19);
    }
    v39 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 80));
    v40 = v_fmul32x4(v18, *(uint128_u *)((void *)a1 + 96));
    v41 = v2->f0x26e_8;
    v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32(rsqrtss((uint32_t)v44));
    v46 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v44, as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * as_f32((uint32_t)v44), 0.5f), v45, v45) * as_f32((uint32_t)v44)), 0, 32);
    v47 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v50 = as_f32(rsqrtss(as_u32(v49)));
    v51 = as_f32((uint32_t)v46) + as_f32(v19);
    v52 = f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49;
    v53 = 1.1754944e-38f <= v49;
    if (v41 >= 0) {
        v54 = v_fadd32x4(v39, xmm7);
        v55 = v_fadd32x4(v40, xmm6);
        if ((v41 & 2) != 0) {
            v56 = a1->f0x199_8;
            *(uint128_t *)local_c8 = v54;
            *(uint128_t *)&local_c8[16] = v55;
            sub_145032800((void *)v2 + 768, v56, local_c8);
        } else {
            *(uint128_t *)local_c8 = v54;
            VCALL(v2, 7)(v2, local_c8, v40, v46);
            local_d8 = v55;
            VCALL(v2, 8)(v2, &local_d8);
        }
    }
    return v51 + as_f32((uint32_t)-(int32_t)v53 & as_u32(v52));
}
