#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ae640.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void sub_1424ae640(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51;
    v256_t v2;
    void *v14, *v15;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)(a1 + 1008);
    if ((v_fcmp_une32x4(v1, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(a3 + 32) = *(v256_u *)(a2 + 32);
        *(v256_u *)a3 = v2;
    } else {
        v3 = v_fadd32x4(v1, v1);
        v4 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v7 = *(uint128_t *)(a2 + 48);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_fmuladd32x4(v6, v3, v_fmul32x4(v8, v4));
        v11 = v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v5, v3));
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fneg32x4(v_fmuladd32x4(v5, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a3 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v14 = a3 + 16;
        *(uint128_t *)v14 = v13;
        v15 = a3 + 32;
        *(uint128_t *)v15 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(a3 + 48) = v7;
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(a1 + 976), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_fround_rdn32x4(v16);
        v18 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v16));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = *(uint128_t *)(a1 + 912);
        v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v17) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v20, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(*(uint128_t *)(a1 + 928), v21), v21);
        v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(a1 + 992), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fround_rdn32x4(v23);
        v25 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v26 = v_fmul32x4(v25, v25);
        v27 = *(uint128_t *)(a1 + 960);
        v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = *(uint128_t *)(a1 + 944);
        local_f8 = v13;
        v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v25), v28, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v25, v28)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fsub32x4(v27, v29), v29);
        sub_1454d82b0(&local_c8, &local_f8, 2);
        local_108 = *(uint128_t *)(a2 + 16);
        sub_1454d82b0(&local_d8, &local_108, 2);
        v31 = local_c8;
        v32 = v_fsub32x4(local_d8, v31);
        v33 = v_fcmp_olt32x4(v32, 0);
        v34 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v32, v_select32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v32);
        v35 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v34), v_shuffle32x4(v30, v30, 2, 3, 7, 7), v30), v34), v22), v_shuffle32x4(v22, v22, 2, 3, 7, 7)), v31);
        v36 = v_fcmp_olt32x4(v35, 0);
        local_118 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v35, v_select32x4(v36, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v35);
        sub_1454d8510(&local_e8, &local_118, 2);
        *(uint128_t *)v14 = local_e8;
        v37 = *(uint128_t *)(a2 + 32);
        v38 = *(uint128_t *)v14;
        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
        v41 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        *(uint128_t *)a3 = v46;
        v47 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v46, v46, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 2, 4, 7), v40));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        *(uint128_t *)v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
    }
    return;
}
