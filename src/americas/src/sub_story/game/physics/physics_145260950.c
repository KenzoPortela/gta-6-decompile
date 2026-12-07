#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145260950.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_1404217d0.h"
#include "americas/src/sub_story/game/network/network_1404217f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/network/network_142150da0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3b0.h"

void sub_145260950(struct s_145260950_0 *a1, struct s_145260950_1 *a2, struct s_144da0e70_0 *a3, uint64_t a4)
{
    struct s_145260950_32 *v1;
    void *v2, *v46;
    uint64_t v3, v4, v6, v9;
    uint32_t v5, v8;
    uint32_t v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = (struct s_145260950_32 *)a1->f0x3a0_64;
    *(uint64_u *)&local_128[24] = a4;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = (void *)a2 + 1408;
    v3 = 0;
    do {
        v4 = v1->f0x8_64 + (v3 << 3);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)a1 + ((int64_t)v5 << 1) + 2564;
        sub_145261160((uint32_t)v5, a3, *(uint16_u *)v6, local_138);
        sub_145261160((uint32_t)v5, *(uint64_u *)&local_128[24], *(uint16_u *)v6, local_128);
        v7 = *(uint32_u *)(v4 + 4);
        if (v7 == 2) {
            v8 = a2->f0x19e8_32 - 1;
        } else if (v7 == 1) {
            v8 = a2->f0x19fc_32;
        } else {
            v8 = a2->f0x19ec_32;
        }
        v9 = v8;
        v10 = *(uint128_t *)(v2 + (v9 << 4));
        if (__builtin_expect(!!(*(uint8_t *)((void *)a2 + v9 + 6660) == 0), 0)) {
            v12 = *(uint128_t *)local_138;
            v11 = *(uint128_t *)local_128;
            v13 = v_fmul32x4(v12, v11);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
            v16 = v_fmul32x4(v15, v12);
            *(uint128_t *)&local_128[32] = v15;
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rcpps(v18);
            v20 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
            v23 = v_fmul32x4(v22, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
            v24 = rcpps(v23);
            v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmul32x4(v27, v27);
            v29 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
            v31 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v18, v29), v_select32x4(v_fcmp_olt32x4(v31, v22), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v29), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v22, v31), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v10, 0, 4, 1, 5));
            v33 = v_fround_rne32x4(v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v34 = v_fmuladd32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
            v35 = v_fmul32x4(v34, v34);
            v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = rcpps(v22);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v33) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v36, v34), v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x8000000080000000, 0x8000000080000000))));
            v39 = (uint32_t)v38;
            v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)&local_128[32], v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v12));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_select32x4(v_fcmp_oeq32x4(v22, v31), v12, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)));
        } else {
            *(uint128_t *)local_148 = *(uint128_t *)local_128;
            if (a1->f0x6c0_64 == 0) {
                v46 = (void *)a1->f0x6d0_64;
                if (v46 != NULL) {
                    *(uint128_t *)local_148 = *(uint128_t *)(v46 + ((int64_t)v5 << 4) + 1728);
                }
            } else {
                sub_145261160((uint32_t)v5, a2->f0x1838_64, *(uint16_u *)v6, local_148);
            }
            v47 = *(uint128_t *)local_128;
            v48 = *(uint32_u *)&local_148[12];
            v49 = *(uint32_u *)local_148;
            v50 = *(uint32_u *)&local_148[4];
            v51 = *(uint32_u *)&local_148[8];
            v52 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = v_shuffle32x4(v52, v47, 0, 5, 2, 7);
            v54 = v_shuffle32x4(v52, v47, 4, 1, 2, 7);
            v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle64x2(v47, v52, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47))))));
            v56 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v57 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57);
            v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v61 = rsqrtps(v59);
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v59);
            v64 = v_fmul32x4(v56, v56);
            v65 = v_fmuladd32x4(v_fmul32x4(v64, v64), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v66 = v_select32x4(v56, v_fmuladd32x4(v_fneg32x4(v65), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v63));
            v67 = v_fadd32x4(v66, v66);
            v68 = v_fcmp_olt32x4(v67, 0);
            v69 = v_fmul32x4(v10, v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v67, v_select32x4(v68, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v68, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v67));
            v70 = v_fmul32x4(v69, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v71 = v_ftosi_rtz32x4(v_fadd32x4(v70, (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v72 = v_sitof32x4(v71);
            v73 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v72, v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v69)));
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = rsqrtps(v62);
            v77 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
            v78 = v71 & u128(0x100000001, 0x100000001);
            v79 = v_select32x4(v_eq32x4(v78, 0), v77, v75);
            v80 = v_select32x4(v_sub32x4(0, v78), v77, v75);
            v81 = *(uint32_u *)&local_138[4];
            v82 = *(uint32_u *)&local_138[12];
            v83 = *(uint32_u *)local_138;
            v84 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v55)), v_select32x4(v_eq32x4(v_sub32x4(v71, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v85 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
            v86 = v_shuffle32x4(v85, v84, 0, 5, 2, 7);
            v87 = v_shuffle32x4(v85, v84, 4, 1, 2, 7);
            v88 = *(uint32_u *)&local_138[8];
            v45 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle64x2(v84, v85, 1, 2), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fmul32x4(v84, v_shuffle32x4(v82, v82, 0, 0, 0, 0)))));
        }
        local_f8 = v45;
        sub_145261210((uint32_t)v5, a3, *(uint16_u *)v6, &local_f8);
        v3 = v3 + 1;
    } while (v3 < v1->f0x4_32);
    return;
}

void sub_145261160(int32_t a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)(g_146724fc0 + ((int64_t)a1 << 3));
    if (v1 == (uint64_t)sub_1452611e0) {
        sub_1452611e0(a2, a3, a4); return;
    }
    if (v1 == (uint64_t)sub_1452611d0) {
        sub_1452611d0(208, __noarg, a4); return;
    }
    if (v1 != (uint64_t)sub_1452dd3b0) {
        ((fn_t)v1)(a2, a3, a4, a4); return;
    }
    sub_1452dd3b0(a2, a3, a4); return;
}

uint128_t sub_1452611d0(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    return u128(0x3f80000000000000, 0x0);
}

int32_t sub_1452611e0(struct s_144f64640_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144db6f30(a1, &local_28, a2);
    *(uint128_t *)a3 = local_28;
    return v1;
}

void sub_145261210(int32_t a1, struct s_144da0e70_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = *(uint64_u *)(g_146725028 + ((int64_t)a1 << 3));
    local_18 = *(uint128_t *)a4;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1404217d0), 0)) {
        if (v1 != (uint64_t)sub_1404217f0) {
            ((fn_t)v1)(a2, a3, &local_18);
        } else {
            sub_1404217f0(a2, a3, &local_18);
        }
    } else {
        sub_1404217d0(a2, a3, &local_18);
    }
    return;
}
