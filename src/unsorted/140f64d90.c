#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f64d90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14019c160.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"

void sub_140f64d90(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v7, *v8, *v42, *v84, *v91, *v93;
    struct s_140f64d90_32 *v2;
    uint32_t v3, v46, v85, v86, v87, v92, v94;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v47, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    uint64_t v5, v48, v49, v88, v89, v90;
    struct s_14019c3e0_2 *v44;
    struct s_140f64d90_33 *v45;
    struct s_140f64d90_34 *v83;
    struct s_140f65b50_0 *v95;
    struct s_140f65c90_1 *v96;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[12];
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = *(ptr_u *)a2;
    local_188 = a3;
    local_190 = (uint64_t)a1;
    local_180 = (uint64_t)a2;
    VTCALL(v1, 3)(a2, local_128, 0);
    v2 = *(ptr_u *)local_128;
    if (v2 != NULL) {
        v3 = *(uint32_u *)&local_128[8];
        if (v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            *(uint128_t *)&local_178[16] = 0;
            v4 = u128(0x3f80000000000000, 0x0);
        } else {
            v5 = VCALL(v2, 30)(v2, v3);
            VCALL(v2, 33)(v2, (uint32_t)v5, local_178);
            v4 = *(uint128_t *)local_178;
        }
        v6 = (void *)local_190;
        v7 = (void *)local_188;
        v8 = v6 + 2832;
        v9 = *(uint128_t *)v8;
        v10 = v_fmul32x4(v9, v4);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fmax_x86_32x4(v13, v12);
        v15 = rcpps(v14);
        v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        v19 = v_fmul32x4(v18, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
        v26 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = *(uint128_t *)v7;
        v28 = rcpps(v18);
        v29 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v13), v_select32x4(v_fcmp_olt32x4(v26, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v18, v26), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27), v27, 0, 4, 1, 5));
        v30 = v_fround_rne32x4(v_fmul32x4(v29, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v31 = v_fmuladd32x4(v30, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v29);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v30) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v33, v31), v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        v35 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
        v36 = (uint32_t)v34;
        v37 = v_fmuladd32x4(v4, v_select32x4(v_fcmp_olt32x4(v12, v13), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v9));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v6 + 2848;
        v43 = *(uint128_t *)v42;
        *(uint128_t *)v8 = v_select32x4(v_fcmp_oeq32x4(v18, v26), v9, v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)));
        *(uint128_t *)v42 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_178[16], v43), *(uint128_u *)v7, v43);
    }
    v44 = (struct s_14019c3e0_2 *)local_180;
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)&local_138[8] = 0xffffffff;
    sub_14019c3e0(local_138, local_108, v44);
    v45 = *(ptr_u *)local_138;
    if (v45 != NULL) {
        v46 = *(uint32_u *)&local_138[8];
        if (v46 == (uint32_t)sub_144e05fa0(v45->f0x8_64)) {
            v47 = u128(0x3f80000000000000, 0x0);
        } else {
            v48 = VCALL(v45, 30)(v45, v46);
            VCALL(v45, 34)(v45, (uint32_t)v48, local_178);
            v47 = *(uint128_t *)local_178;
        }
        v49 = local_190 + 2896;
        v50 = *(uint128_t *)v49;
        v51 = v_fmul32x4(v50, v47);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_fmax_x86_32x4(v54, v53);
        v56 = rcpps(v55);
        v57 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v55), v55, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v58 = rsqrtps(v57);
        v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v57, v_fmul32x4(v58, v58)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
        v60 = v_fmul32x4(v59, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
        v61 = rcpps(v60);
        v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v63 = v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60);
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v62 & ((v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v63)));
        v67 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        v68 = *(uint128_t *)local_188;
        v69 = rcpps(v59);
        v70 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v53, v54), v_select32x4(v_fcmp_olt32x4(v67, v59), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v59, v67), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68), v68, 0, 4, 1, 5));
        v71 = v_fround_rne32x4(v_fmul32x4(v70, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v72 = v_fmuladd32x4(v71, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v70);
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v71) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v74, v72), v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
        v76 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
        v77 = (uint32_t)v75;
        v78 = v_fmuladd32x4(v47, v_select32x4(v_fcmp_olt32x4(v53, v54), v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v50));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        *(uint128_t *)v49 = v_select32x4(v_fcmp_oeq32x4(v59, v67), v50, v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)));
    }
    v83 = (struct s_140f64d90_34 *)local_190;
    v84 = (void *)v83->f0x9c0_64;
    v85 = v83->f0x9b0_32 << 4;
    if (v85 == 0) {
        v86 = 0;
    } else {
        v86 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v86 >> 4) * 144 + (v86 & 0xf)))) break;
            v87 = v86 + 1;
            if (v85 == v87) {
                v86 = v85;
                break;
            }
            v86 = v87;
        }
    }
    v88 = (uint64_t)v85 * 9;
    v89 = (uint64_t)(v86 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3);
    if (v89 != v88) {
        v90 = v89 + 16;
        do {
            v91 = v84 + v90;
            v92 = *(uint8_t *)(v91 + 5);
            *(uint64_u *)local_158 = ((uint32_t)*(uint8_t *)(v91 + 4) << 5) + *(uint64_u *)(local_190 + 16);
            *(uint32_u *)&local_158[8] = v92;
            v93 = (void *)local_180;
            VCALL(v93, 9)(v93, local_178, *(uint8_t *)v91);
            local_148 = *(uint128_t *)local_188;
            sub_140f656b0(local_178, local_158, &local_148);
            if (v86 == v85) {
                v94 = v85;
                goto continue_b20;
            }
            v94 = v86 + 1;
            for (;;) {
                if (v94 >= v85) {
                    if (v94 == v85) {
                        v94 = v85;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v94 >> 4) * 144 + (v94 & 0xf)))) break;
                v94 = v94 + 1;
            }
        continue_b20:
            v90 = (uint64_t)(v94 >> 4) * 144 + ((uint64_t)(v94 & 0xf) << 3) + 16;
            v86 = v94;
        } while (v90 != v88 + 16);
    }
    v95 = (struct s_140f65b50_0 *)local_190;
    v96 = (struct s_140f65c90_1 *)local_180;
    local_118 = *(uint128_t *)local_188;
    sub_140f65b50(v95, v96, &local_118);
    return;
}

