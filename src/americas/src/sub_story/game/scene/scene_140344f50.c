#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"

float sub_140344f50(struct class_146535930 *a1)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64;
    void *v3;
    uint32_t v48;
    uint8_t local_1a8[224];
    uint128_t local_c8;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = *(ptr_u *)(a1->f0x8_64 + 32);
    v4 = *(uint128_t *)(v3 + 32);
    v5 = v_fmuladd32x4(v_fadd32x4(v4, *(uint128_u *)(v3 + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v4);
    v6 = *(uint128_t *)((void *)a1 + 80);
    v7 = *(uint128_t *)((void *)a1 + 96);
    v8 = v_fmul32x4(v6, 0);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = (uint32_t)v5;
    v11 = v_fmuladd32x4(v2, 0, v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v8));
    v12 = v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v7, 0, v8));
    v13 = v_fmuladd32x4(v2, 0, v_fmuladd32x4(v7, 0, v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6)));
    v14 = v_fmuladd32x4(0, v2, v_fmuladd32x4(0, v7, v_fmuladd32x4(0, v6, v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v1))));
    v15 = v_fmuladd32x4(v_fneg32x4(v13), u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = v_fneg32x4(v11);
    v17 = v_fmuladd32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v18 = v_fneg32x4(v12);
    local_c8 = v_fmuladd32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    sub_1451fcc50(local_1a8, &local_c8);
    v19 = v_fadd32x4(v13, v14);
    v20 = *(uint32_u *)local_1a8;
    v21 = *(uint32_u *)&local_1a8[4];
    v22 = *(uint128_t *)local_1a8;
    v23 = v_fmuladd32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    *(uint128_t *)&local_1a8[192] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[208] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    local_c8 = v_fmuladd32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    sub_1451fcc50(local_1a8, &local_c8);
    v24 = *(uint32_u *)local_1a8;
    v25 = *(uint32_u *)&local_1a8[4];
    v26 = v_shuffle32x4(v22, *(uint128_u *)local_1a8, 2, 6, 3, 7);
    v27 = v_fadd32x4(v11, v19);
    *(uint128_t *)&local_1a8[160] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[176] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    local_c8 = v_fmuladd32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    sub_1451fcc50(local_1a8, &local_c8);
    v28 = *(uint32_u *)local_1a8;
    v29 = *(uint128_t *)local_1a8;
    v30 = *(uint32_u *)&local_1a8[4];
    v31 = v_fadd32x4(v11, v15);
    *(uint128_t *)&local_1a8[128] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[144] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    local_c8 = v_fmuladd32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
    sub_1451fcc50(local_1a8, &local_c8);
    v32 = *(uint32_u *)local_1a8;
    v33 = *(uint32_u *)&local_1a8[4];
    v34 = v_shuffle32x4(v_shuffle32x4(v29, v26, 4, 5, 2, 3), (uint128_t)*(uint32_u *)&local_1a8[8], 0, 1, 2, 4);
    local_c8 = v_fadd32x4(v12, v17);
    *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[112] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    sub_1451fcc50(local_1a8, &local_c8);
    v35 = *(uint32_u *)local_1a8;
    v36 = *(uint128_t *)local_1a8;
    v37 = *(uint32_u *)&local_1a8[4];
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    local_c8 = v_fadd32x4(v12, v23);
    *(uint128_t *)&local_1a8[80] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    sub_1451fcc50(local_1a8, &local_c8);
    v39 = *(uint32_u *)&local_1a8[4];
    v40 = *(uint32_u *)local_1a8;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v36, *(uint128_u *)local_1a8, 2, 6, 3, 7);
    local_c8 = v_fadd32x4(v12, v27);
    *(uint128_t *)&local_1a8[96] = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    sub_1451fcc50(local_1a8, &local_c8);
    v43 = *(uint32_u *)&local_1a8[4];
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_shuffle32x4(*(uint128_t *)local_1a8, v42, 4, 5, 2, 3);
    v46 = *(uint32_u *)local_1a8;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    local_c8 = v_fadd32x4(v12, v31);
    sub_1451fcc50(local_1a8, &local_c8);
    if (((v_fcmp_uge32x4(v34, 0) | v_fcmp_uge32x4(v_shuffle32x4(v45, (uint128_t)*(uint32_u *)&local_1a8[8], 0, 1, 2, 4), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v48 = 0;
    } else {
        v49 = *(uint128_t *)&local_1a8[192];
        v50 = *(uint128_t *)&local_1a8[160];
        *(uint128_t *)&local_1a8[16] = v38;
        v51 = *(uint128_t *)&local_1a8[128];
        *(uint128_t *)&local_1a8[32] = v44;
        v52 = *(uint128_t *)&local_1a8[64];
        *(uint128_t *)&local_1a8[48] = v47;
        v53 = *(uint128_t *)&local_1a8[80];
        v54 = *(uint128_t *)&local_1a8[208];
        v55 = *(uint128_t *)&local_1a8[176];
        v56 = *(uint128_t *)&local_1a8[144];
        v57 = *(uint128_t *)&local_1a8[96];
        v58 = *(uint128_t *)&local_1a8[112];
        v59 = *(uint32_u *)local_1a8;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = *(uint32_u *)&local_1a8[4];
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(u128(0x80000000800000, 0x80000000800000), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x80000000800000, 0x80000000800000), v49), v50), v51), v52), v53), v41), *(uint128_u *)&local_1a8[48]), v60), 4, 5, 2, 3), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x80000000800000, 0x80000000800000), v54), v55), v56), v58), *(uint128_u *)&local_1a8[16]), v57), *(uint128_u *)&local_1a8[32]), v62), 0, 5, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v49), v50), v51), v52), v53), v41), v47), v60), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v54), v55), v56), v58), v38), v57), v44), v62), 0, 5, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v64 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v48 = as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 7, 7)));
    }
    return as_f32(v48);
}
