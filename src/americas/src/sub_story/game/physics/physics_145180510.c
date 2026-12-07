#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"

int8_t sub_145180510(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64;
    uint64_t v29;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v21 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v19, v20), v_select32x4(v_fcmp_olt32x4(v19, v21), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v20, v21), 0x3f80000000000000, u128(0x3f800000, 0x0))), v12);
        v23 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v15), 0, 1, 2, 4);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    }
    v28 = *(uint128_t *)a2;
    local_c8 = v16;
    local_b8 = u128(0x3f80000000000000, 0x0);
    v29 = sub_145180a40(&local_b8, &local_c8);
    if ((uint8_t)v29 == 0) {
        v30 = v_fmuladd32x4(v_fsub32x4(v2, v1), v28, v1);
    } else {
        v31 = v_fmul32x4(v16, u128(0x3f80000000000000, 0x0));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rcpps(v33);
        v35 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v37 = rsqrtps(v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v38);
        v40 = rcpps(v39);
        v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v42 = v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v41 & ((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v42)));
        v46 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v33, v35), v_select32x4(v_fcmp_olt32x4(v46, v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fadd32x4(v45, v_select32x4(v_fcmp_olt32x4(v38, v46), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v45)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28), v28, 0, 4, 1, 5));
        v48 = v_fround_rne32x4(v_fmul32x4(v47, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v49 = v_fmuladd32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v47);
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = rcpps(v38);
        v53 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v48) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v51, v49), v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52));
        v54 = (uint32_t)v53;
        v55 = v_fmuladd32x4(v16, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v56 = v_fmul32x4(v55, v55);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = v_select32x4(v_fcmp_oeq32x4(v46, v38), u128(0x3f80000000000000, 0x0), v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)));
        v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v62 = v_fneg32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7));
        v63 = v_fmuladd32x4(v62, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v61, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v64 = v_fadd32x4(v63, v63);
        v30 = v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v60, v60, 3, 3, 7, 7), v1), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)));
    }
    *(uint128_t *)a1 = v30;
    return v29;
}
