#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"

void sub_144fa78a0(struct s_144fa78a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;

    v1 = *(uint128_t *)((void *)a1 + 144);
    v2 = a1->f0x44_32;
    v3 = *(uint128_t *)((void *)a1 + 176);
    v4 = a1->f0x4c_32;
    v5 = *(uint128_t *)((void *)a1 + 128);
    v6 = a1->f0x40_32;
    v7 = *(uint128_t *)((void *)a1 + 160);
    v8 = a1->f0x48_32;
    v9 = a1->f0x5c_32;
    v10 = a1->f0x6c_32;
    v11 = a1->f0x7c_32;
    v12 = a1->f0x58_32;
    v13 = a1->f0x54_32;
    v14 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    v15 = a1->f0x50_32;
    v16 = a1->f0x68_32;
    v17 = a1->f0x64_32;
    v18 = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
    v19 = a1->f0x60_32;
    v20 = a1->f0x78_32;
    v21 = a1->f0x70_32;
    v22 = v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    v23 = a1->f0x74_32;
    v24 = a1->f0x1c_32;
    v25 = a1->f0x8_32;
    v26 = a1->f0x3c_32;
    v27 = a1->f0x4_32;
    v28 = a1->f0xc_32;
    v29 = v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v1))));
    v30 = a1->f0x0_32;
    v31 = a1->f0x2c_32;
    v32 = a1->f0x18_32;
    v33 = a1->f0x10_32;
    v34 = a1->f0x14_32;
    v35 = a1->f0x28_32;
    v36 = a1->f0x20_32;
    v37 = a1->f0x24_32;
    v38 = a1->f0x38_32;
    v39 = a1->f0x30_32;
    v40 = a1->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v18))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v18))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v18))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))));
    return;
}
