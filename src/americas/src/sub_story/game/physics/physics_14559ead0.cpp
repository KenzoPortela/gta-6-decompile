#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559ead0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_1451efad0.h"

uint128_t class_14667ae50::vf13()
{
    struct class_14667ae50 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    float v36, v37, v38;
    void *v41, *v43;
    v256_t v42;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = *(uint128_t *)&self->f0x570_32;
    v2 = *(uint128_t *)(((char *)((void *)self)) + 480);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 496);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 512);
    v5 = *(uint128_t *)(((char *)((void *)self)) + 528);
    v6 = *(uint128_t *)(((char *)((void *)self)) + 544);
    v7 = *(uint128_t *)(((char *)((void *)self)) + 560);
    v8 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)self)) + 1104) = v2;
    *(uint128_t *)(((char *)((void *)self)) + 1120) = v3;
    *(uint128_t *)(((char *)((void *)self)) + 1136) = v4;
    v9 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v8, -1, 6, -1, -1), v1, 0, 1, 5, 3);
    v12 = v_fneg32x4(v4);
    v13 = (uint32_t)v8;
    v14 = (uint32_t)v1;
    v15 = v_fadd32x4(v6, v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v3, 0, v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v2)))));
    v16 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v17 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmul32x4(v2, 0)))), v5);
    v18 = v_shuffle32x4(v16, v10, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v16, v10, 2, 6, 3, 7);
    v20 = self->f0x574_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint32_t)v17;
    v23 = v_fadd32x4(v7, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v4, v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v9)))));
    v24 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = self->f0x578_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = self->f0x570_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v15;
    v30 = (uint32_t)v23;
    v31 = v_shuffle32x4(v9, v1, 0, 4, -1, -1);
    v32 = v_shuffle32x4(v_shuffle32x4(v1, 0, 2, 6, 3, 7), v8, 0, 1, 4, 3);
    v33 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v21), v24, v_fmuladd32x4(v26, v19, v_fneg32x4(v_fmul32x4(v18, 0))))))), *(uint128_u *)(((char *)((void *)self)) + 576));
    v34 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v28, v24, v_fneg32x4(v_fmuladd32x4(v19, 0, v_fmul32x4(v18, v26))))))), *(uint128_u *)(((char *)((void *)self)) + 592));
    v35 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v24, v_fmuladd32x4(v_fneg32x4(v28), v19, v_fmul32x4(v18, v21)))))), *(uint128_u *)(((char *)((void *)self)) + 608));
    *(uint128_t *)(((char *)((void *)self)) + 1152) = v17;
    *(uint128_t *)(((char *)((void *)self)) + 1168) = v15;
    *(uint128_t *)(((char *)((void *)self)) + 1184) = v23;
    *(uint128_t *)(((char *)((void *)self)) + 1200) = v33;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = v34;
    *(uint128_t *)(((char *)((void *)self)) + 1232) = v35;
    v36 = self->f0x1b0_f32;
    v37 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < v37), (uint128_t)as_u32(v37), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v36)), 0, 32)));
    if (__builtin_expect(!!(v38 != 1.0f), 1)) {
        v39 = self->f0x5a8_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = ((char *)((void *)self)) + 1008;
        v42 = *(v256_u *)v41;
        v43 = ((char *)((void *)self)) + 1024;
        *(v256_u *)&local_d8[16] = *(v256_u *)v43;
        *(v256_u *)local_d8 = v42;
        local_f8 = v_shuffle32x4(v34, v_fadd32x4(v34, v40), 0, 5, 2, 3);
        local_e8 = insert128(v33, as_u32(as_f32((uint32_t)v33) + as_f32((uint32_t)v40)), 0, 32);
        local_108 = v_shuffle32x4(v35, v_fadd32x4(v35, v40), 0, 1, 6, 3);
        sub_1451efad0(&local_e8, ((struct s_140005030_32 *)(&local_f8)), ((struct s_140005a50_0 *)(&local_108)), local_d8);
        v44 = *(uint32_u *)local_d8;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint32_u *)&local_d8[16];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = *(uint32_u *)&local_d8[32];
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint32_u *)&local_d8[4];
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = *(uint32_u *)&local_d8[20];
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = *(uint32_u *)&local_d8[36];
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = *(uint32_u *)&local_d8[24];
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = *(uint32_u *)&local_d8[8];
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint32_u *)&local_d8[40];
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v59, v35, v_fmuladd32x4(v51, v34, v_fmul32x4(v33, v45)));
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v57, v35, v_fmuladd32x4(v53, v34, v_fmul32x4(v33, v47)));
        *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v61, v35, v_fmuladd32x4(v55, v34, v_fmul32x4(v49, v33)));
        *(uint128_u *)v43 = *(uint128_u *)&local_d8[16];
        *(uint128_u *)(((char *)((void *)self)) + 1040) = *(uint128_u *)&local_d8[32];
        *(uint128_u *)v41 = *(uint128_u *)local_d8;
        *(uint128_u *)v43 = *(uint128_u *)&local_d8[16];
        v62 = v_fmuladd32x4(v23, v59, v_fmuladd32x4(v15, v51, v_fmul32x4(v17, v45)));
        v63 = v_fmuladd32x4(v23, v57, v_fmuladd32x4(v15, v53, v_fmul32x4(v17, v47)));
        v64 = v_fmuladd32x4(v61, v23, v_fmuladd32x4(v55, v15, v_fmul32x4(v49, v17)));
    } else {
        *(v256_u *)(((char *)((void *)self)) + 1024) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 1008) = v256(0, 0, 0, 0);
        v62 = 0;
        v63 = 0;
        v64 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 912) = v62;
    *(uint128_t *)(((char *)((void *)self)) + 928) = v63;
    *(uint128_t *)(((char *)((void *)self)) + 944) = v64;
    return v62;
}
