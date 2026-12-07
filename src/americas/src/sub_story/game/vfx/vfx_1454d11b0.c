#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d11b0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"

uint64_t sub_1454d11b0(int32_t a1, void *a2, struct s_1454d11b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v7, v14, v18, v21, v22, v30, v32, v40, v48, v49, v52, v53, v126, v128, v130, v132;
    void *v2, *v3, *v4, *v5, *v16, *v41, *v129, *v133;
    uint32_t v6, v13, v19, v26;
    uint8_t v8, v31;
    float v9, v10, v11, v15, v17, v37, v38, v45, v50, v54, v93, v118;
    int32_t v12, v137;
    uint128_t v20, v23, v24, v25, v27, v28, v29, v33, v34, v35, v36, v39, v42, v43, v44, v46, v47, v51,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v127, v131,
        v134, v135, v136;
    uint8_t local_158[16];
    uint8_t local_148[16];

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = a3->f0x20_32;
    if (v6 == -1) {
        v7 = v6;
        v8 = 1;
    } else {
        v8 = (v6 == 0) & a3->f0x24_8;
        v7 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    }
    if (a1 >= 1) {
        v9 = a3->f0x14_f32;
        v10 = a3->f0x18_f32;
        v11 = a3->f0xc_f32;
        v12 = a3->f0x0_32;
        v13 = 0;
        v7 = (uint32_t)v12;
        for (;;) {
            v14 = 0;
            v15 = 0.0f;
            v16 = a2;
            do {
                v17 = *(float_u *)(v4 + (v14 << 2));
                if (0.0f >= v17) goto continue_b24;
                v18 = v14 * 144 + (uint64_t)a2;
                v19 = (uint32_t)*(uint16_u *)v18 & 0xf;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    v20 = 0;
                } else {
                    v21 = 0;
                    v20 = 0;
                    do {
                        v22 = v21 + 1;
                        v7 = (uint32_t)*(uint16_u *)(v16 + (v21 << 1) + 4) << 4;
                        v23 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v16 + v21 + 20) * 0.003921569f);
                        v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v2 + v7), v20);
                        v21 = v22;
                    } while (v19 != v21);
                }
                v24 = *(uint32_u *)(v18 + 28);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (uint32_t)*(uint16_u *)(v18 + 64) & 0xf;
                v27 = v_fmul32x4(0x3f80000000000000, v25);
                v28 = v_fmul32x4(u128(0x3f800000, 0x0), v25);
                if (__builtin_expect(!!(v26 == 0), 1)) {
                    v29 = 0;
                } else {
                    v30 = 0;
                    v29 = 0;
                    do {
                        v31 = *(uint8_t *)(v16 + v30 + 84);
                        v32 = v30 + 1;
                        v33 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v31 * 0.003921569f);
                        v29 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(v3 + ((uint32_t)*(uint16_u *)(v16 + (v30 << 1) + 68) << 4)), v29);
                        v30 = v32;
                    } while (v26 != v30);
                    v7 = v31;
                }
                v34 = v_fsub32x4(v20, v29);
                v35 = *(uint32_u *)(v18 + 92);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = *(float_u *)(v18 + 128);
                v38 = *(float_u *)(v18 + 132);
                v39 = v_fmul32x4(0x3f800000, v25);
                v40 = (v14 << 5) + (uint64_t)v5;
                v41 = (void *)(v40 + 16);
                v42 = *(uint128_t *)v41;
                v43 = v_fmul32x4(0x3f800000, v36);
                v44 = v_fmul32x4(0x3f80000000000000, v36);
                v45 = v10 * v37;
                v46 = v_fmul32x4(u128(0x3f800000, 0x0), v36);
                if (v38 > 0.0f) {
                    if (v8 != 0) {
                        if ((uint16_t)v19 == 0) {
                            v47 = 0;
                        } else {
                            *(uint64_u *)local_158 = v19;
                            v48 = 0;
                            v47 = 0;
                            do {
                                v49 = v48 + 1;
                                v50 = (float)(int32_t)(uint32_t)*(uint8_t *)(v16 + v48 + 20) * 0.003921569f;
                                *(uint64_u *)local_148 = (uint32_t)*(uint16_u *)(v16 + (v48 << 1) + 4) << 4;
                                v47 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), *(uint128_u *)(a4 + *(uint64_u *)local_148), v47);
                                v48 = v49;
                            } while (*(uint64_u *)local_158 != v48);
                            v7 = a4;
                        }
                        if ((uint16_t)v26 == 0) {
                            v51 = 0;
                        } else {
                            *(uint64_u *)local_158 = v26;
                            v52 = 0;
                            v51 = 0;
                            do {
                                v53 = v52 + 1;
                                v54 = (float)(int32_t)(uint32_t)*(uint8_t *)(v16 + v52 + 84) * 0.003921569f;
                                *(uint64_u *)local_148 = (uint32_t)*(uint16_u *)(v16 + (v52 << 1) + 68) << 4;
                                v51 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), *(uint128_u *)(v1 + *(uint64_u *)local_148), v51);
                                v52 = v53;
                            } while (*(uint64_u *)local_158 != v52);
                            v7 = v1;
                        }
                        *(uint128_t *)v40 = v_shuffle32x4(v_fsub32x4(v47, v51), *(uint128_u *)v40, 0, 1, 2, 7);
                        *(float_u *)(v40 + 12) = v37 * v9 * v38;
                    }
                    v55 = *(uint32_u *)(v40 + 12);
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = v_fadd32x4(v39, v43);
                    *(uint128_t *)local_158 = v_fadd32x4(v28, v46);
                    v58 = v_fadd32x4(v27, v44);
                    *(uint128_t *)local_148 = v56;
                    v59 = (uint32_t)v57;
                    v60 = (uint128_t)as_u32(as_f32((uint32_t)v56) + 1.0f);
                    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    v62 = v_fmul32x4(0x3f80000000000000, v61);
                    v63 = *(uint128_t *)local_158;
                    v64 = v_fmul32x4(0x3f800000, v61);
                    v65 = (uint32_t)v58;
                    v66 = (uint32_t)v63;
                    v67 = v_fmul32x4(u128(0x3f800000, 0x0), v61);
                    v68 = (uint128_t)as_u32(f32_max_x86(v45, 1.0000009e-18f));
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = v_fmuladd32x4(v69, 0x3f80000000000000, v_fmuladd32x4(v67, v_shuffle32x4(v58, v58, 2, 2, 2, 2), v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0)))));
                    v71 = v_fmuladd32x4(0x3f800000, v69, v_fmuladd32x4(v67, v_shuffle32x4(v57, v57, 2, 2, 2, 2), v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
                    v72 = v_fmuladd32x4(v69, u128(0x3f800000, 0x0), v_fmuladd32x4(v67, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64))));
                    v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                    v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                    v75 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                    v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                    v77 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                    v78 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                    v79 = v_fmuladd32x4(v_fneg32x4(v78), v74, v_fmul32x4(v73, v77));
                    v80 = v_fmuladd32x4(v_fneg32x4(v76), v77, v_fmul32x4(v75, v78));
                    v81 = v_fmuladd32x4(v_fneg32x4(v73), v75, v_fmul32x4(v76, v74));
                    v82 = v_shuffle32x4(v_fmul32x4(v79, v72), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rcpps(v84);
                    v86 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85);
                    v87 = v_shuffle32x4(v80, v79, 0, 4, 1, 5);
                    v88 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
                    v89 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v40, v34), *(uint128_u *)local_148, v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v34)));
                    v90 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
                    v91 = v_fmul32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v86);
                    v92 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v80, v79, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5), v86);
                } else {
                    if (v45 > 1.0000009e-18f) {
                        v93 = v45;
                    } else {
                        v93 = 1.0000009e-18f;
                    }
                    v94 = v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0);
                    v95 = v_fadd32x4(v_fmuladd32x4(0x3f800000, v94, v39), v43);
                    v96 = v_fadd32x4(v_fmuladd32x4(v94, u128(0x3f800000, 0x0), v28), v46);
                    v97 = v_fadd32x4(v_fmuladd32x4(v94, 0x3f80000000000000, v27), v44);
                    v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                    v99 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                    v100 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
                    v101 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                    v102 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                    v103 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
                    v104 = v_fmuladd32x4(v_fneg32x4(v101), v103, v_fmul32x4(v100, v102));
                    v105 = v_fmuladd32x4(v_fneg32x4(v102), v99, v_fmul32x4(v98, v103));
                    v106 = v_fmuladd32x4(v_fneg32x4(v98), v100, v_fmul32x4(v101, v99));
                    v107 = v_shuffle32x4(v_fmul32x4(v104, v96), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = rcpps(v109);
                    v111 = v_shuffle32x4(v105, 0, 0, 4, 1, 5);
                    v90 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110);
                    v112 = v_shuffle32x4(v106, v104, 0, 4, 1, 5);
                    v89 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v_fneg32x4(v34));
                    v86 = v_shuffle32x4(v112, v111, 0, 4, 1, 5);
                    v91 = v_fmul32x4(v90, v_shuffle32x4(v112, v111, 2, 6, 3, 7));
                    v92 = v_fmul32x4(v90, v_shuffle32x4(v_shuffle32x4(v106, v104, 2, 6, 3, 7), v_shuffle32x4(v105, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                }
                v113 = (uint32_t)v89;
                v114 = v_fmuladd32x4(v92, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v86, v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v90))));
                v115 = v_fadd32x4(v42, v114);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v10 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                if (v118 > v17 * v17) {
                    v119 = (uint128_t)as_u32(f32_sqrt(v118));
                    v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                    v121 = rcpps(v120);
                    v114 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v115, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0))), v_fmuladd32x4(v_fmuladd32x4(v121, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v_fneg32x4(v121)), v_fneg32x4(v42));
                }
                v122 = (uint32_t)v114;
                v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                v124 = v_shuffle32x4(v114, v114, 1, 1, 5, 5);
                v125 = v_shuffle32x4(v114, v114, 2, 2, 6, 6);
                if (__builtin_expect(!!((uint16_t)v19 != 0), 1)) {
                    v126 = 0;
                    do {
                        v127 = *(uint32_u *)(v16 + (v126 << 2) + 32);
                        v128 = v126 + 1;
                        v129 = v2 + ((uint32_t)*(uint16_u *)(v16 + (v126 << 1) + 4) << 4);
                        *(uint128_t *)v129 = v_fmuladd32x4(v_fmuladd32x4(v125, v28, v_fmuladd32x4(v124, v27, v_fmul32x4(v123, v39))), v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)v129);
                        v126 = v128;
                    } while (v19 != v126);
                }
                if (__builtin_expect(!!((uint16_t)v26 != 0), 1)) {
                    v130 = 0;
                    do {
                        v131 = *(uint32_u *)(v16 + (v130 << 2) + 96);
                        v132 = v130 + 1;
                        v133 = v3 + ((uint32_t)*(uint16_u *)(v16 + (v130 << 1) + 68) << 4);
                        *(uint128_t *)v133 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v125), v46, v_fneg32x4(v_fmuladd32x4(v124, v44, v_fmul32x4(v123, v43)))), v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)v133);
                        v130 = v132;
                    } while (v26 != v130);
                }
                *(uint128_t *)v41 = v_fadd32x4(v42, v114);
                v134 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v136) + v15;
            continue_b24:
                v14 = v14 + 1;
                v16 = v16 + 144;
            } while (v14 != (uint32_t)a1);
            v137 = v13 + 1;
            if (v137 >= v12 || !(v15 > v11)) {
                return v7;
            }
            v13 = v137;
        }
    }
    return v7;
}
