#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140f40d40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"

void sub_140f40d40(struct s_140f40d40_0 *a1, uint8_t a2, struct s_140f40d40_2 *a3, struct s_140f40d40_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v14, v15, v16, v18, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v57, v58, v59, v62, v69, v70, v74, v76, v77, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131;
    float v4, v11, v12, v13, v17, v20, v21, v22, v23, v24, v65, v71, v72, v73, v78, v79, v80, v81;
    uint8_t v5, v55, v60, v66;
    bool v19, v51;
    uint64_t v52, v61, v63, v64, v67, v68, v75;
    void *v53;
    int32_t v54;
    uint32_t v56;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[24];
    uint8_t local_190[8];
    uint8_t local_188[96];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a6;
    v4 = as_f32(a7);
    a1->f0x1ac_8 = a2;
    v5 = a1->f0x8c_8;
    v6 = rcpps(v2);
    v7 = v_fcmp_une32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    if (v5 != 1) {
        if (v5 != 0) {
            v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a3 + 48), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v4 != 0.0f) {
                v11 = a1->f0x80_f32;
                v12 = a1->f0x84_f32;
                if (!(v11 > as_f32((uint32_t)v10))) {
                    if (as_f32((uint32_t)v10) > v12) {
                        v12 = f32_min_x86(as_f32((uint32_t)v10), f32_fma(as_f32((uint32_t)v2), v4, v12));
                    }
                } else {
                    v13 = v4 * as_f32((uint32_t)v2);
                    if (!(as_f32((uint32_t)v10) > v11)) {
                        v11 = v11 - v13;
                        if (as_f32((uint32_t)v10) > v11) {
                            v11 = as_f32((uint32_t)v10);
                        }
                    } else {
                        v11 = v11 + v13;
                        if (v11 > as_f32((uint32_t)v10)) {
                            v11 = as_f32((uint32_t)v10);
                        }
                    }
                }
                a1->f0x80_f32 = v11;
                a1->f0x84_f32 = v12;
            }
            v14 = *(uint128_t *)((void *)a4 + 48);
            a1->f0x160_32 = v10;
            v15 = v_shuffle32x4(v_fmul32x4(v14, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v10) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) * as_f32((uint32_t)v7), -100.0f), 100.0f);
        } else {
            local_118 = *(uint128_t *)a3;
            v18 = sub_144e27620(&local_118);
            v19 = f32_unordered(v4, 0.0f);
            if (f32_lessgreater(v4, 0.0f) || v19) {
                v20 = a1->f0x88_f32;
                v21 = v20 + a1->f0x80_f32;
                v22 = v20 + a1->f0x84_f32;
                if (v21 > as_f32((uint32_t)v18)) {
                    v23 = v4 * as_f32((uint32_t)v2);
                    if (!(as_f32((uint32_t)v18) > v21)) {
                        v21 = v21 - v23;
                        if (as_f32((uint32_t)v18) > v21) {
                            v21 = as_f32((uint32_t)v18);
                        }
                    } else {
                        v21 = v21 + v23;
                        if (v21 > as_f32((uint32_t)v18)) {
                            v21 = as_f32((uint32_t)v18);
                        }
                    }
                } else if (as_f32((uint32_t)v18) > v22) {
                    v22 = f32_min_x86(as_f32((uint32_t)v18), f32_fma(as_f32((uint32_t)v2), v4, v22));
                }
                a1->f0x80_f32 = v21 - v20;
                a1->f0x84_f32 = v22 - v20;
            }
            local_128 = *(uint128_t *)a4;
            v24 = as_f32((uint32_t)v18) - as_f32((uint32_t)sub_144e27620(&local_128));
            a1->f0x160_32 = v18;
            v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
            v17 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v25) * as_f32((uint32_t)v7), -18.849556f), 18.849556f);
        }
        a1->f0x170_32 = as_u32(v17);
    } else {
        v26 = *(uint128_t *)a3;
        v27 = *(uint128_t *)((void *)a3 + 16);
        v28 = *(uint128_t *)((void *)a3 + 32);
        v29 = a3->f0x28_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v44 = (uint32_t)v41;
        v45 = a3->f0x0_32;
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = a3->f0x14_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = (uint32_t)v_fcmp_olt32x4(0, v33);
        v50 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v30) & v_fcmp_olt32x4(v48, v30), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
        v51 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v51) {
            v52 = a1->f0x10_64;
            v53 = (void *)a1 + 24;
            local_1b0 = (uint64_t)a4;
            *(uint64_u *)&local_1a8[16] = v52;
            *(uint128_t *)local_1a8 = *(uint128_t *)a1;
            v54 = a1->f0x78_32;
            *(uint32_u *)&local_188[88] = v54;
            if (v54 == 0) {
                v55 = 1;
            } else {
                memcpy(local_190, v53, (uint64_t)((int64_t)v54 * 12 - 12) / 12 * 12 + 12);
                v55 = *(uint32_u *)&local_188[88] == 0;
            }
            v56 = a1->f0x7c_32;
            local_f8 = v50;
            *(uint32_u *)&local_188[92] = v56;
            ((void (*)(FD_ANYARGS))sub_140f417e0)(a1, &local_f8,   &v57);
            local_108 = v50;
            v58 = sub_14543bc00(a1, &local_108);
            v59 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < -3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)v58))), 0, 32));
            if (v55 != 0) {
                v60 = v56;
                v61 = 0;
            } else {
                v62 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.017453292f), 0, 32), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), insert128(0x4047f1e7, as_u32(f32_min_x86(3.1241395f, as_f32((uint32_t)v57))), 0, 32));
                local_1b4 = as_u32(v4 * as_f32((uint32_t)v2));
                v63 = (uint64_t)local_188;
                v60 = v56;
                v64 = 0;
                do {
                    v65 = *(float_u *)v63;
                    *(float_u *)v63 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v65 < as_f32((uint32_t)v62)), insert128(v62, as_u32(f32_min_x86(as_f32((uint32_t)v62), v65 + as_f32(local_1b4))), 0, 32), (uint128_t)as_u32(v65))), 0.017453292f), 3.1241395f);
                    sub_145067ea0(local_1a8);
                    v66 = *(uint8_t *)&local_188[92];
                    v60 = v66;
                    if (v66 == 3) goto continue_140f414fb;
                    v67 = v63 - 8;
                    v68 = *(uint64_u *)v67;
                    if (as_f32((uint32_t)v59) > as_f32((uint32_t)(v68 >> 32))) {
                        v69 = insert128(v59, as_u32(f32_min_x86(as_f32((uint32_t)v59), as_f32((uint32_t)(v68 >> 32)) + as_f32(local_1b4))), 0, 32);
                        v70 = v_shuffle32x4(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v69, 0, 4, -1, -1);
                    } else if (as_f32((uint32_t)v68) > as_f32((uint32_t)v59)) {
                        if (as_f32((uint32_t)v59) > as_f32((uint32_t)v68)) {
                            v71 = as_f32((uint32_t)v68) + as_f32(local_1b4);
                            v72 = v71;
                            v73 = as_f32((uint32_t)v59);
                        } else {
                            v71 = as_f32((uint32_t)v68) - as_f32(local_1b4);
                            v72 = as_f32((uint32_t)v59);
                            v73 = v71;
                        }
                        if (v72 > v73) {
                            v74 = v59;
                        } else {
                            v74 = insert128((uint128_t)v68, as_u32(v71), 0, 32);
                        }
                        v70 = v_shuffle32x4(v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
                    } else {
                        v70 = v68;
                    }
                    *(uint64_u *)v67 = v_fmin_x86_32x4(v_fmax_x86_32x4(v70, 0xc0490fdb), 0x40490fdb00000000);
                continue_140f414fb:
                    v61 = *(uint32_u *)&local_188[88];
                    v64 = v64 + 1;
                    v63 = v63 + 12;
                } while (v64 < v61);
            }
            if (v60 != 3) {
                v75 = *(uint64_u *)&local_1a8[16];
                if (as_f32((uint32_t)v59) > as_f32((uint32_t)(v75 >> 32))) {
                    v76 = insert128(v59, as_u32(f32_min_x86(as_f32((uint32_t)v59), f32_fma(as_f32((uint32_t)v2), v4, as_f32((uint32_t)(v75 >> 32))))), 0, 32);
                    v77 = v_shuffle32x4(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v76, 0, 4, -1, -1);
                } else if (as_f32((uint32_t)v75) > as_f32((uint32_t)v59)) {
                    v78 = v4 * as_f32((uint32_t)v2);
                    if (as_f32((uint32_t)v59) > as_f32((uint32_t)v75)) {
                        v79 = as_f32((uint32_t)v75) + v78;
                        v80 = v79;
                        v81 = as_f32((uint32_t)v59);
                    } else {
                        v79 = as_f32((uint32_t)v75) - v78;
                        v80 = as_f32((uint32_t)v59);
                        v81 = v79;
                    }
                    if (!(v80 > v81)) {
                        v59 = insert128((uint128_t)v75, as_u32(v79), 0, 32);
                    }
                    v77 = v_shuffle32x4(v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
                } else {
                    v77 = v75;
                }
                *(uint64_u *)&local_1a8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v77, 0xc0490fdb), 0x40490fdb00000000);
            }
            a1->f0x10_64 = *(uint64_u *)&local_1a8[16];
            *(uint128_t *)a1 = *(uint128_t *)local_1a8;
            if ((void *)local_1a8 != a1) {
                a1->f0x78_32 = v61;
                if ((uint32_t)v61 != 0) {
                    memcpy(v53, local_190, (uint64_t)((int64_t)(int32_t)v61 * 12 - 12) / 12 * 12 + 12);
                }
            }
            a4 = (struct s_140f40d40_3 *)local_1b0;
            a1->f0x7c_32 = *(uint32_u *)&local_188[92];
        }
        *(uint128_t *)&a1->f0x160_32 = v50;
        v82 = *(uint128_t *)a4;
        v83 = *(uint128_t *)((void *)a4 + 16);
        v84 = *(uint128_t *)((void *)a4 + 32);
        v85 = a4->f0x28_32;
        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        v87 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 6), v_shuffle32x4(v87, v87, 1, 2, 4, 5));
        v89 = v_fadd32x4(v88, v_shuffle32x4(v87, v87, 0, 1, 6, 4));
        v90 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7));
        v91 = (uint32_t)v_fcmp_olt32x4(0, v89);
        v92 = rsqrtps(v90);
        v93 = v_shuffle32x4(v_shuffle32x4(v83, v84, 4, 5, 2, 3), v82, 2, 0, 5, 4);
        v94 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v84, 0, 5, 2, 3);
        v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
        v96 = v_fadd32x4(v93, v95);
        v97 = v_fsub32x4(v93, v95);
        v98 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
        v99 = v_shuffle32x4(v96, v97, 4, 1, 2, 3);
        v100 = v_shuffle32x4(v96, v97, 0, 5, 2, 3);
        v101 = (uint32_t)v98;
        v102 = a4->f0x0_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = a4->f0x14_32;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = (uint32_t)v50;
        v107 = v_select32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_shuffle32x4(v97, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v103, v86) & v_fcmp_olt32x4(v105, v86), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v96, v97, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v103, v105), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v100, v100, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 4), v90, 4, 1, 2, 3)))));
        v108 = v_shuffle32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107, 0, 1, 2, 7);
        v109 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
        v110 = v_shuffle32x4(v109, v108, 0, 5, 2, 7);
        v111 = v_shuffle32x4(v109, v108, 4, 1, 2, 7);
        v112 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v111, v111, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle64x2(v108, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fmul32x4(v108, v_shuffle32x4(v50, v50, 3, 3, 7, 7)))));
        v113 = v_fmul32x4(v112, v112);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        v117 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
        v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = rsqrtps(v120);
        v122 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v123 = v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v124 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123);
        v125 = rsqrtps(v124);
        v126 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124);
        v127 = v_fmul32x4(v122, v122);
        v128 = v_fmuladd32x4(v_fmul32x4(v127, v127), v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v129 = v_select32x4(v122, v_fmuladd32x4(v_fneg32x4(v128), v126, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v128, v126));
        v130 = v_fadd32x4(v129, v129);
        v131 = v_fcmp_olt32x4(v130, 0);
        *(uint128_t *)&a1->f0x170_32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v130, v_select32x4(v131, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v130), v_fmul32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v120) & v_fmul32x4(v117, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121)))), u128(0xc196cbe4c196cbe4, 0xc196cbe4c196cbe4)), u128(0x4196cbe44196cbe4, 0x4196cbe44196cbe4));
    }
    return;
}

void sub_140f417e0(struct s_144e161e0_0 *a1, void *a2)
{
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_144e161e0(a1, local_38);
    local_98 = *(uint128_t *)a2;
    sub_144e163e0(local_78, &local_98, local_38, local_48);
    sub_140c6dfd0(a1, local_88, local_78, local_38, local_58, local_68);
    return;
}
