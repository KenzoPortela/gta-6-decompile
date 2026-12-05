#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049d1a0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1402dd990.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"

void sub_14049d1a0(struct s_14049d1a0_0 *a1, struct s_14049d1a0_1 *a2)
{
    void *v1, *v17, *v18, *v20, *v22, *v38, *v39, *v41;
    struct s_14049d1a0_32 *v2;
    struct s_14049d1a0_33 *v3;
    uint128_t v4, v8, v10, v11, v12, v13, v15, v19, v21, v31, v32, v33, v34, v36, v40, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106;
    struct s_14049d1a0_34 *v5;
    struct s_14049d1a0_35 *v6;
    uint16_t v7, v29;
    struct s_14049d1a0_37 *v9;
    uint32_t v14, v24, v25, v35, v42, v43;
    uint64_t v16, v37;
    bool v23;
    struct s_14049d1a0_36 *v26;
    struct s_144e4bf10_0 *v27;
    struct s_14049d1a0_38 *v28;
    struct s_14049d1a0_40 *v30;
    struct s_14049d1a0_39 *v44;
    struct s_144e4bf10_0 *v45;
    float v60, v79, v105;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    a2->f0x0_8 = 0;
    a2->f0x40_64 = 0;
    a2->f0x48_32 = 0;
    v1 = (void *)a2 + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_14049d1a0_32 *)a1->f0x0_64;
    if (v2->f0x211_8 != 1) {
        return;
    }
    v3 = (struct s_14049d1a0_33 *)v2->f0x200_64;
    v4 = a1->f0xc3c_32;
    v5 = (struct s_14049d1a0_34 *)v2->f0x48_64;
    v6 = (struct s_14049d1a0_35 *)v3->f0x18_64;
    v7 = v6->f0x10_16;
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v7 != 0) {
        v9 = (struct s_14049d1a0_37 *)v6->f0x8_64;
        v10 = *(uint128_t *)((void *)v9 + ((uint64_t)((uint32_t)v7 - 1) << 5) + 16);
        if (v7 != 1) {
            v11 = v9->f0x20_32;
            v12 = *(uint128_t *)&v9->f0x20_32;
            v13 = *(uint128_t *)((void *)v9 + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = *(uint128_t *)v9;
                v15 = v13;
                v13 = *(uint128_t *)((void *)v9 + 16);
            } else {
                v16 = (uint64_t)v7 - 1;
                v17 = (void *)v9 + 80;
                v14 = v12;
                for (;;) {
                    if (v16 == 1) goto L_b4;
                    v18 = v17 - 16;
                    v19 = *(uint32_u *)v18;
                    v12 = *(uint128_t *)v18;
                    v15 = *(uint128_t *)v17;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v16 = v16 - 1;
                    v17 = v17 + 32;
                    v14 = v12;
                    v13 = v15;
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v15, v13), v13);
        }
    } else {
        v20 = (void *)v6->f0x20_64;
        if (v20 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v20;
        }
    }
L_b4:
    v21 = a1->f0x2b4_32;
    v22 = (void *)a1 + 944;
    v23 = v5 == NULL;
    if (!v23) {
        v24 = v5->f0x28_32;
        if (v24 != 0) {
            v25 = v6->f0x28_32;
            v26 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v25 % v24) << 3));
            for (; v26 != NULL; v26 = v26->f0x10_64) {
                if (v25 != v26->f0x0_32) continue;
                v27 = (struct s_144e4bf10_0 *)v26->f0x8_64;
                if (v27 == NULL) break;
                local_f8 = v8;
                local_108 = v10;
                sub_144e4bf10(v27, local_128, &local_108, &local_f8, v22);
                goto L_14049d38d;
            }
        }
    }
    *(uint128_t *)local_128 = v10;
L_14049d38d:
    v28 = (struct s_14049d1a0_38 *)v3->f0x20_64;
    v29 = v28->f0x10_16;
    if (v29 != 0) {
        v30 = (struct s_14049d1a0_40 *)v28->f0x8_64;
        v31 = *(uint128_t *)((void *)v30 + ((uint64_t)((uint32_t)v29 - 1) << 5) + 16);
        if (v29 != 1) {
            v32 = v30->f0x20_32;
            v33 = *(uint128_t *)&v30->f0x20_32;
            v34 = *(uint128_t *)((void *)v30 + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v35 = *(uint128_t *)v30;
                v36 = v34;
                v34 = *(uint128_t *)((void *)v30 + 16);
            } else {
                v37 = (uint64_t)v29 - 1;
                v38 = (void *)v30 + 80;
                v35 = v33;
                for (;;) {
                    if (v37 == 1) goto L_b22;
                    v39 = v38 - 16;
                    v40 = *(uint32_u *)v39;
                    v33 = *(uint128_t *)v39;
                    v36 = *(uint128_t *)v38;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v37 = v37 - 1;
                    v38 = v38 + 32;
                    v35 = v33;
                    v34 = v36;
                }
            }
            v31 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v35, (uint128_t)v35, 0, 0, 0, 0))), v_fsub32x4(v36, v34), v34);
        }
    } else {
        v41 = (void *)v28->f0x20_64;
        if (v41 == NULL) {
            v31 = 0;
        } else {
            v31 = *(uint128_t *)v41;
        }
    }
