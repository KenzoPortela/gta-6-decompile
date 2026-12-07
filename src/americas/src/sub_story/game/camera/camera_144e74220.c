#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"

void sub_144e74220(void *a1, struct s_144e74220_1 *a2, struct s_144e74220_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = (uint32_t)v16;
    v20 = a2->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a2->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint128_t *)((void *)a3 + 32);
    v25 = *(uint128_t *)((void *)a3 + 16);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v27 = *(uint128_t *)a3;
    v28 = v_shuffle32x4(v24, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
    v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = (uint32_t)v_fcmp_olt32x4(0, v30);
    v33 = rsqrtps(v31);
    v34 = v_shuffle32x4(v_shuffle32x4(v25, v24, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v35 = v_shuffle32x4(v_shuffle32x4(v27, v25, 4, 5, 2, 3), v24, 0, 5, 2, 3);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
    v37 = v_fadd32x4(v34, v36);
    v38 = v_fsub32x4(v34, v36);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v40 = a3->f0x28_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
    v44 = (uint32_t)v39;
    v45 = a3->f0x0_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = a3->f0x14_32;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    local_88 = *(uint128_t *)a4;
    local_78 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v41) & v_fcmp_olt32x4(v48, v41), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
    local_68 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v9, 0, 5, 2, 3), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    sub_144e74500(a1, &local_68, &local_78, &local_88);
    return;
}
