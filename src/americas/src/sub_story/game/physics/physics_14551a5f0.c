#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"

void sub_14551a5f0(struct s_14551a5f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v7, v8, v10, v11, v12, v14, v16, v22, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97;
    uint32_t v3;
    uint64_t v5, v9, v13, v19;
    bool v6;
    void *v15, *v18, *v20;
    int32_t v17, v21, v23, v30;

    v1 = a1->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0xd0_32;
    if (v3 == 0) {
        *(uint128_t *)((void *)a1 + 32) = v2;
        v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v5 = (uint64_t)a2 | (uint64_t)a3;
        if (v5 == 0) {
            *(uint128_t *)((void *)a1 + 32) = v2;
            v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v6 = a2 == NULL;
            if (v6 || v3 < 1) {
                v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v5 = (uint64_t)(uint32_t)v3 << 4;
                v9 = 0;
                v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                do {
                    v10 = *(uint128_t *)(a2 + v9);
                    v9 = v9 + 16;
                    v7 = v_fmax_x86_32x4(v10, v7);
                    v8 = v_fmin_x86_32x4(v10, v8);
                } while (v5 != v9);
            }
            if (a3 != NULL) {
                if (v3 < 1) {
                    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    v13 = (uint64_t)(uint32_t)v3 << 4;
                    v5 = 0;
                    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    do {
                        v14 = *(uint128_t *)(a3 + v5);
                        v5 = v5 + 16;
                        v11 = v_fmax_x86_32x4(v14, v11);
                        v12 = v_fmin_x86_32x4(v14, v12);
                    } while (v13 != v5);
                }
                v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v12, v2));
                v7 = v_fmax_x86_32x4(v7, v_fadd32x4(v11, v2));
            }
            v15 = (void *)a1 + 32;
            v16 = *(uint128_t *)v15;
            if (__builtin_expect(!!(!v6 && a1->f0x10_8 == 5), 0)) {
                v17 = a1->f0xd4_32;
                if ((int32_t)v17 >= 1) {
                    v18 = (void *)a1->f0x88_64;
                    v19 = (v5 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v20 = v18 + ((uint32_t)(uint16_t)(v19 - 1) << 4);
                        v21 = ((uint32_t)*(uint8_t *)(v20 + 3) & 7) - 1;
                        if (v21 > 3) goto continue_b24;
                        switch ((uint64_t)v21) {
                        case 0:
                            v22 = *(uint32_u *)(v20 + 4);
                            v23 = *(uint16_u *)v20;
                            v24 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                            v25 = *(uint128_t *)(a2 + (v23 << 4));
                            v26 = v_fadd32x4(v25, v24);
                            v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v25, v24));
                            break;
                        case 1: case 3:
                            v27 = *(uint32_u *)(v20 + 4);
                            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                            v29 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)v20 << 4));
                            v30 = *(uint16_u *)(v20 + 8);
                            v31 = v_fmin_x86_32x4(v8, v_fsub32x4(v29, v28));
                            v7 = v_fmax_x86_32x4(v7, v_fadd32x4(v29, v28));
                            v32 = *(uint128_t *)(a2 + (v30 << 4));
                            v26 = v_fadd32x4(v32, v28);
                            v8 = v_fmin_x86_32x4(v31, v_fsub32x4(v32, v28));
                            break;
                        case 2:
                            v33 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v20 + 10) << 4));
                            v34 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v20 + 8) << 4));
                            v35 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v20 + 6) << 4));
                            v36 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v20 + 4) << 4));
                            v37 = v_fsub32x4(v_fadd32x4(v33, v35), v_fadd32x4(v36, v34));
                            v38 = v_fadd32x4(v36, v35);
                            v39 = v_fadd32x4(v34, v33);
                            v40 = v_fsub32x4(v39, v38);
                            v41 = v_fadd32x4(v36, v_fsub32x4(v33, v_fadd32x4(v34, v35)));
                            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))));
                            v45 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))));
                            v48 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))));
                            v51 = v_eq32x4(v44, v44);
                            v52 = v_shuffle32x4(v_shuffle32x4(v50, v44, 0, 4, 1, 5), v47, 0, 4, 1, 5);
                            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                            v54 = v_fcmp_olt32x4(v53, v52);
                            v55 = v_fcmp_uge32x4(v53, v52);
                            v56 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                            v57 = v54 & v56;
                            v58 = v56 | v54;
                            v59 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
                            v60 = v58 ^ v51;
                            v61 = v_shuffle32x4(v57, v57, 2, 3, 6, 7) ^ v59;
                            v62 = (uint32_t)v60;
                            v63 = v_shuffle32x4(v58, v_shuffle32x4(v60, v60, 2, 2, 7, 7) ^ v_shuffle32x4(v62, v62, 0, 0, 0, 0), 0, 5, 2, 3);
                            v64 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                            v65 = v61 ^ v51;
                            v66 = (uint32_t)v65;
                            v67 = ~v_shuffle32x4(v57, v65, 4, 1, 2, 3) & v63;
                            v68 = (v64 & v40) | (v59 & v41) | (v37 & v_shuffle32x4(v66, v66, 0, 0, 0, 0));
                            v69 = (uint32_t)v67;
                            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                            v71 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
                            v72 = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
                            v73 = (v70 & v37) | (v71 & v41) | (v72 & v40);
                            v74 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = rsqrtps(v76);
                            v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v68);
                            v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                            v80 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                            v81 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v79, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
                            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            v85 = rsqrtps(v84);
                            v86 = v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
                            v87 = ~v63 & v52;
                            v88 = (uint32_t)v50;
                            v89 = (uint32_t)v47;
                            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                            v91 = (uint32_t)v44;
                            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                            v93 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4((v92 & v64) | (v59 & v90) | (~v61 & v50), v_shuffle32x4(v87, v87, 2, 3, 6, 7) | v_shuffle32x4(v87, v87, 1, 1, 5, 5) | v87, 0, 4, 1, 5), (v72 & v92) | ((v70 & v_shuffle32x4(v88, v88, 0, 0, 0, 0)) | (v90 & v71)), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                            v94 = (uint32_t)v93;
                            v95 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v80, v_shuffle32x4(v86, v86, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v96 = v_fmul32x4(v_fadd32x4(v39, v38), u128(0x3e8000003e800000, 0x3e8000003e800000));
                            v97 = v_fadd32x4(v95, v96);
                            v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v96, v95));
                            v7 = v_fmax_x86_32x4(v7, v97);
                            goto continue_b24;
                        default:
                            __unreachable();
                        }
                        v7 = v_fmax_x86_32x4(v7, v26);
                    continue_b24:
                        if (v17 > (uint16_t)v19) {
                            v19 = (uint32_t)v19 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            *(uint128_t *)v15 = v_shuffle32x4(v_fadd32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v16, 0, 1, 2, 7);
            v4 = v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f));
        }
    }
    a1->f0x30_64 = v4;
    a1->f0x38_32 = (uint32_t)(v4 >> 64);
    return;
}
