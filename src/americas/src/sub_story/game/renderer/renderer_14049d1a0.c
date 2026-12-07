#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d1a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"

void sub_14049d1a0(struct s_14049d1a0_0 *a1, struct s_14049d1a0_1 *a2)
{
    void *v1, *v17, *v19, *v21, *v23, *v39, *v41, *v43;
    struct s_14049d1a0_32 *v2;
    struct s_14049d1a0_33 *v3;
    uint128_t v4, v8, v10, v11, v12, v13, v15, v20, v22, v32, v33, v34, v35, v37, v42, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108;
    struct s_14049d1a0_34 *v5;
    struct s_14049d1a0_35 *v6;
    uint16_t v7, v30;
    struct s_14049d1a0_37 *v9;
    uint32_t v14, v25, v26, v36, v44, v45;
    uint64_t v16, v18, v38, v40;
    bool v24;
    struct s_14049d1a0_36 *v27;
    struct s_144e4bf10_0 *v28;
    struct s_14049d1a0_38 *v29;
    struct s_14049d1a0_40 *v31;
    struct s_14049d1a0_39 *v46;
    struct s_144e4bf10_0 *v47;
    float v62, v81, v107;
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
                    v18 = v16 - 1;
                    if (v16 == 1) goto L_b4;
                    v19 = v17 - 16;
                    v20 = *(uint32_u *)v19;
                    v12 = *(uint128_t *)v19;
                    v15 = *(uint128_t *)v17;
                    v17 = v17 + 32;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v16 = v18;
                    v14 = v12;
                    v13 = v15;
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v15, v13), v13);
        }
    } else {
        v21 = (void *)v6->f0x20_64;
        if (v21 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v21;
        }
    }
L_b4:
    v22 = a1->f0x2b4_32;
    v23 = (void *)a1 + 944;
    v24 = v5 == NULL;
    if (!v24) {
        v25 = v5->f0x28_32;
        if (v25 != 0) {
            v26 = v6->f0x28_32;
            v27 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v26 % v25) << 3));
            for (; v27 != NULL; v27 = v27->f0x10_64) {
                if (v26 != v27->f0x0_32) continue;
                v28 = (struct s_144e4bf10_0 *)v27->f0x8_64;
                if (v28 == NULL) break;
                local_f8 = v8;
                local_108 = v10;
                sub_144e4bf10(v28, local_128, &local_108, &local_f8, v23);
                goto L_14049d38d;
            }
        }
    }
    *(uint128_t *)local_128 = v10;
L_14049d38d:
    v29 = (struct s_14049d1a0_38 *)v3->f0x20_64;
    v30 = v29->f0x10_16;
    if (v30 != 0) {
        v31 = (struct s_14049d1a0_40 *)v29->f0x8_64;
        v32 = *(uint128_t *)((void *)v31 + ((uint64_t)((uint32_t)v30 - 1) << 5) + 16);
        if (v30 != 1) {
            v33 = v31->f0x20_32;
            v34 = *(uint128_t *)&v31->f0x20_32;
            v35 = *(uint128_t *)((void *)v31 + 48);
            if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = *(uint128_t *)v31;
                v37 = v35;
                v35 = *(uint128_t *)((void *)v31 + 16);
            } else {
                v38 = (uint64_t)v30 - 1;
                v39 = (void *)v31 + 80;
                v36 = v34;
                for (;;) {
                    v40 = v38 - 1;
                    if (v38 == 1) goto L_b22;
                    v41 = v39 - 16;
                    v42 = *(uint32_u *)v41;
                    v34 = *(uint128_t *)v41;
                    v37 = *(uint128_t *)v39;
                    v39 = v39 + 32;
                    if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v38 = v40;
                    v36 = v34;
                    v35 = v37;
                }
            }
            v32 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fsub32x4(v8, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0))), v_fsub32x4(v37, v35), v35);
        }
    } else {
        v43 = (void *)v29->f0x20_64;
        if (v43 == NULL) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)v43;
        }
    }
