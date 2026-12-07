#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e5070.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/stats/stats_1412fb9a0.h"
#include "americas/src/sub_story/game/stats/stats_1412fba60.h"
#include "americas/src/sub_story/game/network/network_1416e5b00.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"

void sub_1416e5070(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v3, v4, v6, v13, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v43, v46, v47,
        v48, v49, v50, v52, v60, v61, v62, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v121, v123,
        v124, v125, v126, v127, v128, v129, v130, v131;
    uint32_t v2, v28, v29, v32, v33, v34, v36, v37, v38, v40, v54, v55, v56, v57, v64, v120;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v17, v30, v31, v35, v39, v41, v42, v44, v45, v58, v59, v65,
        v68, v83, v84, v99;
    bool v14, v63, v66;
    int32_t v20;
    uint8_t v51, v53, v67, v69;
    void *v100, *v122;
    struct s_1416e5070_32 *v119;
    uint8_t local_4f8[80];
    uint128_t local_4a8;
    uint8_t local_498[32];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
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
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = a2 < 8 ? a2 : 8;
    v3 = *(uint128_t *)a8;
    v4 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    *(ptr_u *)&local_4f8[64] = a1;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a7;
        v7 = (uint64_t)v2 << 4;
        v8 = 0;
        do {
            *(uint128_t *)(local_4f8 + v8 + 672) = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)(a1 + v8)), v6);
            v8 = v8 + 16;
        } while (v7 != v8);
        v9 = 0;
        v10 = 1;
        v5 = 0;
        v11 = 0xffffffff;
        do {
            v12 = (uint64_t)local_4f8 + v9;
            v13 = *(uint128_t *)(v12 + 672);
            v14 = v10 != v2;
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_fsub32x4(*(uint128_t *)(local_4f8 + ((v14 ? v10 : 0) << 4) + 672), v13);
            *(uint128_t *)(v12 + 928) = v16;
            local_3f8 = v16;
            local_3e8 = v13;
            sub_1412fb9a0(&local_448, &local_3e8, &local_3f8);
            v17 = v12 + 800;
            *(uint128_t *)v17 = local_448;
            v18 = *(uint128_t *)v17;
            v19 = v_fcmp_olt32x4(v18, *(uint128_u *)(local_4f8 + ((int64_t)(int32_t)v5 << 4) + 800));
            local_418 = v16;
            local_408 = v15;
            v20 = v10 - 1;
            v5 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v20 : (uint32_t)v5;
            if ((uint8_t)sub_145156dc0(&local_408, &local_418) != 0) {
                *(uint8_t *)(local_4f8 + v10 + 55) = 1;
                if ((uint32_t)v11 == -1 || (v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7), v22 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v26 = rcpps(v25), v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), (v_fcmp_ole32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v27) & v_fcmp_olt32x4(v18, *(uint128_u *)(local_4f8 + ((int64_t)(int32_t)v11 << 4) + 800)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v5 = (uint32_t)v20;
                    v11 = (uint32_t)v20;
                }
            } else {
                *(uint8_t *)(local_4f8 + v10 + 55) = 0;
            }
            v9 = v9 + 16;
            v10 = v10 + 1;
        } while (v14);
        if ((int32_t)v11 >= 0) {
            v28 = v11 + 1;
            v29 = v28 % v2;
            v30 = (uint32_t)(v11 + v2) % v2;
            if (*(uint8_t *)(local_4f8 + v30 + 56) != 1) {
                v31 = (uint32_t)v11;
            } else {
                v32 = v2 - 1;
                v33 = v32;
                do {
                    v31 = (uint32_t)v30;
                    v34 = v32 - 1;
                    if (v32 == 0) break;
                    v30 = (v33 + (uint32_t)v11) % v2;
                    v32 = v34;
                    v33 = v34;
                } while (*(uint8_t *)(local_4f8 + v30 + 56) != 0);
            }
            v35 = (uint32_t)v11 % v2;
            if (*(uint8_t *)(local_4f8 + v35 + 56) == 1) {
                v36 = v2 - 1;
                v37 = v28;
                for (;;) {
                    v38 = v36 - 1;
                    if (v36 == 0) break;
                    v39 = v37 % v2;
                    if (*(uint8_t *)(local_4f8 + v39 + 56) == 1) {
                        v35 = v39;
                        v36 = v38;
                        v37 = v37 + 1;
                    } else {
                        break;
                    }
                }
                v40 = (uint32_t)v35 + 1;
                v29 = v40 != v2 ? v40 : 0;
            }
            v41 = (uint64_t)(uint32_t)v31 << 4;
            local_278 = v4;
            v42 = (uint64_t)local_4f8 + v41;
            v43 = *(uint128_t *)(v42 + 672);
            local_2e8 = v43;
            local_2d8 = v43;
            sub_1416e5b00(&local_268, &local_2d8, &local_2e8, &local_278, &local_448, &local_3b8);
            v44 = v29;
            *(uint64_u *)&local_4f8[72] = v44;
            v45 = v44 << 4;
            local_2a8 = v4;
            v46 = *(uint128_t *)(local_4f8 + v45 + 672);
            *(uint64_u *)&local_498[24] = v45;
            local_308 = v46;
            local_2f8 = v46;
            sub_1416e5b00(&local_298, &local_2f8, &local_308, &local_2a8, local_288, &local_3c8);
            v47 = *(uint128_t *)(v42 + 928);
            v48 = local_268;
            v49 = local_298;
            local_2c8 = v4;
            local_328 = v47;
            local_318 = v43;
            sub_1412fba60(local_498, &local_318, &local_328, &local_2c8, &local_458, &local_2b8);
            v50 = local_2b8;
            *(uint64_u *)&local_498[16] = v41;
            if ((v_fcmp_ugt32x4(v50, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_3b8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v51 = 1;
                    v52 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v51 = 0;
                    v52 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v53 = 0;
            } else {
                v53 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v51 = 0;
                v52 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v54 = v31 + 1;
            v55 = *(uint64_u *)&local_4f8[72] + v2;
            if (v54 >= v55) {
                v56 = v54;
            } else {
                v57 = v54;
                do {
                    v58 = v57 % v2;
                    if (*(uint8_t *)(local_4f8 + v58 + 56) != 1) goto continue_b28;
                    local_3d8 = v4;
                    v59 = (uint64_t)local_4f8 + (v58 << 4);
                    v60 = *(uint128_t *)(v59 + 928);
                    v61 = *(uint128_t *)(v59 + 672);
                    local_438 = v60;
                    local_428 = v61;
                    sub_1412fba60(&local_478, &local_428, &local_438, &local_3d8, &local_4a8, &local_468);
                    if ((v_fcmp_olt32x4(local_478, *(uint128_u *)local_498) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v62 = local_4a8;
                        v63 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_468) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        *(uint128_t *)local_498 = local_478;
                        local_458 = v62;
                        v53 = v63;
                        v51 = 0;
                        v31 = v58;
                    } else if ((v53 & 1) != 0 && (v_fcmp_ugt32x4(local_468, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v53 = 0;
                        v51 = 1;
                        v52 = v60;
                    } else {
                        v53 = 0;
                    }
                continue_b28:
                    v64 = v57 + 1;
                    v57 = v64;
                } while (v55 != v57);
                v56 = v31 + 1;
            }
            if (v56 % v2 == *(uint32_u *)&local_4f8[72]) {
                v65 = *(uint64_u *)&local_4f8[64];
                if ((v53 & 1) != 0 && (v_fcmp_ugt32x4(local_3c8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v51 = 1;
                    v52 = v46;
                }
            } else {
                v65 = *(uint64_u *)&local_4f8[64];
            }
            v66 = (v_fcmp_olt32x4(v49, v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if ((v_fcmp_olt32x4(v48, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = 1;
            } else {
                v68 = *(uint64_u *)&local_498[16];
                v67 = *(uint8_t *)(v65 + v68 + 12) | v51;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_498, v_fmin_x86_32x4(v48, v49)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v69 = v66 | *(uint8_t *)(v65 + *(uint64_u *)&local_498[24] + 12) | v51;
                if ((v67 & v69 & 1) == 0) {
                    if ((v69 & 1) == 0) {
                        v70 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v74 = v_fsub32x4(v4, v46);
                        v75 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = rcpps(v80);
                        v82 = rsqrtps(v80);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v75);
                        local_348 = v74;
                        local_338 = v75;
                        v83 = (uint64_t)&local_338;
                        v84 = (uint64_t)&local_348;
                        v85 = v_fmuladd32x4(v75, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), 0), v46);
                    } else {
                        v86 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = rsqrtps(v88);
                        v90 = v_fsub32x4(v4, v43);
                        v91 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_shuffle32x4(v_fmul32x4(v91, v90), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = rcpps(v96);
                        v98 = rsqrtps(v96);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v96), u128(0x3f0000003f000000, 0x3f0000003f000000))), v98, v_fneg32x4(v98)), v91);
                        local_368 = v91;
                        local_358 = v90;
                        v83 = (uint64_t)&local_358;
                        v84 = (uint64_t)&local_368;
                        v85 = v_fmuladd32x4(v91, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), 0), v43);
                    }
                    v99 = sub_145156dc0(v83, v84);
                    goto L_b42;
                }
            }
            v85 = local_458;
            v100 = (void *)a10;
            v101 = *(uint128_t *)(local_4f8 + ((uint64_t)(uint32_t)v31 << 4) + 928);
            v102 = v_fsub32x4(v4, v85);
            v103 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = rsqrtps(v105);
            v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v101);
            *(uint128_t *)v100 = v107;
            local_388 = v102;
            local_378 = v101;
            v99 = sub_145156dc0(&local_378, &local_388);
            if ((v51 & 1) != 0) {
                v108 = v_shuffle32x4(v102, 0, 0, 1, 6, 3);
                v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v111) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v112 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = rsqrtps(v114);
                    *(uint128_t *)v100 = v_fmul32x4(v_fmuladd32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v107), u128(0x3f0000003f000000, 0x3f0000003f000000));
                } else {
                    v116 = rsqrtps(v111);
                    v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v111), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v108);
                    if ((uint8_t)v99 != 0) {
                        local_3a8 = v117;
                        sub_1403d17e0(&local_4a8, &local_3a8);
                        v118 = local_4a8;
                        v99 = (v99 & 0xffffffffffffff00) | 1;
                    } else {
                        local_398 = v117;
                        sub_1403d17b0(&local_4a8, &local_398);
                        v118 = local_4a8;
                        v99 = 0;
                    }
                    *(uint128_t *)v100 = v118;
                }
            }
        L_b42:
            v119 = (struct s_1416e5070_32 *)a9;
            v120 = (uint8_t)v99;
            goto L_b43;
        }
    }
    v121 = v_fmul32x4(v1, v3);
    v122 = *(ptr_u *)&local_4f8[64];
    v123 = v_fmuladd32x4(v3, *(uint128_u *)(v122 + ((int64_t)(int32_t)v5 << 4)), v121);
    v119 = (struct s_1416e5070_32 *)a9;
    v124 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v122 + ((uint64_t)((uint32_t)(v5 + 1) % v2) << 4)), v3, v121), v123);
    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v130 = rcpps(v129);
    v131 = rsqrtps(v129);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124);
    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), v124), v123);
    v120 = 1;
L_b43:
    *(uint128_t *)v119 = v_fsub32x4(v85, v4);
    v119->f0xc_32 = v120;
    return;
}
