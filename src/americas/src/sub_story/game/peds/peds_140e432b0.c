#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e432b0.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_140e432b0(struct s_140e432b0_0 *a1)
{
    struct s_140e432b0_32 *v1;
    int32_t v2, v6, v9, v12;
    struct s_140e432b0_33 *v3;
    uint64_t v4, v5, v21, v38;
    uint128_t v7, v8, v10, v11, v13, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    struct s_140e432b0_34 *v14;
    uint8_t v15;
    float v16, v18;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (struct s_140e432b0_32 *)a1->f0x30_64;
    *(v256_u *)((void *)v1 + 4) = v256(0, 0, 0, 0);
    v1->f0x24_32 = 0;
    v2 = a1->f0x64_32;
    v3 = (struct s_140e432b0_33 *)a1->f0x68_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)*(uint64_u *)((void *)v3 + v5) == 4) break;
            v5 = v5 + 48;
            if (v4 == v5) {
                if (v2 != 1) break;
                goto L_140e43365;
            }
        }
        sub_140e43a40(v3, local_f8, 0);
        v6 = v2 > 1 ? v2 : 1;
        v7 = (uint128_t)as_u32(f32_fma(a1->f0xe0_f32, 2.0f, 20.0f));
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = 0;
        v10 = *(uint128_t *)&local_f8[16];
        v11 = *(uint128_t *)local_f8;
        do {
            sub_140e43a40(v3, local_118, v9);
            v12 = v9 + 1;
            v10 = v_fmax_x86_32x4(v_fadd32x4(v8, *(uint128_u *)&local_118[16]), v10);
            v11 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)local_118, v8), v11);
            v9 = v12;
        } while (v6 != v9);
        v13 = v_fsub32x4(v10, v11);
        *(uint128_u *)&a1->f0x44_64 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v10, v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, 0, 1, 2, 4);
        a1->f0x54_64 = v_shuffle32x4(v13, v13, 1, 2, 6, 7);
        a1->f0x38_64 = 0;
        a1->f0x40_32 = 0;
        *(uint8_t *)a1->f0x30_64 = 0;
        return;
    }
L_140e43365:
    v14 = (struct s_140e432b0_34 *)v3->f0x0_64;
    v15 = v14->f0x0_8;
    if (v15 == 1) {
        v16 = 1.0f;
    } else {
        v16 = 2.0f;
    }
    v17 = v_fadd32x4((uint128_t)v14->f0x14_64, (uint128_t)v3->f0x24_64);
    v18 = v14->f0xc_f32 + v3->f0x1c_f32;
    v19 = (uint128_t)as_u32((a1->f0xe0_f32 + 10.0f) * v16);
    v20 = v_fadd32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v14->f0x10_f32 + v3->f0x20_f32), (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    a1->f0x44_64 = v_fadd32x4((uint128_t)v14->f0x4_64, (uint128_t)v3->f0x14_64);
    a1->f0x4c_f32 = v18;
    a1->f0x50_64 = v20;
    a1->f0x58_32 = (uint32_t)(v20 >> 64);
    v21 = v14->f0x20_64;
    v22 = v14->f0x1c_32;
    v23 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v22, 0, 1, 2, 4);
    v24 = v_fmul32x4(v23, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v23, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v25 & u128(0x100000001, 0x100000001);
    v32 = v_select32x4(v_eq32x4(v31, 0), v29, v30);
    v33 = v_select32x4(v_sub32x4(0, v31), v29, v30);
    v34 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v34);
    v36 = v_eq32x4(v34, v34);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v25, v36) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v3->f0xc_64;
    v39 = v3->f0x8_32;
    v40 = v_shuffle32x4(v_shuffle32x4(insert128(v39, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v39, 0, 1, 2, 4);
    v41 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v40);
    v42 = v_ftosi_rtz32x4(v_fadd32x4((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v41));
    v43 = v_sitof32x4(v42);
    v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v40, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
    v47 = (uint32_t)v37;
    v48 = (uint32_t)v35;
    v49 = v_shuffle32x4(v35, v37, 2, 2, 6, 6);
    v50 = v_shuffle32x4(v37, v35, 2, 2, 6, 6);
    v51 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v42 & u128(0x100000001, 0x100000001);
    v53 = v_select32x4(v_eq32x4(v52, 0), v46, v51);
    v54 = v_select32x4(v_sub32x4(0, v52), v46, v51);
    v55 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v35, v37, 1, 1, 5, 5), v_shuffle32x4(v47, v47, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v37, v35, 1, 1, 5, 5)), v_shuffle32x4(v50, v50, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v56 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_select32x4(v_eq32x4(v_sub32x4(v42, v36) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = (uint32_t)v56;
    v59 = (uint32_t)v57;
    v60 = v_shuffle32x4(v56, v57, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v57, v56, 2, 2, 6, 6);
    v62 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v57, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v56, 1, 1, 5, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v_shuffle32x4(v61, v61, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v63 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_shuffle32x4(v63, v55, 0, 5, 2, 7);
    v65 = (uint32_t)v62;
    v66 = v_shuffle32x4(v63, v55, 4, 1, 2, 7);
    v67 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle64x2(v55, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v55)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v68 = v_shuffle32x4(v67, v67, 3, 3, 7, 7);
    v69 = v_fmul32x4(v67, v67);
    v70 = v_fmuladd32x4(v67, v68, v_fmul32x4(v_shuffle32x4(v67, v67, 1, 0, 4, 4), v_shuffle32x4(v67, v67, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v71 = (uint32_t)v67;
    v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v70, v70)));
    v73 = rsqrtps(v72);
    v74 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v70, v70, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v75 = v_shuffle32x4(0, v74, 4, 1, 2, 3);
    v76 = v_select32x4(v75, v68, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v69, v_shuffle32x4(v69, v69, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72), 0, 5, 2, 3));
    v77 = v_select32x4(v75, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70);
    v78 = rcpps(v76);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v77);
    v80 = rcpps(v79);
    v81 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v82 = v_select32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v79);
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmul32x4(v83, v83);
    v85 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v81 & ((v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v82)));
    v86 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v76, v86), v_select32x4(v_fcmp_olt32x4(0, v77), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v76, v86), v_fadd32x4(v85, v_select32x4(v_fcmp_olt32x4(v77, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v85)), v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), v_select32x4(v74, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))));
    a1->f0x38_64 = v87;
    a1->f0x40_32 = (uint32_t)(v87 >> 64);
    v1->f0x0_8 = v15;
    return;
}

void sub_140e43a40(void *a1, void *a2, uint32_t a3)
{
    sub_1450c73d0(a1 + (uint64_t)a3 * 48, a2); return;
}
