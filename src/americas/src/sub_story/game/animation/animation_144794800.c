#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144794800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_144794800(struct s_144794800_0 *a1, struct s_144794800_1 *a2, void *a3)
{
    uint64_t r13;
    uint64_t rbp;
    int32_t v1, v7, v13, v14, v15, v27, v28, v29, v30, v36, v37, v74, v79, v80, v81, v87;
    void *v2, *v4, *v6, *v21, *v77, *v78, *v82, *v83;
    uint64_t v3, v5, v10, v12, v16, v31, v51;
    uint16_t v8, v17, v19, v32, v33;
    uint8_t v9, v18;
    bool v11, v26;
    uint128_t v20, v22, v23, v24, v25, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v75, v76, v84, v85, v86;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 12;
    v3 = (uint64_t)a1 + 8;
    v4 = (void *)a1 + 272;
    v5 = (uint64_t)a2 + (uint64_t)v1 * 48 + 16;
    v6 = (void *)a2 + 16;
    do {
        v7 = a1->f0x0_32;
        v8 = *(uint32_u *)v6;
        v9 = (v8 == 0) | (v7 == 0);
        v10 = (r13 & 0xffffffffffffff00) | v9;
        v11 = v9 != 0;
        if (v11) {
            v12 = 0xffffffffffffffff;
        } else {
            v13 = (uint32_t)v8 * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = v7 - 1;
            v16 = ((v14 >> 16) ^ v14) & v15;
            v17 = *(uint16_u *)(v3 + (v16 << 2));
            v18 = v17 != 0;
            if (__builtin_expect(!!(v17 != 0 && v17 != v8), 0)) {
                for (;;) {
                    v16 = (uint32_t)(((uint64_t)v2 + (v16 << 2) - v3) >> 2) & v15;
                    v19 = *(uint16_u *)(v3 + (v16 << 2));
                    v18 = v19 != 0;
                    if (v19 == 0 || v19 == v8) break;
                }
            }
            if (v18 == 0) {
                v12 = 0xffffffffffffffff;
            } else {
                v12 = *(uint8_t *)(v3 + (v16 << 2) + 2);
            }
        }
        v20 = *(uint128_t *)(v6 + 16);
        v21 = v4 + (v12 << 5);
        v22 = *(uint128_t *)v21;
        v23 = v_fmul32x4(v20, v22);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0), v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
        v26 = ~(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v25) & v_fcmp_ole32x4(v25, v_fadd32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0;
        if (v11) {
            v27 = 0xffffffff;
            r13 = v10;
        } else {
            v28 = (uint32_t)v8 * 0x85ebca6b;
            v29 = v7 - 1;
            v30 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v31 = ((v30 >> 16) ^ v30) & v29;
            v32 = *(uint16_u *)(v3 + (v31 << 2));
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v32 != 0);
            if (v32 != 0 && v32 != v8) {
                for (;;) {
                    v31 = (uint32_t)(((uint64_t)v2 + (v31 << 2) - v3) >> 2) & v29;
                    v33 = *(uint16_u *)(v3 + (v31 << 2));
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v33 != 0);
                    if (v33 == 0 || v33 == v8) break;
                }
            }
            if ((uint8_t)r13 == 0) {
                v27 = 0xffffffff;
            } else {
                v27 = *(uint8_t *)(v3 + (v31 << 2) + 2);
            }
        }
        v34 = v_fmul32x4(v25, v20);
        v35 = *(uint128_t *)(v6 + 32);
        v36 = a1->f0x9c0_32;
        v37 = (uint32_t)1 << ((uint8_t)v27 & 0x1f);
        v38 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rcpps(v39);
        v41 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v39), v39, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v43 = rsqrtps(v42);
        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v44);
        v46 = rcpps(v45);
        v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
        v49 = v_fmul32x4(v48, v48);
        v50 = *(uint128_t *)a3;
        v51 = (int32_t)v27;
        v52 = v_fmul32x4(v49, v49);
        v53 = v_fmuladd32x4(v50, v_fsub32x4(*(uint128_t *)(v21 + 16), v35), v35);
        v54 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47 & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v48)));
        v55 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = v_fmuladd32x4(v50, v_fsub32x4(v25, v20), v20);
        v57 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v41, v39), v_select32x4(v_fcmp_olt32x4(v55, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fadd32x4(v54, v_select32x4(v_fcmp_olt32x4(v44, v55), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v54)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50), v50, 0, 4, 1, 5));
        v58 = v_fround_rne32x4(v_fmul32x4(v57, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v59 = v_fmuladd32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v57);
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = rcpps(v44);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v58) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v61, v59), v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x8000000080000000, 0x8000000080000000))));
        v64 = (uint32_t)v63;
        v65 = v_fmuladd32x4(v25, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fmul32x4(v56, v56);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = a1->f0x9bc_32;
        v75 = (uint32_t)-(int32_t)v26;
        v76 = v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73)), v_select32x4(v_fcmp_oeq32x4(v44, v55), v20, v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69))));
        if ((v74 >> (v27 & 0x1f)) & 1) {
            if (__builtin_expect(!!((v36 & v37) != 0), 0)) {
                v77 = v4 + (v51 << 5);
                v78 = v77 + 28;
                v79 = *(uint32_u *)v78;
                *(uint128_t *)v77 = v76;
                *(uint128_t *)(v77 + 16) = v53;
                *(uint32_u *)v78 = v79;
                rbp = v74;
                goto continue_b15;
            }
            v80 = 0;
        } else {
            v80 = -(int32_t)((v36 & v37) != 0);
        }
        v81 = v74 & v37;
        v82 = v4 + (v51 << 5);
        v83 = v82 + 16;
        v84 = *(uint128_t *)v83;
        v85 = v80;
        v86 = (uint32_t)-(int32_t)(v81 != 0);
        *(uint128_t *)v82 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v76, *(uint128_t *)v82);
        *(uint128_t *)v83 = v_shuffle32x4(v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v53, v84), v84, 0, 1, 2, 7);
        rbp = -v81;
    continue_b15:
        v87 = a1->f0x930_32;
        v6 = v6 + 48;
        a1->f0x930_32 = v87 < v27 ? v87 : v27;
    } while ((uint64_t)v6 != v5);
    return;
}
