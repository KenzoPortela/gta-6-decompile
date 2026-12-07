#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144793de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_144793de0(struct s_144793de0_0 *a1, struct s_144793de0_1 *a2, void *a3)
{
    uint32_t v1, v2, v7, v12, v13, v24, v25, v26, v27, v68;
    uint64_t v3, v6, v11, v14, v15, v28, v29;
    void *v4, *v5, *v8, *v16, *v30;
    uint16_t v9, v17, v31;
    bool v10, v18, v32;
    uint128_t v19, v20, v21, v22, v23, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)a1 + 8;
    v4 = (void *)a1 + 12;
    v5 = (void *)a1 + 272;
    v6 = (uint64_t)a2 + (uint64_t)v1 * 48 + 16;
    v7 = v2 - 1;
    v8 = (void *)a2 + 16;
    do {
        v9 = *(uint32_u *)v8;
        v10 = v2 == 0;
        if (v10) {
            v11 = 0xffffffffffffffff;
        } else if (v9 == 0) {
            v11 = 0xffffffffffffffff;
        } else {
            v12 = (uint32_t)v9 * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = ((v13 >> 16) ^ v13) & v7;
            for (;;) {
                v15 = v14 << 2;
                v16 = (void *)(v3 + v15);
                v17 = *(uint16_u *)v16;
                v18 = v17 == 0;
                if (v18 || v17 == v9) break;
                v14 = v7 & (uint32_t)(((uint64_t)v4 + v15 - v3) >> 2);
            }
            if (v18) {
                v11 = 0xffffffffffffffff;
            } else {
                v11 = *(uint8_t *)(v16 + 2);
            }
        }
        v19 = *(uint128_t *)(v8 + 16);
        v20 = *(uint128_t *)(v5 + (v11 << 5));
        v21 = v_fmul32x4(v19, v20);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
        v24 = -(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v23) & v_fcmp_ole32x4(v23, v_fadd32x4(v19, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
        if (v9 == 0 || v10) {
            v25 = 0xffffffff;
        } else {
            v26 = (uint32_t)v9 * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = ((v27 >> 16) ^ v27) & v7;
            for (;;) {
                v29 = v28 << 2;
                v30 = (void *)(v3 + v29);
                v31 = *(uint16_u *)v30;
                v32 = v31 == 0;
                if (v32 || v31 == v9) break;
                v28 = v7 & (uint32_t)(((uint64_t)v4 + v29 - v3) >> 2);
            }
            if (v32) {
                v25 = 0xffffffff;
            } else {
                v25 = *(uint8_t *)(v30 + 2);
            }
        }
        if ((a1->f0x9bc_32 >> (v25 & 0x1f)) & 1) {
            v33 = v_fmul32x4(v19, v23);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rcpps(v35);
            v37 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v35), v35, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = v_fmul32x4(v39, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v41 = rcpps(v40);
            v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
            v44 = v_fmul32x4(v43, v43);
            v45 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_fmul32x4(v44, v44);
            v47 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = *(uint128_t *)a3;
            v49 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v43)));
            v50 = v_fmuladd32x4(v48, v_fsub32x4(v23, v19), v19);
            v51 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48), v48, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v35, v45), v_select32x4(v_fcmp_olt32x4(v47, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v45), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v39, v47), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49)));
            v52 = v_fround_rne32x4(v_fmul32x4(v51, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v53 = v_fmuladd32x4(v52, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v51);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v56 = rcpps(v39);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v52) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v55, v53), v_fmuladd32x4(v_fneg32x4(v53), v55, u128(0x8000000080000000, 0x8000000080000000))));
            v58 = (uint32_t)v57;
            v59 = v_fmuladd32x4(v23, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v19));
            v60 = v_fmul32x4(v59, v59);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fmul32x4(v50, v50);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            *(uint128_t *)(v5 + ((int64_t)(int32_t)v25 << 5)) = v_select32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v50), v_select32x4(v_fcmp_oeq32x4(v39, v47), v19, v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63))));
            v68 = a1->f0x930_32;
            a1->f0x930_32 = v68 < v25 ? v68 : v25;
        }
        v8 = v8 + 48;
    } while ((uint64_t)v8 != v6);
    return;
}
