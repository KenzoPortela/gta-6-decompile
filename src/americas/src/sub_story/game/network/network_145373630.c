#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145373630.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

void sub_145373630(void *a1, struct s_145373630_1 *a2, struct s_144f64b10_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint16_t v3, v7;
    struct s_145373630_32 *v4;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint32_t v8, v9, v47, v48, v85, v86, v87, v88;
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint16_u *)(a1 + ((uint64_t)a5 << 1) + 2192);
    v4 = (struct s_145373630_32 *)sub_144e8b220(a2->f0x0_64, a2->f0x8_64, v3);
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v1;
    v7 = v4->f0x4e_16;
    if (((v_fcmp_une32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_une32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v8 = (uint32_t)v3 + 1;
        if ((v_fcmp_une32x4(v5, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (v8 < v7) {
                *(uint64_u *)&local_178[32] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_178[40] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_178[16] = 0x3fc90fdb3fc90fdb;
                *(uint64_u *)&local_178[24] = 0x3fc90fdb3fc90fdb;
                v9 = v8;
                do {
                    v10 = -(uint32_t)(uint8_t)sub_145373e80(a1, a4, v9);
                    v11 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a7, *(uint128_t *)v2);
                    sub_144daa460(a2, local_178, v9);
                    v12 = *(uint128_t *)local_178;
                    sub_144daa460(a3, local_178, v9);
                    v13 = *(uint128_t *)local_178;
                    v14 = v_fmul32x4(v12, v13);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
                    v17 = v_fmul32x4(v12, v16);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rcpps(v19);
                    v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v22 = rsqrtps(v21);
                    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                    v24 = v_fmul32x4(v23, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20));
                    v25 = rcpps(v24);
                    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & *(uint128_u *)&local_178[32]);
                    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
                    v28 = v_fmul32x4(v27, v27);
                    v29 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v30 = v_fmul32x4(v28, v28);
                    v31 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v26 & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[16]), v27)));
                    v32 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v29), v_select32x4(v_fcmp_olt32x4(v32, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v29), v_fadd32x4(v31, v_select32x4(v_fcmp_olt32x4(v23, v32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v31)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), v11, 0, 4, 1, 5));
                    v34 = v_fround_rne32x4(v_fmul32x4(v33, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
                    v36 = v_fmul32x4(v35, v35);
                    v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v38 = rcpps(v23);
                    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
                    v40 = (uint32_t)v39;
                    v41 = v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v40, v40, 0, 0, 0, 0)));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = rsqrtps(v44);
                    *(uint128_t *)local_148 = v_select32x4(v_fcmp_oeq32x4(v23, v32), v12, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)));
                    sub_144daa490(a3, &local_118, v9);
                    sub_144daa490(a2, &local_128, v9);
                    v46 = local_128;
                    *(uint128_t *)&local_148[16] = v_fmuladd32x4(v11, v_fsub32x4(local_118, v46), v46);
                    sub_145233d50(a2, v9, local_148);
                    v47 = v9 + 1;
                    v9 = v47;
                } while (v7 != v9);
            }
        } else if (v8 < v7) {
            *(uint64_u *)&local_178[32] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_178[40] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_178[16] = 0x3fc90fdb3fc90fdb;
            *(uint64_u *)&local_178[24] = 0x3fc90fdb3fc90fdb;
            v48 = v8;
            do {
                sub_144daa460(a2, local_178, v48);
                v49 = *(uint128_t *)local_178;
                sub_144daa460(a3, local_178, v48);
                v50 = *(uint128_t *)local_178;
                v51 = v_fmul32x4(v49, v50);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), 0), v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50);
                v54 = v_fmul32x4(v49, v53);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rcpps(v56);
                v58 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v56), v56, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v59 = rsqrtps(v58);
                v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
                v61 = v_fmul32x4(v60, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
                v62 = rcpps(v61);
                v63 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61 & *(uint128_u *)&local_178[32]);
                v64 = v_select32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v61);
                v65 = v_fmul32x4(v64, v64);
                v66 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                v67 = v_fmul32x4(v65, v65);
                v68 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v63 & ((v61 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_178[16]), v64)));
                v69 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                v70 = *(uint128_t *)v2;
                v71 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v56, v66), v_select32x4(v_fcmp_olt32x4(v69, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v66), v_fadd32x4(v68, v_select32x4(v_fcmp_olt32x4(v60, v69), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v68)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70), v70, 0, 4, 1, 5));
                v72 = v_fround_rne32x4(v_fmul32x4(v71, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v73 = v_fmuladd32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v71);
                v74 = v_fmul32x4(v73, v73);
                v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v76 = rcpps(v60);
                v77 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v72) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v75, v73), v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76));
                v78 = (uint32_t)v77;
                v79 = v_fmuladd32x4(v53, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v78, v78, 0, 0, 0, 0)));
                v80 = v_fmul32x4(v79, v79);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rsqrtps(v82);
                *(uint128_t *)local_148 = v_select32x4(v_fcmp_oeq32x4(v60, v69), v49, v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83)));
                sub_144daa490(a3, &local_f8, v48);
                sub_144daa490(a2, &local_108, v48);
                v84 = local_108;
                *(uint128_t *)&local_148[16] = v_fmuladd32x4(v_fsub32x4(local_f8, v84), *(uint128_u *)v2, v84);
                sub_145233d50(a2, v48, local_148);
                v85 = v48 + 1;
                v48 = v85;
            } while (v7 != v48);
        }
    } else {
        v86 = (uint32_t)v3 + 1;
        if (v86 < v7) {
            v87 = v86;
            do {
                sub_144f64ac0(a3, v87, local_148);
                sub_145233d50(a2, v87, local_148);
                v88 = v87 + 1;
                v87 = v88;
            } while (v7 != v87);
        }
    }
    return;
}

int8_t sub_145373e80(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    uint16_t v3;

    v1 = 1;
    v2 = a1 + ((uint64_t)a2 << 1);
    if (*(uint16_u *)(v2 + 2600) != a3 && *(uint16_u *)(v2 + 2604) != a3 && *(uint16_u *)(v2 + 2608) != a3 && *(uint16_u *)(v2 + 2612) != a3 && *(uint16_u *)(v2 + 2596) != a3) {
        v3 = *(uint16_u *)(v2 + 2616);
        v1 = v3 == a3;
    }
    return v1;
}