L_b22:
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    if (!v24) {
        v44 = v5->f0x28_32;
        if (v44 != 0) {
            v45 = v29->f0x28_32;
            v46 = *(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v45 % v44) << 3));
            for (; v46 != NULL; v46 = v46->f0x10_64) {
                if (v45 != v46->f0x0_32) continue;
                v47 = (struct s_144e4bf10_0 *)v46->f0x8_64;
                if (v47 == NULL) break;
                local_f8 = v8;
                local_108 = v32;
                sub_144e4bf10(v47, &local_e8, &local_108, &local_f8, v23);
                v32 = local_e8;
                break;
            }
        }
    }
    v48 = (uint128_t)as_u32(as_f32((uint32_t)v32) * 0.01111111f);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = (uint128_t)as_u32(as_f32((uint32_t)v32) * 0.017453292f);
    v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v52 = v_sitof32x4(v51);
    v53 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v52, v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
    v56 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = v51 & u128(0x100000001, 0x100000001);
    v58 = v_select32x4(v_eq32x4(v57, 0), v55, v56);
    v59 = v_select32x4(v_sub32x4(0, v57), v55, v56);
    v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v61 = v_select32x4(v_eq32x4(v_sub32x4(v51, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
    v62 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
    v63 = (uint128_t)as_u32(v62 * 0.01111111f);
    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
    v65 = (uint128_t)as_u32(v62 * 0.017453292f);
    v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v67 = v_sitof32x4(v66);
    v68 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v67, v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v65, v65, 0, 0, 0, 0)));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v_fmul32x4(v68, v69), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v71 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v66 & u128(0x100000001, 0x100000001);
    v73 = v_select32x4(v_eq32x4(v72, 0), v70, v71);
    v74 = v_select32x4(v_sub32x4(0, v72), v70, v71);
    v75 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_eq32x4(v73, v73);
    v77 = v_select32x4(v_eq32x4(v_sub32x4(v66, v76) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v78 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(0, v61, 0, 4, 1, 5), v60 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(0, v60, 0, 4, 1, 5), v61, 0, 4, 1, 5));
    v79 = (uint32_t)v78;
    v80 = v_fmuladd32x4(v_shuffle32x4(v75, v77, 0, -1, 4, -1), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v77, v75 ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1))));
    v81 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
    v82 = (uint128_t)as_u32(v81 * 0.01111111f);
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = (uint128_t)as_u32(v81 * 0.017453292f);
    v85 = v_ftosi_rtz32x4(v_fadd32x4(v83, (v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v86 = v_sitof32x4(v85);
    v87 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v84, v84, 0, 0, 0, 0)));
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v90 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
    v91 = v85 & u128(0x100000001, 0x100000001);
    v92 = *(uint128_t *)&local_128[16];
    v93 = v_select32x4(v_eq32x4(v91, 0), v90, v89);
    v94 = v_select32x4(v_sub32x4(0, v91), v90, v89);
    v95 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
    v96 = v_select32x4(v_eq32x4(v_sub32x4(v85, v76) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
    v97 = (uint32_t)v80;
    v98 = *(uint128_t *)((void *)a1 + 544);
    v99 = v_fmul32x4(v92, *(uint128_u *)local_128);
    v100 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v95 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v96, 0, 4, 1, 5), v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(0, v96, 4, 1, 2, 3), v95, 0, 4, 1, 5))));
    v101 = *(uint128_t *)((void *)a1 + 528);
    v102 = (uint32_t)v99;
    v103 = (uint32_t)v100;
    v104 = *(uint128_t *)((void *)a1 + 560);
    v105 = v_fmuladd32x4(v104, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 576))));
    v106 = v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v92);
    v107 = as_f32((uint32_t)v92) * *(float_u *)&local_128[12];
    a2->f0x0_8 = v2->f0x212_8;
    v108 = v_fmuladd32x4(v106, v_fmuladd32x4(v104, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v101))), v105);
    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v108, v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a2 + 32) = v105;
    *(uint128_t *)((void *)a2 + 48) = v108;
    a2->f0x40_32 = v106;
    a2->f0x44_f32 = v107;
    a2->f0x48_32 = *(uint32_u *)(a1->f0x0_64 + 544);
    return;
}