L_b22:
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    if (!v23) {
        v42 = v5->f0x28_32;
        if (v42 != 0) {
            v43 = v28->f0x28_32;
            v44 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v43 % v42) << 3));
            for (; v44 != NULL; v44 = v44->f0x10_64) {
                if (v43 != v44->f0x0_32) continue;
                v45 = (struct s_144e4bf10_0 *)v44->f0x8_64;
                if (v45 == NULL) break;
                local_f8 = v8;
                local_108 = v31;
                sub_144e4bf10(v45, &local_e8, &local_108, &local_f8, v22);
                v31 = local_e8;
                break;
            }
        }
    }
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v31) * 0.01111111f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (uint128_t)as_u32(as_f32((uint32_t)v31) * 0.017453292f);
    v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v48, v48, 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v54 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = v49 & u128(0x100000001, 0x100000001);
    v56 = v_select32x4(v_eq32x4(v55, 0), v53, v54);
    v57 = v_select32x4(v_sub32x4(0, v55), v53, v54);
    v58 = v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = v_select32x4(v_eq32x4(v_sub32x4(v49, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v60 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
    v61 = (uint128_t)as_u32(v60 * 0.01111111f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = (uint128_t)as_u32(v60 * 0.017453292f);
    v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v65 = v_sitof32x4(v64);
    v66 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v65, v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v_fmul32x4(v66, v67), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
    v69 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v64 & u128(0x100000001, 0x100000001);
    v71 = v_select32x4(v_eq32x4(v70, 0), v68, v69);
    v72 = v_select32x4(v_sub32x4(0, v70), v68, v69);
    v73 = v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
    v74 = v_eq32x4(v71, v71);
    v75 = v_select32x4(v_eq32x4(v_sub32x4(v64, v74) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(0, v59, 0, 4, 1, 5), v58 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(0, v58, 0, 4, 1, 5), v59, 0, 4, 1, 5));
    v77 = (uint32_t)v76;
    v78 = v_fmuladd32x4(v_shuffle32x4(v73, v75, 0, -1, 4, -1), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v75, v73 ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1))));
    v79 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
    v80 = (uint128_t)as_u32(v79 * 0.01111111f);
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = (uint128_t)as_u32(v79 * 0.017453292f);
    v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v84 = v_sitof32x4(v83);
    v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
    v89 = v83 & u128(0x100000001, 0x100000001);
    v90 = *(uint128_t *)&local_128[16];
    v91 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
    v92 = v_select32x4(v_sub32x4(0, v89), v88, v87);
    v93 = v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
    v94 = v_select32x4(v_eq32x4(v_sub32x4(v83, v74) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v95 = (uint32_t)v78;
    v96 = *(uint128_t *)((void *)a1 + 544);
    v97 = v_fmul32x4(v90, *(uint128_u *)local_128);
    v98 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v93 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v94, 0, 4, 1, 5), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(0, v94, 4, 1, 2, 3), v93, 0, 4, 1, 5))));
    v99 = *(uint128_t *)((void *)a1 + 528);
    v100 = (uint32_t)v97;
    v101 = (uint32_t)v98;
    v102 = *(uint128_t *)((void *)a1 + 560);
    v103 = v_fmuladd32x4(v102, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmuladd32x4(v99, v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 576))));
    v104 = v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v90);
    v105 = as_f32((uint32_t)v90) * *(float_u *)&local_128[12];
    a2->f0x0_8 = v2->f0x212_8;
    v106 = v_fmuladd32x4(v104, v_fmuladd32x4(v102, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v99))), v103);
    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v106, v103), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a2 + 32) = v103;
    *(uint128_t *)((void *)a2 + 48) = v106;
    a2->f0x40_32 = v104;
    a2->f0x44_f32 = v105;
    a2->f0x48_32 = *(uint32_u *)(a1->f0x0_64 + 544);
    return;
}