void sub_140f656b0(struct s_140f656b0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v7, v8, v42;
    struct s_140f656b0_32 *v4;
    uint32_t v5;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43;
    uint8_t local_158[16];
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 50)(v1, a1->f0x10_8);
    sub_14505efe0(a1, local_158, 0);
    if ((uint32_t)v2 == 0) {
        return;
    }
    *(uint64_u *)&local_148[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_148[72] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_148[48] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_148[56] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_148[32] = 0x100000001;
    *(uint64_u *)&local_148[40] = 0x100000001;
    v3 = (uint64_t)(uint32_t)v2 << 5;
    do {
        v4 = *(ptr_u *)local_158;
        v5 = *(uint32_u *)&local_158[8];
        if (v5 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
            *(uint64_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0x3f80000000000000;
            *(uint128_t *)&local_148[16] = 0;
            v6 = u128(0x3f80000000000000, 0x0);
        } else {
            v7 = VCALL(v4, 30)(v4, v5);
            VCALL(v4, 34)(v4, (uint32_t)v7, local_148);
            v6 = *(uint128_t *)local_148;
        }
        v8 = *(uint64_u *)a2 + v3 - 32;
        v9 = *(uint128_t *)v8;
        v10 = v_fmul32x4(v9, v6);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fmax_x86_32x4(v13, v12);
        v15 = rcpps(v14);
        v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v18);
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & *(uint128_u *)&local_148[64]);
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v22, v_fmul32x4(v24, v24)), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_148[48]), v22)));
        v26 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = *(uint128_t *)a3;
        v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v13), v_select32x4(v_fcmp_olt32x4(v26, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v18, v26), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27), v27, 0, 4, 1, 5));
        v29 = v_fround_rne32x4(v_fmul32x4(v28, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rcpps(v18);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & *(uint128_u *)&local_148[32], 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000))));
        v35 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
        v36 = (uint32_t)v34;
        v37 = v_fmuladd32x4(v6, v_select32x4(v_fcmp_olt32x4(v12, v13), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v9));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        *(uint128_t *)v8 = v_select32x4(v_fcmp_oeq32x4(v18, v26), v9, v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)));
        v42 = *(uint64_u *)a2 + v3 - 16;
        v43 = *(uint128_t *)v42;
        *(uint128_t *)v42 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_148[16], v43), *(uint128_u *)a3, v43);
        sub_14505ef20(local_158, &local_f8);
        *(uint128_t *)local_158 = local_f8;
        v3 = v3 - 32;
    } while (v3 != 0);
    return;
}

