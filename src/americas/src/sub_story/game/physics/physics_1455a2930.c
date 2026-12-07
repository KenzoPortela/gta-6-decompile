#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2930.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/peds/peds_1450b3c40.h"

void sub_1455a2930(void *a1, void *a2, struct s_1455a2930_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 32);
    v3 = *(uint128_t *)(a2 + 16);
    v4 = a3->f0x8_32;
    v5 = a3->f0x18_32;
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v12 = a3->f0x0_32;
    v13 = a3->f0x4_32;
    v14 = a3->f0x10_32;
    v15 = v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v16 = a3->f0x14_32;
    v17 = a3->f0x20_32;
    v18 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v19 = a3->f0x24_32;
    v20 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10)));
    v21 = v_shuffle32x4(v20, v_shuffle32x4(v15, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v_shuffle32x4(v15, v18, 4, 5, 2, 3), v20, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
    v26 = (uint32_t)v_fcmp_olt32x4(0, v25);
    v27 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v30 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v31 = v_shuffle32x4(v_shuffle32x4(v18, v20, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v32 = (uint32_t)v15;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fadd32x4(v31, v23);
    v35 = v_fsub32x4(v31, v23);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
    v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
    v39 = (uint32_t)v36;
    local_b8 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v30) & v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    sub_1450b3c40(local_a8, &local_b8);
    v40 = *(uint32_u *)local_a8;
    v41 = *(uint32_u *)&local_a8[4];
    v42 = *(uint32_u *)&local_a8[8];
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    return;
}
