#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559ef20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_1451efad0.h"

uint128_t class_14667ae50::vf14()
{
    struct class_14667ae50 *self = this;
    void *v1, *v2, *v3, *v67;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v68, v69, v70, v71;
    float v39, v40, v41;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = ((char *)((void *)self)) + 1248;
    prefetch_nta((uint64_t)v1);
    v2 = ((char *)((void *)self)) + 1344;
    prefetch_nta((uint64_t)v2);
    v3 = ((char *)((void *)self)) + 1056;
    prefetch_nta((uint64_t)v3);
    v4 = *(uint128_t *)&self->f0x570_32;
    v5 = *(uint128_t *)(((char *)((void *)self)) + 624);
    v6 = *(uint128_t *)(((char *)((void *)self)) + 640);
    v7 = *(uint128_t *)(((char *)((void *)self)) + 656);
    v8 = *(uint128_t *)(((char *)((void *)self)) + 672);
    v9 = *(uint128_t *)(((char *)((void *)self)) + 688);
    v10 = *(uint128_t *)(((char *)((void *)self)) + 704);
    v11 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v1 = v5;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = v6;
    *(uint128_t *)(((char *)((void *)self)) + 1280) = v7;
    v12 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v13 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v11, -1, 6, -1, -1), v4, 0, 1, 5, 3);
    v15 = v_fneg32x4(v7);
    v16 = (uint32_t)v11;
    v17 = (uint32_t)v4;
    v18 = v_fadd32x4(v9, v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v6, 0, v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v5)))));
    v19 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v20 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmul32x4(v5, 0)))), v8);
    v21 = v_shuffle32x4(v19, v13, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v13, 2, 6, 3, 7);
    v23 = self->f0x574_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v20;
    v26 = v_fadd32x4(v10, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v7, v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v5, v12)))));
    v27 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v28 = self->f0x578_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = self->f0x570_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (uint32_t)v18;
    v33 = (uint32_t)v26;
    v34 = v_shuffle32x4(v12, v4, 0, 4, -1, -1);
    v35 = v_shuffle32x4(v_shuffle32x4(v4, 0, 2, 6, 3, 7), v11, 0, 1, 4, 3);
    v36 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v24), v27, v_fmuladd32x4(v29, v22, v_fneg32x4(v_fmul32x4(v21, 0))))))), *(uint128_u *)(((char *)((void *)self)) + 720));
    v37 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v31, v27, v_fneg32x4(v_fmuladd32x4(v22, 0, v_fmul32x4(v21, v29))))))), *(uint128_u *)(((char *)((void *)self)) + 736));
    v38 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v27, v_fmuladd32x4(v_fneg32x4(v31), v22, v_fmul32x4(v21, v24)))))), *(uint128_u *)(((char *)((void *)self)) + 752));
    *(uint128_t *)(((char *)((void *)self)) + 1296) = v20;
    *(uint128_t *)(((char *)((void *)self)) + 1312) = v18;
    *(uint128_t *)(((char *)((void *)self)) + 1328) = v26;
    *(uint128_t *)v2 = v36;
    *(uint128_t *)(((char *)((void *)self)) + 1360) = v37;
    *(uint128_t *)(((char *)((void *)self)) + 1376) = v38;
    v39 = self->f0x1b0_f32;
    v40 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < v40), (uint128_t)as_u32(v40), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v39)), 0, 32)));
    if (__builtin_expect(!!(v41 != 1.0f), 1)) {
        v42 = (uint32_t)v36;
        v43 = (uint128_t)as_u32(1.0f - v41);
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = rcpps(v44);
        v46 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 2, 2, 6, 6)), v_fmul32x4(v_fmul32x4(u128(0xbeaaaaabbeaaaaab, 0xbeaaaaabbeaaaaab), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45))));
        local_f8 = v_shuffle32x4(v37, v_fadd32x4(v46, v37), 0, 5, 2, 3);
        local_108 = v_shuffle32x4(v38, v_fadd32x4(v46, v38), 0, 1, 6, 3);
        local_e8 = insert128(v36, as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v46)), 0, 32);
        sub_1451efad0(&local_e8, ((struct s_140005030_32 *)(&local_f8)), ((struct s_140005a50_0 *)(&local_108)), local_d8);
        v47 = *(uint32_u *)local_d8;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = *(uint32_u *)&local_d8[16];
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = *(uint32_u *)&local_d8[4];
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = *(uint32_u *)&local_d8[32];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = *(uint32_u *)&local_d8[20];
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = *(uint32_u *)&local_d8[36];
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = *(uint32_u *)&local_d8[40];
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint32_u *)&local_d8[8];
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = *(uint32_u *)&local_d8[24];
        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v62, v38, v_fmuladd32x4(v52, v37, v_fmul32x4(v36, v48)));
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v64, v38, v_fmuladd32x4(v56, v37, v_fmul32x4(v36, v50)));
        *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v60, v38, v_fmuladd32x4(v58, v37, v_fmul32x4(v54, v36)));
        self->f0x5a8_32 = v46;
        v65 = *(uint128_u *)local_d8;
        v66 = *(uint128_u *)&local_d8[16];
        v67 = ((char *)((void *)self)) + 1072;
        *(uint128_u *)v67 = *(uint128_u *)&local_d8[16];
        v68 = *(uint128_u *)&local_d8[32];
        *(uint128_u *)v3 = v65;
        *(uint128_u *)v67 = v66;
        *(uint128_u *)(((char *)((void *)self)) + 1088) = v68;
        v69 = v_fmuladd32x4(v26, v62, v_fmuladd32x4(v18, v52, v_fmul32x4(v20, v48)));
        v70 = v_fmuladd32x4(v26, v64, v_fmuladd32x4(v18, v56, v_fmul32x4(v20, v50)));
        v71 = v_fmuladd32x4(v60, v26, v_fmuladd32x4(v58, v18, v_fmul32x4(v54, v20)));
    } else {
        *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v69 = 0;
        v70 = 0;
        v71 = 0;
    }
    *(uint128_t *)(((char *)((void *)self)) + 960) = v69;
    *(uint128_t *)(((char *)((void *)self)) + 976) = v70;
    *(uint128_t *)(((char *)((void *)self)) + 992) = v71;
    return v69;
}
