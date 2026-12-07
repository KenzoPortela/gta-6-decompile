#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f4fbd0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"

int8_t sub_144f4fbd0(struct s_144f4fbd0_0 *a1, struct s_144f4fbd0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12)
{
    void *v1, *v12, *v38;
    struct s_144f4fbd0_32 *v2;
    struct s_144f4fbd0_33 *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v42, v43, v80, v97, v114;
    uint16_t v8, v9;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v109, v110, v111, v112, v113,
        v115, v116, v117, v118, v119;
    struct s_144f4fbd0_34 *v11;
    uint8_t v13, v60, v79;
    float v107, v108;
    uint64_t local_1e8;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_1d8 = *(uint128_t *)a6;
    v1 = (void *)a11;
    v2 = (struct s_144f4fbd0_32 *)a10;
    v3 = (struct s_144f4fbd0_33 *)a9;
    v4 = a5;
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        if (a1->f0x18_16 > a3) {
            v5 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a3 << 2)) + a4;
            if (v5 < a1->f0x28_16) {
                v6 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v5 << 2)) + v4;
                if (v6 < a1->f0x38_16) {
                    v7 = a1->f0x30_64 + ((uint64_t)v6 << 2);
                    v8 = *(uint16_u *)(v7 + 2);
                    v9 = *(uint16_u *)v7;
                    if (__builtin_expect(!!(v8 != v9), 1)) {
                        if (v9 >= v8) {
                            v10 = 0x7f7fffff;
                            *(uint32_u *)v1 = v10;
                            return sub_144f50520(v10, v2->f0x0_64, v2->f0x8_32, v3->f0xc3c_32);
                        }
                        v11 = (struct s_144f4fbd0_34 *)a8;
                        v12 = (void *)a7;
                        v13 = a12;
                        v14 = v11->f0x0_32;
                        v15 = *(uint128_t *)v12;
                        v16 = v11->f0x4_32;
                        v17 = *(uint128_t *)(v12 + 16);
                        v18 = v11->f0x8_32;
                        v19 = *(uint128_t *)(v12 + 32);
                        v20 = *(uint128_t *)&v11->f0x10_32;
                        v21 = *(uint128_t *)&v11->f0x20_32;
                        v22 = v11->f0x10_32;
                        v23 = v11->f0x14_32;
                        v24 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15)));
                        v25 = v11->f0x20_32;
                        v26 = v11->f0x18_32;
                        local_1dc = as_u32(*(float_u *)v2->f0x0_64 / v3->f0xc3c_f32);
                        v27 = *(uint128_t *)v11;
                        v28 = v11->f0x24_32;
                        v29 = v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15)));
                        v30 = v11->f0x28_32;
                        v31 = v11->f0x34_32;
                        v32 = v11->f0x38_32;
                        v33 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v15)));
                        v34 = v11->f0x30_32;
                        v35 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                        local_148 = v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v12 + 48))));
                        v36 = v_shuffle32x4(v27, v21, 0, 4, 1, 5);
                        v37 = v_fsub32x4(local_1d8, *(uint128_u *)&v11->f0x30_32);
                        v38 = (void *)(((uint32_t)((uint64_t)v9 * 5) << 4) + a1->f0x40_64 + 64);
                        v39 = (uint32_t)v37;
                        v40 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v21, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v36, v35, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v36, v35, 0, 4, 1, 5))));
                        v41 = (uint32_t)v40;
                        local_158 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                        local_168 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                        local_178 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
                        local_138 = v33;
                        local_188 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        local_128 = v29;
                        local_198 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        local_118 = v24;
                        local_1a8 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v10 = 0x7f7fffff;
                        v42 = v9;
                        do {
                            if (*(uint8_t *)(v38 - 36) != 1) {
                                v43 = a2->f0x18_64 + ((a2->f0x36_16 > 1 ? (int64_t)(int32_t)(v4 + 1) : 0) << 5);
                                v44 = *(uint128_t *)v43;
                                v45 = *(uint128_t *)(v43 + 16);
                                v46 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v44, v45), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v45, v44), local_1d8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                v10 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            } else {
                                v49 = *(uint128_t *)(v38 - 16);
                                v50 = *(uint128_t *)(v38 - 32);
                                v51 = *(uint128_t *)v38;
                                v52 = *(uint128_t *)(v38 - 64);
                                v53 = *(uint128_t *)(v38 - 48);
                                v54 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                                v55 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                                v56 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_178, v_fmuladd32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), local_168, v_fmul32x4(v_shuffle32x4(v54, v55, 0, 4, 1, 5), local_158)));
                                v57 = v_fmul32x4(v_fadd32x4(v53, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                if (v3->f0xc41_8 == 0) {
                                    v58 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v53, v52));
                                } else {
                                    v59 = (uint32_t)v57;
                                    v60 = v3->f0x3b_8;
                                    v61 = v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v50)));
                                    v58 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v53, v52));
                                    v62 = (uint32_t)v58;
                                    v63 = v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                                    v64 = v_fsub32x4(v61, v63);
                                    v65 = v_fadd32x4(v61, v63);
                                    v66 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v65, v64));
                                    v67 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v65, v64));
                                    v68 = (uint32_t)v66;
                                    v69 = (uint32_t)v67;
                                    v70 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), local_138, v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), local_128, v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), local_118, local_148)));
                                    v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), local_188, v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), local_198, v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), local_1a8)));
                                    v72 = v_fsub32x4(v70, v71);
                                    v73 = v_fadd32x4(v70, v71);
                                    v74 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v73, v72));
                                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                    v78 = rsqrtps(v77);
                                    local_1c8 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v73, v72)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), 0, 1, 2, 7);
                                    if (v60 == 1 && v13 != 0) {
                                        v79 = v3->f0x4d_8;
                                        if (v79 != 1) {
                                            if (__builtin_expect(!!(v79 != 0), 0)) {
                                                local_f8 = local_1c8;
                                                local_1e8 = (uint64_t)a2;
                                                local_1b8 = v10;
                                                v80 = sub_144f50560((void *)v3 + 1136, &local_f8);
                                                v10 = local_1b8;
                                                a2 = (struct s_144f4fbd0_1 *)local_1e8;
                                                if ((uint32_t)v80 != 0) goto L_b14;
                                                goto continue_b18;
                                            }
                                            v81 = *(uint128_t *)((void *)v3 + 3024);
                                            v82 = local_1c8;
                                            v83 = v_fsub32x4(v81, v82);
                                            v84 = v_fadd32x4(v81, v82);
                                            v85 = v_fmul32x4(v84, v84);
                                            v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                            v88 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v_shuffle32x4(v85, v85, 3, 3, 7, 7));
                                        } else {
                                            v89 = *(uint128_t *)((void *)v3 + 3072);
                                            v90 = *(uint128_t *)((void *)v3 + 2608);
                                            v91 = *(uint128_t *)((void *)v3 + 2624);
                                            v92 = *(uint128_t *)((void *)v3 + 2640);
                                            v93 = v_fadd32x4(v89, v73);
                                            v94 = v_fsub32x4(v72, v89);
                                            v95 = (uint32_t)v94;
                                            v96 = (uint32_t)v93;
                                            v88 = v_fcmp_ugt32x4(0, v_fmuladd32x4(v90, v_select32x4(v_fcmp_olt32x4(v90, 0), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_fmuladd32x4(v91, v_select32x4(v_fcmp_olt32x4(v91, 0), v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle32x4(v93, v93, 1, 1, 5, 5)), v_fmuladd32x4(v92, v_select32x4(v_fcmp_olt32x4(v92, 0), v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_shuffle32x4(v93, v93, 2, 2, 6, 6)), *(uint128_u *)((void *)v3 + 2656)))));
                                        }
                                        if ((v88 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b18;
                                    }
                                L_b14:
                                    if (v3->f0xc42_8 == 1 && v3->f0x4d_8 != 0) {
                                        local_108 = local_1c8;
                                        local_1e8 = (uint64_t)a2;
                                        v97 = sub_1421fb350((void *)v3 + 2976, &local_108);
                                        a2 = (struct s_144f4fbd0_1 *)local_1e8;
                                        if ((uint8_t)v97 == 0) goto continue_b18;
                                    }
                                    if (v3->f0xc40_8 == 1) {
                                        local_1e8 = (uint64_t)a2;
                                        v98 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                        v101 = rsqrtps(v100);
                                        v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
                                        v103 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
                                        v104 = v_fsub32x4(v_shuffle32x4(v57, v102, 0, 1, 2, 7), v56);
                                        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                        v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                                        v108 = as_f32(rsqrtss(as_u32(v107)));
                                        v109 = atan2f(v103, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v107), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107), 0, 32));
                                        a2 = (struct s_144f4fbd0_1 *)local_1e8;
                                        if (v3->f0xc38_f32 >= (as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v103)) & 0x40c90fdb) + as_f32((uint32_t)v109)) * 57.295776f) goto continue_b18;
                                    }
                                }
                                v110 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v56, v57) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v58));
                                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                if (__builtin_expect(!!(as_f32(local_1dc) > as_f32((uint32_t)v113)), 0)) {
                                    *(uint32_u *)v1 = v113;
                                    return 3;
                                }
                                v10 = insert128(v113, as_u32(f32_min_x86(as_f32((uint32_t)v113), as_f32((uint32_t)v10))), 0, 32);
                            }
                        continue_b18:
                            v42 = v42 + 1;
                            v38 = v38 + 80;
                        } while (v42 < v8);
                        *(uint32_u *)v1 = v10;
                        return sub_144f50520(v10, v2->f0x0_64, v2->f0x8_32, v3->f0xc3c_32);
                    }
                }
            }
        }
    }
    v114 = a2->f0x18_64 + ((a2->f0x36_16 > 1 ? (int64_t)(int32_t)(v4 + 1) : 0) << 5);
    v115 = *(uint128_t *)v114;
    v116 = *(uint128_t *)(v114 + 16);
    v117 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v115, v116), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v116, v115), local_1d8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    *(uint32_u *)v1 = v10;
    return sub_144f50520(v10, v2->f0x0_64, v2->f0x8_32, v3->f0xc3c_32);
}
