#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144267370.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_144267370(struct class_1465bf760 *a1, struct s_144267370_1 *a2)
{
    uint8_t v1;
    struct s_144267370_32 *v2, *v57, *v74, *v83;
    uint128_t v3, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v54, v55, v56, v63, v64, v66, v69, v71, v78, v80, v85, v88, v90,
        v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141;
    float v4, v8, v53, v58, v59, v65, v67, v68, v70, v75, v76, v77, v79, v84, v86, v87, v89, v91, v93,
        v128;
    uint32_t v5, v7, v73, v82;
    void *v6, *v9, *v60;
    uint64_t v14, v72, v81;
    struct s_144267370_33 *v61;
    struct s_144fe4920_0 *v62;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x240_8;
    a1->f0x240_8 = v1 & 0xfe;
    v2 = *(ptr_u *)(a1->f0x48_64 + 144);
    if (v2 == NULL) {
        return;
    }
    if ((v1 & 2) != 0) {
        a1->f0x230_32 = 0x3f800000;
        a1->f0x23c_32 = v2->f0x28_32;
        v3 = atan2f((uint128_t)a2->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x28_32);
        v4 = a2->f0x18_f32;
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f) & v3;
        a1->f0x238_32 = v5;
        a1->f0x234_32 = v5;
    } else {
        v6 = (void *)a2 + 32;
        v7 = a2->f0x28_32;
        v8 = a2->f0x18_f32;
        local_138 = *(uint128_t *)v6;
        v9 = (void *)a2 + 16;
        local_128 = *(uint128_t *)v9;
        local_148 = *(uint128_t *)a2;
        v10 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) + -1.0f) & as_u128(atan2f((uint128_t)a2->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), v7));
        if (!(v8 > -1.0f)) {
            v11 = 0xbfc90fdb;
        } else if (!(1.0f > v8)) {
            v11 = 0x3fc90fdb;
        } else {
            v11 = asinf(v8);
        }
        v12 = (uint32_t)v10;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_178 = v10;
        *(uint128_t *)local_188 = v11;
        v14 = *(uint64_u *)atan2f;
        local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_108 = u128(0x100000001, 0x100000001);
        local_f8 = u128(0x200000002, 0x200000002);
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v13 ^ 0x80000000) * 0.63661975f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v18 = v_sitof32x4(v17);
        v19 = v17 & u128(0x100000001, 0x100000001);
        v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13)));
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v21, v20), v20);
        v23 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_select32x4(v_eq32x4(v19, 0), v22, v23);
        local_158 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_sub32x4(0, v19);
        v26 = (uint32_t)v11;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_select32x4(v25, v22, v23);
        v29 = v_eq32x4(v25, v25);
        local_118 = v27;
        v30 = v_select32x4(v_eq32x4(v_sub32x4(v17, v29) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = (uint128_t)as_u32(as_f32((uint32_t)v27 ^ 0x80000000) * 0.63661975f);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v34, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v27)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v38 = local_138;
        v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v33 & u128(0x100000001, 0x100000001);
        v41 = local_158;
        v42 = local_128;
        v43 = v_select32x4(v_eq32x4(v40, 0), v37, v39);
        v44 = v_select32x4(v_sub32x4(0, v40), v37, v39);
        v45 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = local_148;
        v47 = v_select32x4(v_eq32x4(v_sub32x4(v33, v29) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_fmuladd32x4(v46, v41, v_fmul32x4(v30, v38));
        v49 = v_fmuladd32x4(v48, v45, v_fmul32x4(v47, v42));
        local_168 = ((fn_t)v14)(v49 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v49, v49, 1, 1, 3, 3), v29, v44);
        v50 = local_178;
        v51 = ((fn_t)v14)(insert128(v48, as_u32(f32_fma(-as_f32((uint32_t)v42), as_f32((uint32_t)v45), as_f32((uint32_t)v48) * as_f32((uint32_t)v47))), 0, 32), insert128(v46, as_u32(f32_fma(-as_f32((uint32_t)v38), as_f32((uint32_t)v41), as_f32((uint32_t)v46) * as_f32((uint32_t)v30))), 0, 32));
        v52 = local_168;
        v53 = as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
        v54 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53) + -1.0f);
        v55 = (uint128_t)as_u32((float)*(int32_u *)&g_14a945170 * *(float_u *)&g_14a94511c);
        v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v2);
        if (as_f32((uint32_t)v50) > as_f32((uint32_t)v56)) {
            if (as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3)) > as_f32((uint32_t)v50)) {
                v57 = *(ptr_u *)(a1->f0x48_64 + 144);
                if (as_f32((uint32_t)*(uint128_t *)local_188) > v57->f0x10_f32) {
                    v58 = v57->f0x14_f32;
                    v59 = as_f32((uint32_t)*(uint128_t *)local_188);
                    if (((!(v58 > v59) | v1) & 1) == 0) {
                        v60 = (void *)a1->f0x58_64;
                        v61 = (struct s_144267370_33 *)VCALL(v60, 4)(v60, v54, 0.0, v52);
                        v59 = as_f32((uint32_t)*(uint128_t *)local_188);
                        if (v61 != NULL) {
                            if (((uint32_t)28 >> (v61->f0x30_32 & 0x1f)) & 1) {
                                v62 = (struct s_144fe4920_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v61->f0x9c_32, 28);
                                if (v62 != NULL) {
                                    sub_144fe4920(v62, &local_d8);
                                    v63 = local_d8;
                                    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                    v65 = *(float_u *)(*(uint64_u *)(a1->f0x48_64 + 144) + 48);
                                    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                    if (!(v65 * v65 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) goto L_b20;
                                    goto L_b16;
                                }
                                v59 = as_f32((uint32_t)*(uint128_t *)local_188);
                            }
                        }
                    }
                    if (!(v58 > v59)) goto L_b20;
                L_b16:
                    if ((v1 & 1) == 0) {
                        v67 = a1->f0x234_f32;
                        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v69 = fmodf(v68 + v67, 6.2831855f);
                        v70 = as_f32((uint32_t)v69) - v68;
                        v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
                        a1->f0x234_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v67), (uint128_t)as_u32(v67), v71), v71);
                        a1->f0x23c_32 = f32_to_i64_trunc((1.0f - a1->f0x230_f32) * (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 144) + 32));
                    }
                    ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v72);
                    v73 = (uint32_t)v72 + a1->f0x23c_32;
                    a1->f0x23c_32 = v73;
                    v74 = *(ptr_u *)(a1->f0x48_64 + 144);
                    v75 = as_f32((uint32_t)sub_145210d50(v74->f0x24_32, (float)(int64_t)(uint64_t)v73, 0.0, (float)(int64_t)(uint64_t)v74->f0x20_32, 0x3f800000, 0));
                    a1->f0x230_f32 = v75;
                    a1->f0x240_8 = a1->f0x240_8 | 1;
                    goto L_b23;
                }
            }
        }
    L_b20:
        if ((v1 & 1) != 0) {
            v76 = a1->f0x234_f32;
            v77 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v76), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v78 = fmodf(v77 + v76, 6.2831855f);
            v79 = as_f32((uint32_t)v78) - v77;
            v80 = v_select32x4(insert128(v78, (uint32_t)-(int32_t)(v79 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v78, as_u32(v79), 0, 32));
            a1->f0x234_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v76 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v76), (uint128_t)as_u32(v76), v80), v80);
            a1->f0x23c_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 144) + 40) * a1->f0x230_f32);
        }
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v81);
        v82 = (uint32_t)v81 + a1->f0x23c_32;
        a1->f0x23c_32 = v82;
        v83 = *(ptr_u *)(a1->f0x48_64 + 144);
        v75 = as_f32((uint32_t)sub_145210d50(v83->f0x2c_32, (float)(int64_t)(uint64_t)v82, 0.0, (float)(int64_t)(uint64_t)v83->f0x28_32, 0, 0x3f800000));
        a1->f0x230_f32 = v75;
    L_b23:
        v84 = as_f32((uint32_t)v50) - a1->f0x238_f32;
        v85 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v84 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v84 + 3.1415927f), insert128(v50, as_u32(v84), 0, 32), insert128(v50, as_u32(v84 + 6.2831855f), 0, 32)), insert128(v50, as_u32(v84 + -6.2831855f), 0, 32));
        v86 = as_f32((uint32_t)v85) + a1->f0x234_f32;
        v87 = v86 * v75;
        v88 = insert128(v85, as_u32(v87), 0, 32);
        a1->f0x234_f32 = v86;
        v89 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v87), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v90 = fmodf(v89 + v87, 6.2831855f);
        v91 = as_f32((uint32_t)v90) - v89;
        v92 = local_e8;
        v93 = as_f32((uint32_t)v_select32x4(v54, v51, v52));
        v94 = local_f8;
        v95 = v_select32x4(insert128(v90, (uint32_t)-(int32_t)(v91 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v90, as_u32(v91), 0, 32));
        v96 = (uint128_t)as_u32(0.63661975f * v93);
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, v92 | (v97 & u128(0x8000000080000000, 0x8000000080000000))));
        v99 = v_sitof32x4(v98);
        v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0)));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
        v103 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v104 = local_108;
        v105 = v104 & v98;
        v106 = v_select32x4(v_eq32x4(v105, 0), v102, v103);
        v107 = v_select32x4(v_sub32x4(0, v105), v102, v103);
        v108 = v_eq32x4(v94 & v98, 0);
        v109 = v_select32x4(v108, v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
        v110 = v_select32x4(v_eq32x4(v94 & v_sub32x4(v98, v_eq32x4(v108, v108)), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
        v111 = v_fmuladd32x4(v109, 0x3f80000000000000, v_fmul32x4(v110, 0x3f800000));
        v112 = v_fmuladd32x4(v_fneg32x4(v109), 0x3f800000, v_fmul32x4(v110, 0x3f80000000000000));
        v113 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_188);
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = v_ftosi_rtz32x4(v_fadd32x4(v114, v92 | (v114 & u128(0x8000000080000000, 0x8000000080000000))));
        v116 = v_sitof32x4(v115);
        v117 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v116, v_fmuladd32x4(v116, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), local_118));
        v118 = v_fmul32x4(v117, v117);
        v119 = v_fmuladd32x4(v_fmul32x4(v117, v118), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v117);
        v120 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v121 = v104 & v115;
        v122 = v_select32x4(v_eq32x4(v121, 0), v119, v120);
        v123 = v_select32x4(v_sub32x4(0, v121), v119, v120);
        v124 = v_select32x4(v_eq32x4(v94 & v115, 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
        v125 = v_eq32x4(v122, v122);
        v126 = v_select32x4(v_eq32x4(v94 & v_sub32x4(v115, v125), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000));
        v127 = v_fmuladd32x4(v_fneg32x4(v124), v112, v_fmul32x4(u128(0x3f800000, 0x0), v126));
        v128 = as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v87 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v87 + 3.1415927f), v88, v95), v95));
        *(uint128_t *)v9 = v_fmuladd32x4(v124, u128(0x3f800000, 0x0), v_fmul32x4(v112, v126));
        v129 = (uint128_t)as_u32(v128 * 0.63661975f);
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        v131 = v_ftosi_rtz32x4(v_fadd32x4(v130, v92 | (v130 & u128(0x8000000080000000, 0x8000000080000000))));
        v132 = v_sitof32x4(v131);
        v133 = v_fmuladd32x4(v132, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v132, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)as_u32(v128), 0, 0, 0, 0)));
        v134 = v_fmul32x4(v133, v133);
        v135 = v_fmuladd32x4(v134, v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v136 = v_fmuladd32x4(v_fmul32x4(v134, v133), v_fmuladd32x4(v134, v_fmuladd32x4(v134, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v133);
        v137 = v104 & v131;
        v138 = v_select32x4(v_sub32x4(0, v137), v136, v135);
        v139 = v_select32x4(v_eq32x4(v137, 0), v136, v135);
        v140 = v_select32x4(v_eq32x4(v94 & v_sub32x4(v131, v125), 0), v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000));
        v141 = v_select32x4(v_eq32x4(v94 & v131, 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v127), v141, v_fmul32x4(v140, v111));
        *(uint128_t *)v6 = v_fmuladd32x4(v141, v111, v_fmul32x4(v127, v140));
        a1->f0x238_32 = local_178;
    }
    return;
}
