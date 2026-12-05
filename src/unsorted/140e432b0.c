#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e432b0.h"
#include "unsorted/140e42930.h"
#include "unsorted/1450c1db0.h"

void sub_140e432b0(struct s_140e432b0_0 *a1)
{
    struct s_140e432b0_32 *v1;
    uint32_t v2, v7, v10;
    struct s_140e432b0_33 *v3;
    uint64_t v4, v19, v36;
    uint128_t v5, v6, v8, v9, v11, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    struct s_140e432b0_34 *v12;
    uint8_t v13;
    float v14, v16;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = (struct s_140e432b0_32 *)a1->f0x30_64;
    *(v256_u *)((void *)v1 + 4) = v256(0, 0, 0, 0);
    v1->f0x24_32 = 0;
    v2 = a1->f0x64_32;
    v3 = (struct s_140e432b0_33 *)a1->f0x68_64;
    if (v2 != 0) {
        v4 = 0;
        while (*(uint8_t *)*(uint64_u *)((void *)v3 + v4) != 4) {
            v4 = v4 + 48;
            if (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) == v4) {
                if (v2 != 1) break;
                goto L_140e43365;
            }
        }
        sub_140e43a40(v3, local_f8, 0);
        v5 = (uint128_t)as_u32(f32_fma(a1->f0xe0_f32, 2.0f, 20.0f));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = 0;
        v8 = *(uint128_t *)&local_f8[16];
        v9 = *(uint128_t *)local_f8;
        do {
            sub_140e43a40(v3, local_118, v7);
            v10 = v7 + 1;
            v8 = v_fmax_x86_32x4(v_fadd32x4(v6, *(uint128_u *)&local_118[16]), v8);
            v9 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)local_118, v6), v9);
            v7 = v10;
        } while ((v2 > 1 ? v2 : 1) != v7);
        v11 = v_fsub32x4(v8, v9);
        *(uint128_u *)&a1->f0x44_64 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v8, v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, 0, 1, 2, 4);
        a1->f0x54_64 = v_shuffle32x4(v11, v11, 1, 2, 6, 7);
        a1->f0x38_64 = 0;
        a1->f0x40_32 = 0;
        *(uint8_t *)a1->f0x30_64 = 0;
        return;
    }
L_140e43365:
    v12 = (struct s_140e432b0_34 *)v3->f0x0_64;
    v13 = v12->f0x0_8;
    if (v13 == 1) {
        v14 = 1.0f;
    } else {
        v14 = 2.0f;
    }
    v15 = v_fadd32x4((uint128_t)v12->f0x14_64, (uint128_t)v3->f0x24_64);
    v16 = v12->f0xc_f32 + v3->f0x1c_f32;
    v17 = (uint128_t)as_u32((a1->f0xe0_f32 + 10.0f) * v14);
    v18 = v_fadd32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v12->f0x10_f32 + v3->f0x20_f32), (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    a1->f0x44_64 = v_fadd32x4((uint128_t)v12->f0x4_64, (uint128_t)v3->f0x14_64);
    a1->f0x4c_f32 = v16;
    a1->f0x50_64 = v18;
    a1->f0x58_32 = (uint32_t)(v18 >> 64);
    v19 = v12->f0x20_64;
    v20 = v12->f0x1c_32;
    v21 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
    v22 = v_fmul32x4(v21, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v23 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v27, v28);
    v31 = v_select32x4(v_sub32x4(0, v29), v27, v28);
    v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v32);
    v34 = v_eq32x4(v32, v32);
    v35 = v_select32x4(v_eq32x4(v_sub32x4(v23, v34) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v36 = v3->f0xc_64;
    v37 = v3->f0x8_32;
    v38 = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
    v39 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v38);
    v40 = v_ftosi_rtz32x4(v_fadd32x4((v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v39));
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v38, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v45 = (uint32_t)v35;
    v46 = (uint32_t)v33;
    v47 = v_shuffle32x4(v33, v35, 2, 2, 6, 6);
    v48 = v_shuffle32x4(v35, v33, 2, 2, 6, 6);
    v49 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v40 & u128(0x100000001, 0x100000001);
    v51 = v_select32x4(v_eq32x4(v50, 0), v44, v49);
    v52 = v_select32x4(v_sub32x4(0, v50), v44, v49);
    v53 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v35, 1, 1, 5, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v35, v33, 1, 1, 5, 5)), v_shuffle32x4(v48, v48, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v54 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = v_select32x4(v_eq32x4(v_sub32x4(v40, v34) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = (uint32_t)v54;
    v57 = (uint32_t)v55;
    v58 = v_shuffle32x4(v54, v55, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v55, v54, 2, 2, 6, 6);
    v60 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v55, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v54, 1, 1, 5, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v61 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle32x4(v61, v53, 0, 5, 2, 7);
    v63 = (uint32_t)v60;
    v64 = v_shuffle32x4(v61, v53, 4, 1, 2, 7);
    v65 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle64x2(v53, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v53)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v66 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
    v67 = v_fmul32x4(v65, v65);
    v68 = v_fmuladd32x4(v65, v66, v_fmul32x4(v_shuffle32x4(v65, v65, 1, 0, 4, 4), v_shuffle32x4(v65, v65, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v69 = (uint32_t)v65;
    v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v68, v68)));
    v71 = rsqrtps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v68, v68, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v73 = v_shuffle32x4(0, v72, 4, 1, 2, 3);
    v74 = v_select32x4(v73, v66, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v67, v_shuffle32x4(v67, v67, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70), 0, 5, 2, 3));
    v75 = v_select32x4(v73, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68);
    v76 = rcpps(v74);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v75);
    v78 = rcpps(v77);
    v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v80 = v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77);
    v81 = v_fmul32x4(v80, v80);
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v79 & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v80)));
    v84 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v85 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v74, v84), v_select32x4(v_fcmp_olt32x4(0, v75), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v74, v84), v_fadd32x4(v83, v_select32x4(v_fcmp_olt32x4(v75, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v83)), v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), v_select32x4(v72, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))));
    a1->f0x38_64 = v85;
    a1->f0x40_32 = (uint32_t)(v85 >> 64);
    v1->f0x0_8 = v13;
    return;
}

void sub_140e43a40(void *a1, void *a2, uint32_t a3)
{
    sub_1450c73d0(a1 + (uint64_t)a3 * 48, a2); return;
}
