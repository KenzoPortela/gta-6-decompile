#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b12d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

void sub_1406b12d0(uint16_t a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    if (a1 != 0xffff) {
        sub_144daa460(a2, &local_e8, a1);
        sub_144daa460(a3, &local_f8, a1);
        v1 = local_f8;
        v2 = local_e8;
        v3 = v_fmul32x4(v2, v1);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
        v6 = v_fmul32x4(v5, v2);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rcpps(v8);
        v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v13);
        v15 = rcpps(v14);
        v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = *(uint128_t *)a4;
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v8, v10), v_select32x4(v_fcmp_olt32x4(v16, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, v16), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21), v21, 0, 4, 1, 5));
        v24 = v_fround_rne32x4(v_fmul32x4(v23, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v25 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v23);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rcpps(v13);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v27, v25), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v5, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v2));
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        *(uint128_t *)local_d8 = v_select32x4(v_fcmp_oeq32x4(v16, v13), v2, v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)));
        sub_144daa490(a3, &local_108, a1);
        sub_144daa490(a2, &local_118, a1);
        v36 = local_118;
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_fsub32x4(local_108, v36), *(uint128_u *)a4, v36);
        sub_145233d50(a2, a1, local_d8);
    }
    return;
}
