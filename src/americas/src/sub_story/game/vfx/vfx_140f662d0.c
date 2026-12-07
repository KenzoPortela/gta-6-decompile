#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f662d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void sub_140f662d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v4, *v5;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_140f662d0_32 *v3;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = (struct s_140f662d0_32 *)a12;
    v4 = (void *)a11;
    v5 = (void *)a9;
    v6 = *(uint128_t *)v1;
    v7 = *(uint128_t *)a8;
    v8 = v_fmuladd32x4(*(uint128_t *)a6, *(uint128_u *)a7, v6);
    local_158 = v6;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_shuffle32x4(v8, local_158, 0, 1, 2, 7);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v10));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = *(uint128_t *)a2;
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    local_168 = v_sub16x8(v2, v14);
    v16 = v_shuffle32x4(v_fsub32x4(v2, v14), local_168, 0, 1, 2, 7);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16);
    local_178 = v_sub16x8(v15, v14);
    v19 = v_shuffle32x4(v_fsub32x4(v15, v14), local_178, 0, 1, 2, 7);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v19);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    local_e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v18);
    sub_1454d82b0(local_d8, &local_e8, 2);
    v31 = *(uint128_t *)v5;
    v32 = *(uint32_u *)&local_d8[4];
    v33 = *(uint128_t *)a10;
    v34 = *(uint128_t *)v4;
    local_108 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v31), *(uint128_u *)local_d8, 4, 1, 6, 7);
    local_f8 = v7;
    local_118 = v33;
    local_128 = v34;
    sub_140f666d0(&local_148, &local_f8, &local_108, &local_118, &local_128);
    *(uint128_t *)v3 = local_148;
    v35 = *(uint128_t *)v5;
    v36 = v3->f0x4_32;
    v37 = v_shuffle32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v35), *(uint128_u *)v3, 4, 1, 6, 7);
    *(uint128_t *)v3 = v37;
    local_138 = v37;
    sub_1454d8510(&local_148, &local_138, 2);
    v38 = *(uint128_t *)a2;
    v39 = v_fmuladd32x4(v26, local_148, v38);
    local_188 = v38;
    v40 = v_shuffle32x4(v39, local_188, 0, 1, 2, 7);
    v41 = v_fround_rtz32x4(v_fmul32x4(v40, v11));
    v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = *(uint128_t *)a3;
    v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40), 0, 1, 2, 7);
    v45 = *(uint128_t *)v1;
    local_198 = v_sub16x8(v44, v45);
    v46 = v_shuffle32x4(v_fsub32x4(v44, v45), local_198, 0, 1, 2, 7);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v46);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v43);
    return;
}

void sub_140f666d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a5;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = rcpps(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
    v5 = v_fcmp_olt32x4(v3, 0);
    v6 = rcpps(v2);
    v7 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v3, v_select32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v3);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), u128(0x3b03126f3b03126f, 0x3b03126f3b03126f));
    v9 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = (uint32_t)v7;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a4, v8), 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v9), v8), v2);
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v16 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v17 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(0, v11), v_fmin_x86_32x4(v14, v11), v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v11)), v_select32x4(v_fcmp_olt32x4(0, v15), v_fmin_x86_32x4(v16, v15), v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v15)), 0, 5, -1, -1);
    v18 = v_fcmp_olt32x4(v17, 0);
    v19 = (uint32_t)v9;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v17, v_select32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v17);
    v22 = (uint32_t)v21;
    v23 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    v24 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v21, v_fcmp_uge32x4(v20, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)) & v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), v20), v_fcmp_une32x4(v11, 0) & ((v11 & 0x80000000) | 0x3f800000)), 4, 5, 2, 3), v_fcmp_uge32x4(v23, u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)) & v_fmul32x4(v_fcmp_une32x4(v15, 0) & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3b03126f3b03126f, 0x3b03126f3b03126f)), v23)), 0, 5, 2, 3), v1);
    v25 = v_fcmp_olt32x4(v24, 0);
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v24, v_select32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v24);
    return;
}
