#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa6620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1405f39c0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/control/control_140be3710.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/peds/peds_1432083b0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ad6090.h"
#include "americas/src/sub_story/game/peds/peds_143ad6280.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_143aa6620(struct s_143aa6620_0 *a1, struct s_143aa6620_1 *a2, struct s_143aa6620_2 *a3)
{
    struct s_143aa6620_32 *v1;
    struct s_143aa6620_33 *v2;
    uint8_t v3;
    struct s_143aa6620_34 *v4;
    int32_t v5, v13, v19;
    uint64_t v6, v8, v10, v15, v16, v26, v35, v190;
    uint32_t v7, v14, v29, v87;
    void *v9, *v11, *v17, *v18, *v21, *v23, *v24, *v25, *v27;
    uint128_t v12, v20, v22, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v48, v51, v53, v54, v55, v56, v58, v59, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v91, v94, v95, v96, v99, v100, v102, v103, v105, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v133, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v191, v192, v193, v194, v195, v196, v197, v198, v199, v202, v204, v205;
    struct s_143aa6620_35 *v28;
    float v46, v47, v49, v50, v52, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v89,
        v90, v92, v97, v98, v101, v104, v106, v107, v131, v132, v134, v135, v136, v137, v138, v139, v140,
        v141, v200, v201, v203;
    struct s_144e2d5a0_1 *v93;
    uint32_t local_234;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[128];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143ad6090(a1, a2, a3) != 0) {
        return;
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_1405f39c0(a1, a3, &local_f8);
    v1 = (struct s_143aa6620_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143aa6620_33 *)sub_1450bd950(a2->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143aa6620_34 *)v2->f0x2148_64;
        if (v4 != NULL) {
            v5 = v1->f0x13c0_32;
            if (v5 != 0) {
                v6 = (int64_t)v5 * 1008;
                v7 = v4->f0x35ae0_32;
                if (v7 == 0) {
                    v8 = 0;
                    do {
                        v9 = (void *)v1 + v8;
                        if (*(uint32_u *)(v9 + 32) == 0xfa1e0442) {
                            *(uint16_u *)(v9 + 36) = 1;
                        }
                        v8 = v8 + 1008;
                    } while (v6 != v8);
                } else if (v7 == 1) {
                    v10 = 0;
                    do {
                        v11 = (void *)v1 + v10;
                        if (*(uint32_u *)(v11 + 32) == 0xfa1e0442) {
                            *(uint16_u *)(v11 + 36) = 256;
                        }
                        v10 = v10 + 1008;
                    } while (v6 != v10);
                }
            }
            v3 = 0;
        }
    }
    v12 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)local_178 = *(uint128_t *)((void *)a3 + 192);
    v13 = v1->f0x13c0_32;
    if (v13 != 0) {
        v14 = *(uint32_u *)&local_178[8];
        v15 = (int64_t)v13 * 1008;
        v16 = 0;
        do {
            v17 = (void *)v1 + v16;
            *(uint32_u *)(v17 + 948) = v14;
            *(uint128_t *)(v17 + 816) = v12;
            v16 = v16 + 1008;
        } while (v15 != v16);
    }
    sub_140be28f0(&local_188, a2, 1, 1);
    local_234 = (uint32_t)sub_140c2dc50(a3->f0x15c_32);
    if (v3 == 0) {
        sub_1432083b0(local_218, a2, (void *)a3 + 328);
        *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_218;
        v18 = (void *)v4 + 0x30760;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            local_188 = *(uint128_t *)v18;
        }
        a1->f0x4a_8 = (v4->f0x35c15_8 >> 5) & 1;
    }
    v19 = v1->f0x13c0_32;
    local_228 = (uint64_t)a1;
    local_220 = (uint64_t)a2;
    if (v19 == 0) {
        return;
    }
    v20 = local_188;
    v21 = (void *)local_228;
    v22 = (uint32_t)v12;
    v23 = (void *)v1 + 16;
    v24 = (void *)v1 + 968;
    *(uint128_t *)&local_168[32] = v12;
    *(uint128_t *)&local_218[112] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)&local_218[96] = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    *(uint128_t *)&local_218[80] = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v25 = v21 + 128;
    *(uint64_u *)&local_218[72] = (int64_t)v19 * 1008;
    local_230 = (uint64_t)v25;
    v26 = 0;
    do {
        v27 = v24 + v26;
        *(uint32_u *)v27 = local_234;
        *(uint128_t *)(v27 - 72) = *(uint128_t *)&a3->f0x1f0_64;
        *(uint64_u *)(v27 - 56) = a3->f0xd0_64;
        *(uint64_u *)(v27 - 48) = 0;
        *(uint32_u *)(v27 - 4) = a3->f0x158_32;
        *(uint128_t *)(v27 - 40) = *(uint128_t *)v25;
        v28 = (struct s_143aa6620_35 *)sub_143abe140(v23 + v26);
        if (v28 == NULL) goto continue_b70;
        v29 = *(uint32_u *)(v27 - 936);
        if (v29 == 0x95d341c5) {
            v30 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v32) > 1.1920929e-7f)) {
                *(uint128_t *)(v27 - 152) = v12;
                *(uint128_t *)(v27 - 136) = 0;
                *(uint128_t *)(v27 - 88) = 0;
            } else {
                v33 = rsqrtps(v32);
                v34 = a3->f0x1f0_64;
                v35 = *(uint64_u *)atan2f;
                v36 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
                v37 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v41, v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
                v43 = v_fmul32x4(v42, v34);
                v44 = ((fn_t)v35)(v_fmuladd32x4(v_fneg32x4(v34), v42, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v43, v43, 1, 1, 3, 3), v34, v41);
                v45 = v_fmul32x4(v36, v20);
                v46 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v35))(v_fmuladd32x4(v_fneg32x4(v36), v20, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v45, v45, 1, 1, 3, 3))) - as_f32((uint32_t)v44);
                *(uint32_u *)&local_218[48] = v44;
                v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v48 = fmodf(v47 + v46, 6.2831855f);
                v49 = as_f32((uint32_t)v48) - v47;
                v50 = v49 * 57.295776f;
                v51 = insert128(v48, as_u32(v50), 0, 32);
                if (-3.1415927f >= v49) {
                    v52 = 180.0f;
                } else {
                    v52 = as_f32(as_u32(v50) & 0x7fffffff);
                }
                v53 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & (uint32_t)v_fmul32x4(v32, v36);
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                if (25.0f > v52) {
                    v45 = v_fmul32x4(v43, v54);
                }
                v55 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x43340000, v51);
                ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(local_178,   &v56);
                v57 = as_f32((uint32_t)v56) * 57.295776f;
                v58 = v_shuffle32x4(insert128(v56, as_u32(v57), 0, 32), v55, 0, 4, 2, 3);
                v59 = v_select32x4(v_fcmp_olt32x4(v58, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v58) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v60 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3));
                v61 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) != v60), 0, 32), insert128(v56, as_u32(v57 + 75.0f), 0, 32), u128(0x4296000042960000, 0x4296000042960000)));
                v62 = v61 + 45.0f;
                if (!(v52 > v61 + -10.0f)) {
                    v25 = (void *)local_230;
                } else {
                    v25 = (void *)local_230;
                    if (v62 > v52) {
                        if (!(v61 > v52)) {
                            v63 = v52 - v61;
                            v64 = v63 + -25.0f;
                            if (v64 != 0.0f) {
                                v65 = v64 * 0.05f;
                                v66 = as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65)));
                            } else {
                                v66 = 0.0f;
                            }
                            v67 = v66 * v63;
                        } else {
                            v68 = v61 - v52;
                            if (v68 != 0.0f) {
                                v69 = v68 * 0.1f;
                                v70 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)));
                            } else {
                                v70 = 0.0f;
                            }
                            v67 = v70 * (v52 - v61);
                        }
                        v71 = v60 * 0.017453292f * (v67 + v61);
                        v72 = (uint128_t)as_u32(v71 * 0.63661975f);
                        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                        v74 = v_ftosi_rtz32x4(v_fadd32x4(v73, (v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v75 = v_sitof32x4(v74);
                        v76 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v75, v_fmuladd32x4(v75, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0)));
                        v77 = v_fmul32x4(v76, v76);
                        v78 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v79 = v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v76);
                        v80 = v74 & u128(0x100000001, 0x100000001);
                        v81 = v_select32x4(v_eq32x4(v80, 0), v79, v78);
                        v82 = v_select32x4(v_sub32x4(0, v80), v79, v78);
                        v83 = v_fmul32x4(v43, v_select32x4(v_eq32x4(v74 & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v84 = v_fmul32x4(v43, v_select32x4(v_eq32x4(v_sub32x4(v74, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v85 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
                        v86 = v_fadd32x4(v83, v85);
                        v45 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v83), v86, 0, 4, 1, 5), v_shuffle32x4(v43, v86, 2, 1, 5, 7), 2, 1, 4, 6), v54);
                    }
                }
                *(uint128_t *)local_218 = 0;
                *(uint32_u *)&local_218[16] = 0;
                local_108 = v45;
                sub_1452444e0(local_218, &local_108);
                v87 = *(uint32_u *)&local_218[16];
                local_118 = *(uint128_t *)local_218;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v87, 1,   &v88);
                v89 = as_f32((uint32_t)v88) - a3->f0x138_f32;
                v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v91 = fmodf(v90 + v89, 6.2831855f);
                v92 = as_f32((uint32_t)v91) - v90;
                v93 = (struct s_144e2d5a0_1 *)local_220;
                v94 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v92), 0, 32));
                v95 = insert128(v94, as_u32(as_f32((uint32_t)v94) * 57.295776f), 0, 32);
                *(uint64_u *)local_168 = a3->f0x148_64;
                *(uint64_u *)&local_168[8] = a3->f0x150_64;
                v96 = sub_144e2d5a0(local_168, v93, local_218, 0, 0);
                v97 = as_f32((uint32_t)v96) + -0.55f;
                if (v97 != 0.0f) {
                    v98 = v97 * 0.8333333f;
                    v99 = ~insert128(v96, (uint32_t)-(int32_t)(v98 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v98)), 0, 32);
                } else {
                    v99 = 0;
                }
                v100 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint64_u *)&local_168[16] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_168[24] = 0x7fffffff7fffffff;
                if (!(82.5f > as_f32((uint32_t)v100))) {
                    v101 = as_f32((uint32_t)v100) + -110.0f;
                    if (v101 != 0.0f) {
                        v102 = insert128(v100, as_u32(v101 * -0.05f), 0, 32);
                        v103 = ~insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v102))), 0, 32);
                    } else {
                        v103 = 0;
                    }
                } else {
                    v104 = as_f32((uint32_t)v100) + -45.0f;
                    if (v104 != 0.0f) {
                        v105 = insert128(v100, as_u32(v104 * 0.033333335f), 0, 32);
                        v103 = ~insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v105))), 0, 32);
                    } else {
                        v103 = 0;
                    }
                }
                v106 = as_f32((uint32_t)v99) * 0.7853982f;
                v107 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v94)), insert128(v103, as_u32(f32_fma(-v106, as_f32((uint32_t)v103), -0.0f)), 0, 32), insert128(v99, as_u32(v106 * as_f32((uint32_t)v103)), 0, 32)));
                v108 = (uint128_t)as_u32(v107 * 0.63661975f);
                v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                v110 = v_ftosi_rtz32x4(v_fadd32x4(v109, (v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v111 = v_sitof32x4(v110);
                v112 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v111, v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0)));
                v113 = v_fmul32x4(v112, v112);
                v114 = v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v115 = v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v112);
                v116 = v110 & u128(0x100000001, 0x100000001);
                v117 = v_select32x4(v_eq32x4(v116, 0), v115, v114);
                v118 = v_select32x4(v_sub32x4(0, v116), v115, v114);
                v119 = v_fmul32x4(v45, v_select32x4(v_eq32x4(v110 & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v120 = v_fmul32x4(v45, v_select32x4(v_eq32x4(v_sub32x4(v110, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v121 = v_shuffle32x4(v120, v120, 1, 0, 7, 7);
                v122 = v_fadd32x4(v119, v121);
                v20 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v121, v119), v122, 0, 4, 1, 5), v_shuffle32x4(v45, v122, 2, 1, 5, 7), 2, 1, 4, 6), v54);
                v123 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = rsqrtps(v125);
                v127 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126);
                v128 = v_fmul32x4(v127, v20);
                ((void (*)(FD_ANYARGS))sub_143ad6280)(local_220, v28->f0x24_32, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(local_228 + 74),   &v129);
                v130 = atan2f(v_fmuladd32x4(v_fneg32x4(v20), v127, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v128, v128, 1, 1, 3, 3));
                v131 = as_f32((uint32_t)v130) - *(float_u *)&local_218[48];
                v132 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v131), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v133 = fmodf(v132 + v131, 6.2831855f);
                v134 = as_f32((uint32_t)v133) - v132;
                v135 = as_f32((uint32_t)v_select32x4(insert128(v133, (uint32_t)-(int32_t)(v134 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v133, as_u32(v134), 0, 32)));
                v136 = as_f32(as_u32(v135 * 57.295776f) & (uint32_t)*(uint128_u *)&local_168[16]);
                if (!(82.5f > v136)) {
                    v137 = v136 + -130.0f;
                    if (v137 != 0.0f) {
                        v138 = v137 * -0.05f;
                        v139 = as_f32((uint32_t)~(int32_t)-(int32_t)(v138 < 0.0f) & as_u32(f32_min_x86(1.0f, v138)));
                    } else {
                        v139 = 0.0f;
                    }
                } else {
                    v140 = v136 + -35.0f;
                    if (v140 != 0.0f) {
                        v141 = v140 * 0.05f;
                        v139 = as_f32((uint32_t)~(int32_t)-(int32_t)(v141 < 0.0f) & as_u32(f32_min_x86(1.0f, v141)));
                    } else {
                        v139 = 0.0f;
                    }
                }
                local_128 = v128;
                v142 = (uint128_t)as_u32(v139 * 0.25f);
                v143 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v43, v12);
                sub_1452445a0(local_218, &local_128);
                v144 = *(uint128_t *)&local_218[16];
                v145 = *(uint128_t *)local_218;
                v146 = *(uint128_t *)&local_218[32];
                *(float_u *)(v27 - 24) = v135;
                *(uint128_t *)(v27 - 152) = v12;
                v147 = v_shuffle32x4(v145, v146, 0, 4, 1, 5);
                v148 = v_shuffle32x4(v144, 0, 0, 4, 1, 5);
                v149 = v_shuffle32x4(v147, v148, 0, 4, 1, 5);
                v150 = v_shuffle32x4(v147, v148, 2, 6, 3, 7);
                v151 = v_shuffle32x4(v_shuffle32x4(v145, v146, 2, 6, 3, 7), v_shuffle32x4(v144, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v152 = (uint32_t)v129;
                v153 = v_fmuladd32x4(v150, *(uint128_u *)&local_218[96], v_fmul32x4(v149, *(uint128_u *)&local_218[112]));
                *(uint128_t *)(v27 - 136) = v_fmul32x4(v128, v_shuffle32x4(v152, v152, 0, 0, 0, 0));
                v154 = (uint32_t)v143;
                *(uint128_t *)(v27 - 88) = v_fmuladd32x4(v151, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v150), v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmuladd32x4(v151, *(uint128_u *)&local_218[80], v153)))));
            }
        } else if (v29 == 0xfa1e0442) {
            v155 = a3->f0x1f0_64;
            *(uint128_t *)&local_218[48] = v20;
            v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = rsqrtps(v158);
            v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v155);
            v161 = v28->f0x24_32;
            v162 = v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 448));
            *(uint128_t *)(v27 - 152) = v12;
            *(uint128_t *)(v27 - 136) = v162;
            v163 = a3->f0x1d0_32;
            v164 = a3->f0x1d4_32;
            v165 = a3->f0x1d8_32;
            local_198 = v160;
            sub_1452445a0(local_218, &local_198);
            v166 = *(uint128_t *)&local_218[16];
            v167 = *(uint128_t *)local_218;
            v168 = *(uint128_t *)&local_218[32];
            v169 = v_shuffle32x4(v167, v168, 0, 4, 1, 5);
            v170 = v_shuffle32x4(v166, 0, 0, 4, 1, 5);
            v171 = v_shuffle32x4(v_shuffle32x4(v167, v168, 2, 6, 3, 7), v_shuffle32x4(v166, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v172 = v_shuffle32x4(v169, v170, 0, 4, 1, 5);
            v173 = v_shuffle32x4(v169, v170, 2, 6, 3, 7);
            v174 = (uint128_t)as_u32(5.0f * *(float_u *)&g_14abbef4c * a3->f0x148_f32);
            v175 = v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)&a3->f0xd0_64);
            v176 = (uint32_t)v175;
            v177 = (uint32_t)v_fmuladd32x4(v171, *(uint128_u *)&local_218[80], v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v173), *(uint128_u *)&local_218[96], v_fmuladd32x4(v_fneg32x4(v172), *(uint128_u *)&local_218[112], v_fmuladd32x4(v171, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v173, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v172, v_shuffle32x4(v163, v163, 0, 0, 0, 0))))))));
            v178 = (uint32_t)v_fmuladd32x4(v171, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v172, v_shuffle32x4(v176, v176, 0, 0, 0, 0))));
            v179 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v168, v_fneg32x4(v_fmuladd32x4(v166, 0, v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v167))));
            v180 = v_fmuladd32x4(0, v168, v_fmuladd32x4(0, v166, v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v167)));
            v181 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = rsqrtps(v183);
            v185 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184);
            v186 = v_fmul32x4(v185, v162);
            local_138 = v186;
            sub_1452445a0(local_218, &local_138);
            v187 = *(uint128_t *)&local_218[16];
            v188 = *(uint128_t *)local_218;
            v189 = *(uint128_t *)&local_218[32];
            v190 = *(uint64_u *)atan2f;
            v191 = v_shuffle32x4(v188, v189, 0, 4, 1, 5);
            v192 = v_shuffle32x4(v187, 0, 0, 4, 1, 5);
            v193 = v_shuffle32x4(v_shuffle32x4(v188, v189, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v194 = v_shuffle32x4(v191, v192, 0, 4, 1, 5);
            v195 = v_shuffle32x4(v191, v192, 2, 6, 3, 7);
            v196 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v198 = rsqrtps(v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)));
            v199 = ((fn_t)v190)(local_218, &local_138, v_fmul32x4(v198, v198), u128(0xbf000000bf000000, 0xbf000000bf000000));
            v200 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v190))(v_fmuladd32x4(v_fneg32x4(v162), v185, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v186, v186, 1, 1, 3, 3))) - as_f32((uint32_t)v199);
            v201 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v200), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v202 = fmodf(v201 + v200, 6.2831855f);
            v203 = as_f32((uint32_t)v202) - v201;
            v20 = *(uint128_t *)&local_218[48];
            v204 = (uint32_t)v179;
            *(uint32_u *)(v27 - 24) = v_select32x4(insert128(v202, (uint32_t)-(int32_t)(v203 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v202, as_u32(v203), 0, 32));
            v205 = (uint32_t)v180;
            v12 = *(uint128_t *)&local_168[32];
            *(uint128_t *)(v27 - 88) = v_fmuladd32x4(v193, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmuladd32x4(v194, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v193, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v194, v_shuffle32x4(v204, v204, 0, 0, 0, 0)))))));
        }
    continue_b70:
        v26 = v26 + 1008;
    } while (*(uint64_u *)&local_218[72] != v26);
    return;
}