void sub_140f65b50(struct s_140f65b50_0 *a1, struct s_140f65c90_1 *a2, void *a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v10;
    uint64_t v7, v8, v9;
    uint128_t local_58;

    v1 = (void *)a1->f0xb00_64;
    v2 = *(uint32_u *)v1;
    v3 = v1 + 16;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1424;
    v8 = (uint64_t)(v5 >> 4) * 1424 + (v5 & 0xf) * 88;
    if (v8 == v7) {
        return;
    }
    v9 = v8 + 16;
    do {
        local_58 = *(uint128_t *)a3;
        sub_140f65c90(a1, a2, *(uint32_u *)(v3 + v9), &local_58);
        if (v5 == v4) {
            v10 = v4;
            goto continue_b10;
        }
        v10 = v5 + 1;
        for (;;) {
            if (v10 >= v4) {
                if (v10 == v4) {
                    v10 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v10 >> 4) * 1424 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b10:
        v9 = (uint64_t)(v10 >> 4) * 1424 + (v10 & 0xf) * 88 + 16;
        v5 = v10;
    } while (v9 != v7 + 16);
    return;
}

void sub_140f65c90(struct s_140f65c90_0 *a1, struct s_140f65c90_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v18, v19, v20, v22, v23, v27, v28, v29,
        v30, v33, v35, v74;
    uint128_t v6, v10, v21, v25, v26, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73;
    uint64_t v9, v31, v34, v37, v38;
    void *v15, *v17, *v24, *v39;
    int32_t v32;
    uint8_t local_128[64];

    v1 = a1->f0xa60_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = (uint64_t)a1 + 2672 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) == a3) {
                        v2 = v13 | (v8 << 4);
                        goto break_b6;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b6:
    v15 = (void *)a1->f0xb00_64;
    v16 = *(uint32_u *)v15;
    if (v16 == 0) {
        return;
    }
    v17 = v15 + 16;
    v18 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
    v20 = (v19 >> 16) ^ v19;
    v21 = (uint8_t)v20 & 0x7f;
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & (v16 - 1);
        v24 = v17 + (uint64_t)v23 * 1424;
        v25 = *(uint128_t *)v24;
        v26 = v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v27 = movemask8x16(v26);
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v24 + 16 + (uint64_t)v29 * 88) != a3) goto continue_140f6629c;
                v30 = (v23 << 4) | v29;
                v31 = (uint64_t)(v29 & 0xf) * 88 + ((uint64_t)v17 + (uint64_t)(v30 >> 4) * 1424);
                if (v2 == -1 || v30 == -1) {
                    return;
                }
                v32 = *(uint32_u *)(v31 + 24);
                if (v32 < 1) {
                    return;
                }
                v33 = *(uint8_t *)((void *)a1 + (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) + 2692);
                *(uint64_u *)&local_128[48] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_128[56] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_128[32] = 0x3fc90fdb3fc90fdb;
                *(uint64_u *)&local_128[40] = 0x3fc90fdb3fc90fdb;
                v34 = 0;
                for (;;) {
                    v35 = *(uint32_u *)((v30 != -1 ? v31 + 16 : 0) + v34 + 12);
                    if (v35 >= (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1) goto continue_b19;
                    if (v35 == (uint32_t)sub_144e05fa0(a2->f0x8_64)) {
                        *(uint64_u *)local_128 = 0;
                        *(uint64_u *)&local_128[8] = 0x3f80000000000000;
                        *(uint128_t *)&local_128[16] = 0;
                        v36 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v37 = VCALL(a2, 30)(a2, v35, v26);
                        VCALL(a2, 34)(a2, (uint32_t)v37, local_128);
                        v36 = *(uint128_t *)local_128;
                    }
                    v38 = (v33 << 5) + (uint64_t)a1 + 1088 + (v34 << 3);
                    v39 = (void *)(v38 - 16);
                    v40 = *(uint128_t *)v39;
                    v41 = v_fmul32x4(v40, v36);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v45 = v_fmax_x86_32x4(v44, v43);
                    v46 = rcpps(v45);
                    v47 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v45), v45, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v48 = rsqrtps(v47);
                    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47);
                    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v49);
                    v51 = rcpps(v50);
                    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & *(uint128_u *)&local_128[48]);
                    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
                    v54 = v_fmul32x4(v53, v53);
                    v55 = v_fmul32x4(v54, v54);
                    v56 = v_fmuladd32x4(v_fmul32x4(v53, v_fmul32x4(v55, v55)), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v50 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_128[32]), v53)));
                    v57 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v58 = *(uint128_t *)a4;
                    v59 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v43, v44), v_select32x4(v_fcmp_olt32x4(v57, v49), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v49, v57), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58), v58, 0, 4, 1, 5));
                    v60 = v_fround_rne32x4(v_fmul32x4(v59, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v61 = v_fmuladd32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v59);
                    v62 = v_fmul32x4(v61, v61);
                    v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v64 = rcpps(v49);
                    v26 = v_fcmp_oeq32x4(v49, v57);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v60) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v63, v61), v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x8000000080000000, 0x8000000080000000))));
                    v66 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
                    v67 = (uint32_t)v65;
                    v68 = v_fmuladd32x4(v36, v_select32x4(v_fcmp_olt32x4(v43, v44), v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v40));
                    v69 = v_fmul32x4(v68, v68);
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = rsqrtps(v71);
                    v73 = *(uint128_t *)v38;
                    *(uint128_t *)v39 = v_select32x4(v26, v40, v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)));
                    *(uint128_t *)v38 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_128[16], v73), *(uint128_u *)a4, v73);
                continue_b19:
                    v34 = v34 + 4;
                    if ((uint64_t)((int64_t)v32 << 2) == v34) {
                        return;
                    }
                }
            continue_140f6629c:
                v74 = (v28 - 1) & v28;
                v28 = v74;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return;
}
