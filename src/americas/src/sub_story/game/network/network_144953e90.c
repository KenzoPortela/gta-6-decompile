#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144953e90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_144953e90(void *a1, struct s_144953e90_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_144953e90_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;

    v1 = (struct s_144953e90_32 *)a10;
    v2 = *(uint128_t *)a4;
    v3 = a2->f0xc_32;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    v7 = *(uint128_t *)v1;
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a5);
    v9 = *(uint128_t *)a9;
    v10 = *(uint128_t *)a8;
    v11 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v11, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v11, 4, 1, 2, 7);
    v15 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v11, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v11))));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    v25 = v_fmul32x4(v20, v20);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v25), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v27 = v_select32x4(v20, v_fmuladd32x4(v_fneg32x4(v26), v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v26));
    v28 = v1->f0xc_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fadd32x4(v27, v27);
    v31 = v_fcmp_olt32x4(v30, 0);
    v32 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
    v33 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v30, v_select32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v30));
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v36 = v_fneg32x4(v35);
    v37 = v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
    v38 = v_fadd32x4(v37, v37);
    v39 = v_fmuladd32x4(v36, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v34));
    v40 = v_fadd32x4(v39, v39);
    v41 = v_fmuladd32x4(v36, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v34));
    v42 = v_fadd32x4(v41, v41);
    v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v29, v40, v8), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v34))), *(uint128_u *)a7, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v34))), v_fmuladd32x4(v_fneg32x4(v29), v38, v_fneg32x4(v33)))), *(uint128_u *)a6, v_fmuladd32x4(v29, v42, v10)), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v34)))), v9 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v44 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v45 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v44));
    v47 = v_fadd32x4(v46, v46);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v47, v29, v43), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
    return;
}
