#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8210.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"

uint64_t sub_1455b8210(struct s_1455b8210_0 *a1, struct s_1455b8210_1 *a2, struct s_1455b8210_2 *a3, struct s_1455b8210_3 *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42,
        v45, v46, v47, v48, v49, v50;
    float v31, v36, v43, v44, v51, v52, v53, v54;
    uint32_t v55;

    v1 = (void *)a1->f0x0_64;
    v2 = a4->f0x8_32;
    v3 = a4->f0x18_32;
    v4 = a4->f0x38_32;
    v5 = *(uint128_t *)(v1 + 112);
    v6 = *(uint128_t *)(v1 + 64);
    v7 = *(uint128_t *)(v1 + 80);
    v8 = *(uint128_t *)(v1 + 96);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = a4->f0x0_32;
    v11 = a4->f0x4_32;
    v12 = a4->f0x10_32;
    v13 = v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6)));
    v14 = a4->f0x14_32;
    v15 = a4->f0x20_32;
    v16 = a4->f0x24_32;
    v17 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6)));
    v18 = a4->f0x28_32;
    v19 = a4->f0x34_32;
    v20 = v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6)));
    v21 = a4->f0x30_32;
    v22 = a2->f0x4_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a2->f0x8_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
    v27 = a2->f0x0_32;
    v28 = v_fmuladd32x4(v13, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
    v29 = v_fmuladd32x4(v23, v17, v28);
    v30 = v_fmuladd32x4(v25, v20, v29);
    v31 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
    v32 = a3->f0x0_32;
    v33 = v_fmuladd32x4(v13, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26);
    v34 = v_fmuladd32x4(v17, v23, v33);
    v35 = v_fmuladd32x4(v25, v20, v34);
    v36 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
    v37 = a3->f0x4_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fmuladd32x4(v38, v17, v28);
    v40 = v_fmuladd32x4(v38, v17, v33);
    v41 = v_fmuladd32x4(v25, v20, v39);
    v42 = v_fmuladd32x4(v20, v25, v40);
    v43 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
    v44 = as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
    v45 = a3->f0x8_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fmuladd32x4(v46, v20, v29);
    v48 = v_fmuladd32x4(v46, v20, v34);
    v49 = v_fmuladd32x4(v46, v20, v39);
    v50 = v_fmuladd32x4(v46, v20, v40);
    v51 = as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2));
    v52 = as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2));
    v53 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
    v54 = as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2));
    v55 = v_fcmp_olt32x4(insert128(0xff7fffff, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(-3.4028235e38f, v31), v36), v43), v44), v51), v52), v53), v54)), 0, 32), (uint128_t)a1->f0xc_32) | v_fcmp_olt32x4((uint128_t)a1->f0x10_32, insert128(0x7f7fffff, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, v31), v36), v43), v44), v51), v52), v53), v54)), 0, 32));
    return ((uint64_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 & 1);
}
