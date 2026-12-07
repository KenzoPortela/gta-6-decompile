#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141442080.h"
#include "americas/src/sub_story/game/physics/physics_145519a80.h"

int32_t sub_141442080(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v57, *v111, *v118;
    uint32_t v2, v60;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116,
        v119, v120, v121, v122;
    int32_t v117;
    uint128_t local_478;
    uint8_t local_468[176];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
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

    v1 = (void *)a5;
    if (a2 < 2) {
        *(uint32_u *)a4 = 0;
        if (((v1 == NULL) | (a2 != 1)) != 0) {
            v2 = 0;
        } else {
            *(uint128_t *)v1 = *(uint128_t *)a1;
            v2 = 0;
        }
    } else {
        v3 = *(uint128_t *)a3;
        v4 = *(uint128_t *)a1;
        v5 = *(uint128_t *)(a1 + 48);
        v6 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        v7 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        v8 = (uint32_t)v3;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v4, v4, -1, -1, -1, 4);
        v11 = v_shuffle32x4(v4, v4, -1, -1, -1, 5);
        v12 = v_shuffle32x4(v4, v4, -1, -1, -1, 6);
        v13 = v_shuffle32x4(v4, v5, -1, -1, -1, 4);
        v14 = v_shuffle32x4(v4, v5, -1, -1, -1, 5);
        v15 = v_shuffle32x4(v4, v5, -1, -1, -1, 6);
        if (a2 != 2) {
            v16 = *(uint128_t *)(a1 + 96);
            v17 = v_shuffle32x4(v10, v5, 4, 1, 2, 3);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
            v19 = v_shuffle32x4(v12, v_shuffle32x4(v5, v12, 2, 0, 7, 4), 1, 2, 6, 4);
            v20 = v_shuffle32x4(v11, v_shuffle32x4(v5, v11, 1, 0, 7, 4), 1, 2, 6, 4);
            v21 = v_shuffle32x4(v13, v16, 4, 1, 2, 3);
            v22 = v_shuffle32x4(v21, v21, 1, 2, 7, 4);
            v23 = v_shuffle32x4(v14, v_shuffle32x4(v16, v14, 1, 0, 7, 4), 1, 2, 6, 4);
            v24 = v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 2, 0, 7, 4), 1, 2, 6, 4);
            if (a2 != 3) {
                v25 = *(uint128_t *)(a1 + 144);
                v26 = v_shuffle32x4(v18, v16, 4, 1, 2, 3);
                v27 = v_shuffle32x4(v26, v26, 1, 2, 7, 4);
                v28 = v_shuffle32x4(v19, v_shuffle32x4(v16, v19, 2, 0, 7, 4), 1, 2, 6, 4);
                v29 = v_shuffle32x4(v20, v_shuffle32x4(v16, v20, 1, 0, 7, 4), 1, 2, 6, 4);
                v30 = v_shuffle32x4(v22, v25, 4, 1, 2, 3);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 7, 4);
                v32 = v_shuffle32x4(v23, v_shuffle32x4(v25, v23, 1, 0, 7, 4), 1, 2, 6, 4);
                v33 = v_shuffle32x4(v24, v_shuffle32x4(v25, v24, 2, 0, 7, 4), 1, 2, 6, 4);
                if (a2 != 4) {
                    v34 = *(uint128_t *)(a1 + 192);
                    v35 = v_shuffle32x4(v27, v25, 4, 1, 2, 3);
                    v36 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                    v37 = v_shuffle32x4(v28, v_shuffle32x4(v25, v28, 2, 0, 7, 4), 1, 2, 6, 4);
                    v38 = v_shuffle32x4(v29, v_shuffle32x4(v25, v29, 1, 0, 7, 4), 1, 2, 6, 4);
                    v39 = v_shuffle32x4(v31, v34, 4, 1, 2, 3);
                    local_478 = v34;
                    v40 = v_shuffle32x4(v39, v39, 1, 2, 7, 4);
                    v41 = v_shuffle32x4(v32, v_shuffle32x4(v34, v32, 1, 0, 7, 4), 1, 2, 6, 4);
                    v42 = v_fsub32x4(v40, v36);
                    *(uint128_t *)&local_468[48] = v40;
                    v43 = v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 2, 0, 7, 4), 1, 2, 6, 4);
                    v44 = v_fsub32x4(v41, v38);
                    *(uint128_t *)&local_468[32] = v41;
                    v45 = v_fsub32x4(v43, v37);
                    *(uint128_t *)&local_468[16] = v43;
                    local_108 = v38;
                    local_f8 = v36;
                    local_118 = v37;
                    local_128 = v42;
                    local_138 = v44;
                    local_148 = v45;
                    local_158 = v9;
                    local_168 = v7;
                    local_178 = v6;
                    sub_145519a80(local_468, &local_f8, &local_108, &local_118, &local_128, &local_138, &local_148, &local_158, &local_168, &local_178);
                    v46 = *(uint128_t *)local_468;
                    v47 = v_fsub32x4(v_fmuladd32x4(v46, v42, v36), v9);
                    v48 = v_fsub32x4(v_fmuladd32x4(v46, v44, v38), v7);
                    v49 = v_fsub32x4(v_fmuladd32x4(v46, v45, v37), v6);
                    v50 = v_fmuladd32x4(v49, v49, v_fmuladd32x4(v48, v48, v_fmul32x4(v47, v47)));
                    v51 = v_fcmp_olt32x4(v50, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v52 = v_fmin_x86_32x4(v50, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v53 = v_select32x4(v51, u128(0x300000002, 0x100000000), u128(0x8000000080000000, 0x8000000080000000));
                    v54 = v_select32x4(v51, u128(0x4040000040000000, 0x3f80000000000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v55 = v51 & v46;
                    if (a2 != 5) {
                        v56 = local_478;
                        v57 = a1 + 240;
                        v58 = u128(0x400000004, 0x400000004);
                        v59 = u128(0x4080000040800000, 0x4080000040800000);
                        v60 = a2 - 5;
                        do {
                            v61 = v_shuffle32x4(v36, v56, 4, 1, 2, 3);
                            v62 = *(uint128_t *)v57;
                            v63 = *(uint128_t *)&local_468[16];
                            v64 = v_shuffle32x4(v61, v61, 1, 2, 7, 4);
                            v65 = v_shuffle32x4(v38, v_shuffle32x4(v56, v38, 1, 0, 7, 4), 1, 2, 6, 4);
                            v66 = *(uint128_t *)&local_468[32];
                            v67 = v_shuffle32x4(v62, *(uint128_u *)&local_468[48], 0, 5, 6, 7);
                            *(uint128_t *)&local_468[160] = v65;
                            local_478 = v_shuffle32x4(v37, v_shuffle32x4(v56, v37, 2, 0, 7, 4), 1, 2, 6, 4);
                            *(uint128_t *)&local_468[144] = v62;
                            v68 = v_shuffle32x4(v67, v67, 1, 2, 7, 4);
                            v69 = v_shuffle32x4(v66, v_shuffle32x4(v62, v66, 1, 0, 7, 4), 1, 2, 6, 4);
                            v70 = v_fsub32x4(v68, v64);
                            v71 = v_shuffle32x4(v63, v_shuffle32x4(v62, v63, 2, 0, 7, 4), 1, 2, 6, 4);
                            *(uint128_t *)&local_468[48] = v68;
                            v72 = v_fsub32x4(v71, local_478);
                            *(uint128_t *)&local_468[64] = v64;
                            *(uint128_t *)&local_468[32] = v69;
                            *(uint128_t *)&local_468[16] = v71;
                            *(uint128_t *)&local_468[128] = v_sub32x4(v58, u128(0xffffffffffffffff, 0xffffffffffffffff));
                            *(uint128_t *)&local_468[112] = v_fadd32x4(v59, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            *(uint128_t *)&local_468[80] = v_shuffle32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v59, 0, 1, 2, 7);
                            *(uint128_t *)&local_468[96] = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v58, 0, 1, 2, 7);
                            local_348 = v65;
                            v73 = v_fsub32x4(v69, v65);
                            local_338 = v64;
                            local_358 = local_478;
                            local_368 = v70;
                            local_378 = v73;
                            local_388 = v72;
                            local_398 = v9;
                            local_3a8 = v7;
                            local_3b8 = v6;
                            sub_145519a80(local_468, &local_338, &local_348, &local_358, &local_368, &local_378, &local_388, &local_398, &local_3a8, &local_3b8);
                            v74 = *(uint128_t *)local_468;
                            v36 = *(uint128_t *)&local_468[64];
                            v38 = *(uint128_t *)&local_468[160];
                            v75 = v_fsub32x4(v_fmuladd32x4(v74, v70, v36), v9);
                            v76 = v_fsub32x4(v_fmuladd32x4(v74, v73, v38), v7);
                            v77 = v_fsub32x4(v_fmuladd32x4(v74, v72, local_478), v6);
                            v78 = *(uint128_t *)&local_468[80];
                            v79 = v_fmuladd32x4(v77, v77, v_fmuladd32x4(v76, v76, v_fmul32x4(v75, v75)));
                            v80 = v_fcmp_olt32x4(v79, v52) & v_fcmp_ole32x4(0, v78);
                            v52 = v_select32x4(v80, v79, v52);
                            v55 = v_select32x4(v80, v74, v55);
                            v53 = v_select32x4(v80, *(uint128_u *)&local_468[96], v53);
                            v54 = v_select32x4(v80, v78, v54);
                            v56 = *(uint128_t *)&local_468[144];
                            v57 = v57 + 48;
                            v37 = local_478;
                            v58 = *(uint128_t *)&local_468[128];
                            v59 = *(uint128_t *)&local_468[112];
                            v60 = v60 - 1;
                        } while (v60 != 0);
                    }
                } else {
                    v81 = v_fsub32x4(v31, v27);
                    v82 = v_fsub32x4(v32, v29);
                    v83 = v_fsub32x4(v33, v28);
                    local_198 = v29;
                    local_188 = v27;
                    local_1a8 = v28;
                    local_1b8 = v81;
                    local_1c8 = v82;
                    local_1d8 = v83;
                    local_1e8 = v9;
                    local_1f8 = v7;
                    local_208 = v6;
                    sub_145519a80(local_468, &local_188, &local_198, &local_1a8, &local_1b8, &local_1c8, &local_1d8, &local_1e8, &local_1f8, &local_208);
                    v84 = *(uint128_t *)local_468;
                    v85 = v_fsub32x4(v_fmuladd32x4(v84, v81, v27), v9);
                    v86 = v_fsub32x4(v_fmuladd32x4(v84, v82, v29), v7);
                    v87 = v_fsub32x4(v_fmuladd32x4(v84, v83, v28), v6);
                    v88 = v_fmuladd32x4(v87, v87, v_fmuladd32x4(v86, v86, v_fmul32x4(v85, v85)));
                    v89 = v_fcmp_olt32x4(v88, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v90 = v_shuffle32x4(v89, 0, 4, 1, 2, 3);
                    v52 = v_select32x4(v90, v88, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    v54 = v_select32x4(v89, u128(0x400000003f800000, 0xbf800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v53 = v_select32x4(v89, u128(0x200000001, 0x80000000), u128(0x8000000080000000, 0x8000000080000000));
                    v55 = v90 & v84;
                }
            } else {
                v91 = v_fsub32x4(v22, v18);
                v92 = v_fsub32x4(v23, v20);
                v93 = v_fsub32x4(v24, v19);
                local_228 = v20;
                local_218 = v18;
                local_238 = v19;
                local_248 = v91;
                local_258 = v92;
                local_268 = v93;
                local_278 = v9;
                local_288 = v7;
                local_298 = v6;
                sub_145519a80(local_468, &local_218, &local_228, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, &local_298);
                v94 = *(uint128_t *)local_468;
                v95 = v_fsub32x4(v_fmuladd32x4(v94, v91, v18), v9);
                v96 = v_fsub32x4(v_fmuladd32x4(v94, v92, v20), v7);
                v97 = v_fsub32x4(v_fmuladd32x4(v94, v93, v19), v6);
                v98 = v_fmuladd32x4(v97, v97, v_fmuladd32x4(v96, v96, v_fmul32x4(v95, v95)));
                v99 = v_fcmp_olt32x4(v98, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v100 = v_shuffle32x4(0, v99, 0, 1, 6, 7);
                v52 = v_select32x4(v100, v98, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v54 = v_select32x4(v99, u128(0x3f80000000000000, 0xbf800000bf800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                v53 = v_select32x4(v99, u128(0x100000000, 0x8000000080000000), u128(0x8000000080000000, 0x8000000080000000));
                v55 = v100 & v94;
            }
        } else {
            v101 = v_fsub32x4(v13, v10);
            v102 = v_fsub32x4(v14, v11);
            v103 = v_fsub32x4(v15, v12);
            local_2b8 = v11;
            local_2a8 = v10;
            local_2c8 = v12;
            local_2d8 = v101;
            local_2e8 = v102;
            local_2f8 = v103;
            local_308 = v9;
            local_318 = v7;
            local_328 = v6;
            sub_145519a80(local_468, &local_2a8, &local_2b8, &local_2c8, &local_2d8, &local_2e8, &local_2f8, &local_308, &local_318, &local_328);
            v104 = *(uint128_t *)local_468;
            v105 = v_fsub32x4(v_fmuladd32x4(v104, v101, v10), v9);
            v106 = v_fsub32x4(v_fmuladd32x4(v104, v102, v11), v7);
            v107 = v_fsub32x4(v_fmuladd32x4(v104, v103, v12), v6);
            v108 = v_fmuladd32x4(v107, v107, v_fmuladd32x4(v106, v106, v_fmul32x4(v105, v105)));
            v109 = v_fcmp_olt32x4(v108, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v110 = v_shuffle32x4(0, v109, 0, 1, 2, 7);
            v52 = v_select32x4(v110, v108, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v54 = v_select32x4(v109, u128(0xbf800000, 0xbf800000bf800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v53 = v_select32x4(v109, u128(0x80000000, 0x8000000080000000), u128(0x8000000080000000, 0x8000000080000000));
            v55 = v110 & v104;
        }
        v111 = (void *)a6;
        v112 = v_fmin_x86_32x4(v52, v_shuffle32x4(v52, v52, 1, 0, 7, 6));
        v113 = v_select32x4(v_fcmp_oeq32x4(v52, v_fmin_x86_32x4(v112, v_shuffle64x2(v112, v112, 1, 2))), v54, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v114 = v_fmin_x86_32x4(v113, v_shuffle32x4(v113, v113, 1, 0, 7, 6));
        v115 = v_fcmp_oeq32x4(v113, v_fmin_x86_32x4(v114, v_shuffle64x2(v114, v114, 1, 2)));
        v116 = v53 & v115;
        v117 = v_add32x4(v_add32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v_add32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v_shuffle32x4(v116, v116, 2, 3, 6, 7)));
        v118 = a1 + (int64_t)v117 * 48;
        v119 = *(uint128_t *)v118;
        v120 = v_fsub32x4(*(uint128_t *)(v118 + 48), v119);
        if (v1 != NULL) {
            v121 = v55 & v115;
            v122 = v_fmax_x86_32x4(v121, v_shuffle32x4(v121, v121, 1, 0, 7, 6));
            *(uint128_t *)v1 = v_fmuladd32x4(v120, v_fmax_x86_32x4(v122, v_shuffle64x2(v122, v122, 1, 2)), v119);
        }
        if (v111 == NULL) {
            v2 = v117;
        } else {
            *(uint128_t *)v111 = v120;
            v2 = v117;
        }
    }
    return v2;
}
