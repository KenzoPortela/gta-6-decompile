#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_140372eb0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_140549570.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515db60.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t sub_1452fa390(struct s_1452fa390_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if (a1->f0x30d_8 == 1) {
            sub_1452fa3c0(a1, a2);
            return 1;
        }
    }
    return 0;
}

void sub_1452fa3c0(struct s_1452fa3c0_0 *a1, uint128_t a2)
{
    uint64_t v1, v7, v9, v24, v32, v45, v47, v51, v117, v121, v122, v123, v126, v132;
    struct s_1452fa3c0_32 *v2, *v60;
    uint128_t v3, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30, v36, v38, v39,
        v48, v49, v50, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96,
        v97, v99, v100, v101, v102, v106, v133, v134, v136, v143, v145, v147, v150, v152, v153, v157,
        v158, v159, v160, v161, v162;
    void *v4, *v34, *v37, *v98, *v110, *v112, *v113, *v124;
    uint8_t v8, v12, v25, v26, v33, v135, v146;
    struct s_1452fa3c0_33 *v10;
    struct s_1452fa3c0_34 *v11;
    float v27, v28, v40, v41, v42, v52, v53, v54, v55, v57, v58, v59, v94, v103, v104, v114, v115, v118,
        v119, v120, v127, v128, v129, v130, v131, v138, v139, v140, v141, v142, v144, v148, v149, v151,
        v154, v155, v156;
    struct s_1452fa3c0_36 *v31;
    struct s_1452fa3c0_37 *v35, *v46;
    uint32_t v43, v44, v56, v105, v107, v108, v111, v116, v125;
    bool v109, v137;
    uint32_t local_530;
    uint8_t local_52a;
    uint8_t local_529[33];
    uint8_t local_508[16];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[96];
    uint8_t local_3f8[40];

    if (a1->f0x30d_8 != 1) {
        return;
    }
    v1 = sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_1452fb470(a1) != 0) {
        a1->f0x311_8 = 1;
        v2 = (struct s_1452fa3c0_32 *)a1->f0x0_64;
        sub_144eb3f70(&local_4b8, v2, a1->f0x310_8);
        v3 = local_4b8;
        v4 = (void *)a1 + 704;
        v5 = v_fsub32x4(*(uint128_t *)v4, v3);
        v6 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.25f) {
            *(uint128_t *)v4 = local_4b8;
            *(uint32_u *)local_508 = (uint32_t)(v3 >> 64);
            v7 = sub_144dd1230(v2->f0x9c_32);
            if (v7 == 0) {
                v8 = 0;
            } else {
                *(uint128_t *)local_3f8 = v3;
                *(uint64_u *)&local_3f8[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_3f8[24] = 0;
                *(ptr_u *)local_468 = local_508;
                *(v256_u *)&local_468[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_468[40] = 0;
                v9 = sub_1453325c0(v7 + 16, local_3f8, local_468);
                v8 = (uint32_t)v9 != 0;
                v2 = (struct s_1452fa3c0_32 *)a1->f0x0_64;
            }
            a1->f0x2d4_8 = v8;
            v10 = (struct s_1452fa3c0_33 *)sub_144eb3750(v2->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1452fa3c0_34 *)sub_145238d70(v10->f0x9c_32);
                if (v11 != NULL && v11->f0x58_32 != -1 && v11->f0x5c_32 != 0xffff) {
                    *(uint32_u *)local_508 = v11->f0x18_32;
                }
            }
            a1->f0x2d0_32 = *(uint32_u *)local_508;
        }
        v12 = v2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v12, v2->f0x9c_32, local_3f8) == 0) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_3f8 << 4));
        }
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = rsqrtps(v16);
        v18 = a1->f0x304_32;
        v19 = *(uint32_u *)(v1 + 3612);
        local_478 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = a1->f0x300_32;
        local_498 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
        local_4a8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        local_488 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        sub_14025ded0(local_508, v2, &local_4a8, &local_498, &local_488, &local_478, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_140372eb0)(a1->f0x0_64,   &v21);
        v22 = *(uint128_t *)local_508;
        ((__regs_t (*)(FD_ANYARGS))sub_140549570)(*(uint32_u *)(a1->f0x0_64 + 156),   &v23);
        v24 = sub_144ec4150(*(uint32_u *)(a1->f0x0_64 + 156));
        *(uint64_u *)local_3f8 = 96;
        v25 = 1;
        *(uint8_t *)&local_529[9] = v24;
        if (a1->f0x14_32 == 0) {
            *(uint64_u *)&local_529[1] = 0;
            v26 = 0;
            v27 = 0.0f;
            v28 = 0.0f;
        } else {
            v29 = (uint32_t)v21;
            *(uint64_u *)&local_529[1] = 0;
            v30 = v_fadd32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
            local_530 = as_u32(as_f32((uint32_t)v23) * 0.017453292f);
            v31 = (void *)a1 + 96;
            v32 = 0;
            v33 = 0;
            do {
                v34 = (void *)v31 - 64;
                if (*(uint8_t *)v34 == 1) {
                    v35 = (struct s_1452fa3c0_37 *)sub_140548e60(v34, local_468, local_529, &local_52a, v31);
                    if ((uint8_t)(uint64_t)v35 == 0 || *(uint32_u *)local_468 == 0) goto continue_b32;
                    if (*(uint8_t *)local_529 == 0 && local_52a != 1) {
                        v31->f0x18_8 = 1;
                        v31->f0x1a_16 = 256;
                        v31->f0x19_8 = (a1->f0x30c_8 >> 1) & 1;
                        v36 = *(uint128_t *)v31;
                        v37 = (void *)v31 - 48;
                        v38 = v_fsub32x4(v36, *(uint128_u *)v37);
                        v39 = v_fmul32x4(v38, v38);
                        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                        v41 = as_f32(rsqrtss(as_u32(v40)));
                        v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40));
                        v31->f0x14_f32 = v42;
                        if (a1->f0x2d8_f32 > v42) {
                            if (v31->f0x10_32 == 0) {
                                v43 = *(uint32_u *)&g_14abbef40;
                                v31->f0x10_32 = v43;
                            }
                        } else {
                            v44 = 0;
                            v31->f0x10_32 = v44;
                        }
                        local_4f8 = v36;
                        v45 = sub_145104670(&local_4f8);
                        v46 = (struct s_1452fa3c0_37 *)sub_144f0eb80((uint32_t)v45, 0);
                        if (v46 != NULL) {
                            if ((v46->f0x10_8 & 4) != 0) {
                                v47 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                            } else {
                                v31->f0x1a_8 = 1;
                                if (v31->f0x19_8 != 0) {
                                    v47 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                                } else {
                                    v48 = *(uint128_t *)((void *)v31 - 32);
                                    v49 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v31, v48), v_fsub32x4(*(uint128_t *)v37, v48));
                                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v31->f0x19_8 = 1;
                                        v51 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                                        *(uint64_u *)&local_529[1] = v51;
                                        goto continue_b32;
                                    }
                                    v47 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                                }
                            }
                        } else {
                            v31->f0x19_16 = 257;
                            v47 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v31->f0x18_32 = 0x1010100;
                        v31->f0x10_32 = 0;
                        v47 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
                    }
                    *(uint64_u *)&local_529[1] = v47;
                } else {
                    if (a1->f0x2d4_8 != 1) goto continue_b32;
                    v52 = (float)(int32_t)v32 * 0.5f;
                    v53 = a1->f0x2dc_f32;
                    v54 = f32_round_ceil(v52) * 0.33333334f;
                    v55 = f32_round_trunc(v52 + 0.75f);
                    if (((uint8_t)v32 & 1) == 0) {
                        v56 = as_u32(v55 * as_f32(local_530));
                        v57 = f32_fma(-v54, v53, -0.0f);
                    } else {
                        v56 = as_u32(f32_fma(-v55, as_f32(local_530), -0.0f));
                        v57 = v53 * v54;
                    }
                    v58 = as_f32(v56) + a1->f0x2e4_f32;
                    v59 = v58 * 0.63661975f;
                    if (*(uint8_t *)&local_529[9] != 0) {
                        v60 = (struct s_1452fa3c0_32 *)a1->f0x0_64;
                        v61 = v56;
                        *(uint128_t *)&local_529[17] = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                        VCALL(v60, 142)(v60, &local_4c8, 0);
                        v62 = (uint128_t)as_u32(as_f32(v56) * 0.63661975f);
                        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                        v64 = v_ftosi_rtz32x4(v_fadd32x4(v63, (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v65 = v_sitof32x4(v64);
                        v66 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v65, v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_t *)&local_529[17]));
                        v67 = v_fmul32x4(v66, v66);
                        v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v69 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
                        v70 = v64 & u128(0x100000001, 0x100000001);
                        v71 = v_select32x4(v_eq32x4(v70, 0), v69, v68);
                        v72 = v_select32x4(v_sub32x4(0, v70), v69, v68);
                        v73 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v74 = local_4c8;
                        v75 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v64, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), v74);
                        v76 = v_fmul32x4(v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v73), v74);
                        v77 = v_shuffle32x4(v75, v75, 1, 0, 7, 7);
                        v78 = v_fadd32x4(v76, v77);
                        v79 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v77, v76), v78, 0, 4, 1, 5), v_shuffle32x4(v74, v78, 2, 1, 5, 7), 2, 1, 4, 6);
                    } else {
                        v80 = v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0);
                        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v82 = v_sitof32x4(v81);
                        v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
                        v84 = v_fmul32x4(v83, v83);
                        v85 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
                        v86 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v87 = v81 & u128(0x100000001, 0x100000001);
                        v88 = v_select32x4(v_eq32x4(v87, 0), v85, v86);
                        v89 = v_select32x4(v_sub32x4(0, v87), v85, v86);
                        v90 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
                        v91 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
                        v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
                        v93 = v_fadd32x4(v91, v92);
                        v79 = v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 0, 6, 5), v_fsub32x4(v92, v91), 5, 1, -1, 3);
                    }
                    v94 = 1.0f + a1->f0x2d0_f32;
                    v95 = insert128(0x3f800000, as_u32(v94), 0, 32);
                    v96 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v79, v79, 1, 1, 3, 3), v79 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v79, 0, 1, -1, 5), v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), *(uint128_u *)v4);
                    v97 = v_shuffle32x4(v96, v95, 0, 1, 4, 3);
                    v98 = (void *)v31 - 48;
                    *(uint128_t *)v98 = v97;
                    v99 = v_shuffle32x4(v_fmuladd32x4(v79, v30, v96), v95, 0, 1, 4, 3);
                    *(uint128_t *)((void *)v31 - 16) = v99;
                    *(uint128_t *)((void *)v31 - 32) = v_fmuladd32x4(v79, v22, v97);
                    *(float_u *)((void *)v31 - 24) = v94;
                    if ((a1->f0x30c_8 & 4) != 0) {
                        sub_1403781b0(local_468);
                        *(uint128_t *)local_468 = v97;
                        *(uint128_t *)&local_468[16] = v79;
                        *(uint32_u *)&local_468[32] = v30;
                        *(uint32_u *)&local_468[36] = 8;
                        *(uint8_t *)&local_468[44] = 0;
                        if ((uint8_t)sub_140378120(local_468) != 0) {
                            v31->f0x18_8 = 1;
                            v31->f0x1b_8 = 0;
                            *(uint128_t *)v31 = *(uint128_t *)&local_468[80];
                            v100 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)v98);
                            v101 = v_fmul32x4(v100, v100);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = as_f32(rsqrtss((uint32_t)v102));
                            v104 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32) & insert128(v102, as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f), v103, v103) * as_f32((uint32_t)v102)), 0, 32)));
                            v31->f0x14_f32 = v104;
                            if (!(a1->f0x2d8_f32 > v104)) {
                                v105 = 0;
                            } else {
                                if (v31->f0x10_32 != 0) goto continue_b32;
                                v105 = *(uint32_u *)&g_14abbef40;
                            }
                            v31->f0x10_32 = v105;
                            goto continue_b32;
                        }
                    }
                    v31->f0x1b_8 = 1;
                    if ((v33 & 1) == 0) {
                        sub_140549630(a1->f0x0_64, local_3f8);
                    }
                    v106 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, a1->f0x2dc_f32)), 0, 32);
                    v107 = *(uint32_u *)&local_3f8[4];
                    v33 = 1;
                    local_4d8 = v99;
                    local_4e8 = v97;
                    sub_140548f10(v34, &local_4e8, &local_4d8, v106, 0, 129, 1, v107, &local_3f8[8], 0x3f060a92, 1, 0, 0, 0, 0, 0x3f800000);
                }
            continue_b32:
                v108 = a1->f0x14_32;
                v32 = v32 + 1;
                v31 = (void *)v31 + 96;
            } while (v32 < v108);
            v109 = (a1->f0x30c_8 & 8) != 0;
            if (v109) {
                if (v108 < 2) {
                    v26 = 0;
                    v27 = 0.0f;
                    v28 = 0.0f;
                    goto L_b48;
                }
                v110 = (void *)(v1 + 3652);
                v111 = f32_to_i64_trunc(*(float_u *)(v1 + 3616) * 1000.0f);
                if (v111 != 0) {
                    *(uint32_u *)&local_529[17] = v108 - 1;
                    *(uint64_u *)&local_529[9] = 1;
                    v112 = (void *)a1 + 219;
                    v26 = 0;
                    v113 = (void *)(v1 + 3628);
                    v114 = 0.0f;
                    v115 = 0.0f;
                    do {
                        if (*(uint8_t *)(v112 - 1) != 1 || *(uint8_t *)(v112 - 2) != 1 || *(uint8_t *)v112 == 0) {
                            v116 = *(uint32_u *)(v112 - 11);
                            if (v116 != 0) {
                                v117 = sub_144dc06c0(v116);
                                v26 = 1;
                                if ((uint32_t)v117 < v111) goto continue_b114;
                            }
                            v118 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&local_529[17], 0.5f, 0.75f);
                            if (*(uint32_u *)v110 != v108) {
                                v119 = 1.0f;
                            } else {
                                v119 = *(float_u *)v113;
                            }
                            v120 = v119 * (f32_round_trunc(v118) * as_f32(local_530));
                            if ((*(uint8_t *)&local_529[9] & 1) != 0) {
                                v115 = f32_max_x86(v115, v120);
                            } else {
                                v114 = f32_max_x86(v114, v120);
                            }
                            v26 = 1;
                        } else {
                            v25 = 0;
                        }
                    continue_b114:
                        v121 = *(uint64_u *)&local_529[9];
                        *(uint32_u *)&local_529[17] = *(uint32_u *)&local_529[17] - 1;
                        v122 = v121 + 1;
                        *(uint64_u *)&local_529[9] = v122;
                        v112 = v112 + 96;
                        v113 = v113 + 4;
                    } while (v122 < v108);
                    v27 = v114;
                    v28 = v115;
                    goto L_b48;
                }
            } else {
                if (v108 < 2) {
                    v26 = 0;
                    v27 = 0.0f;
                    v28 = 0.0f;
                    goto L_b48;
                }
                v110 = (void *)(v1 + 3652);
            }
            v123 = (uint64_t)v108 - 1;
            v124 = (void *)a1 + 219;
            v125 = v108 - 1;
            v126 = 0;
            v127 = 0.0f;
            v128 = 0.0f;
            v26 = 0;
            do {
                if (*(uint8_t *)(v124 - 1) != 1 || *(uint8_t *)(v124 - 2) != 1 || *(uint8_t *)v124 == 0) {
                    v129 = f32_fma((float)(int64_t)(uint64_t)v125, 0.5f, 0.75f);
                    if (v109 && *(uint32_u *)v110 == v108) {
                        v130 = *(float_u *)(v1 + (v126 << 2) + 3628);
                    } else {
                        v130 = 1.0f;
                    }
                    v131 = v130 * (f32_round_trunc(v129) * as_f32(local_530));
                    if (((uint8_t)(v126 + 1) & 1) != 0) {
                        v128 = f32_max_x86(v128, v131);
                    } else {
                        v127 = f32_max_x86(v127, v131);
                    }
                    v26 = 1;
                } else {
                    v25 = 0;
                }
                v126 = v126 + 1;
                v124 = v124 + 96;
                v125 = v125 - 1;
            } while (v123 != v126);
            v27 = v127;
            v28 = v128;
        }
    L_b48:
        v132 = a1->f0x2f8_64;
        v133 = v_fadd32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), (uint128_t)v132);
        v134 = v_fcmp_ole32x4(v_fmax_x86_32x4(v133 ^ u128(0x8000000080000000, 0x8000000080000000), v133), u128(0x358637bd358637bd, 0x358637bd358637bd));
        v135 = movemask64x2(v_shuffle32x4(v134, v134, 0, 0, 5, 5));
        if ((v135 & 1) != 0) {
            local_530 = a1->f0x2f0_32;
        } else {
            local_530 = v132;
        }
        if ((v135 & 2) != 0) {
            v136 = a1->f0x2f4_32;
        } else {
            v136 = v_shuffle32x4((uint128_t)v132, (uint128_t)v132, 1, 1, 3, 3);
        }
        v137 = a1->f0x30e_8 == 0;
        if (!v137 && (v26 & 1) != 0 && ((*(uint8_t *)&local_529[1] & 1) != 0 || (v25 & 1) != 0)) {
            if (v27 > v28) {
                a1->f0x2e4_f32 = a1->f0x2e4_f32 - v27;
                a1->f0x2e8_32 = as_u32(v27) ^ 0x80000000;
            } else if (v28 > v27) {
                a1->f0x2e4_f32 = v28 + a1->f0x2e4_f32;
                a1->f0x2e8_f32 = v28;
            } else if ((v25 & 1) == 0) {
                v26 = 0;
            } else {
                v138 = a1->f0x2e4_f32;
                v139 = v138 - as_f32(local_530);
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v139) ^ 0x80000000), v139)) {
                    v26 = 0;
                } else {
                    v140 = v138 - as_f32((uint32_t)v136);
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v140) ^ 0x80000000), v140)) {
                        v26 = 0;
                    } else {
                        a1->f0x2e4_f32 = v138 + a1->f0x2e8_f32;
                    }
                }
            }
        }
        v141 = a1->f0x2e4_f32;
        v142 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v141), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v143 = fmodf(v142 + v141, 6.2831855f);
        v144 = as_f32((uint32_t)v143) - v142;
        v145 = insert128(v143, as_u32(v144), 0, 32);
        v146 = (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v141), 0x40490fdb) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v141 + 3.1415927f));
        if ((-3.1415927f >= v144 || (v146 & 1) == 0) && (v146 & 1) == 0) {
            v147 = v_select32x4(insert128(v143, (uint32_t)-(int32_t)!(v144 <= -3.1415927f), 0, 32), v145, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
        } else {
            v147 = (uint128_t)as_u32(v141);
        }
        if (v137 || (v26 & 1) == 0) {
            v148 = a1->f0x2ec_f32 - as_f32((uint32_t)v147);
            v149 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v148), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v150 = fmodf(v149 + v148, 6.2831855f);
            v151 = as_f32((uint32_t)v150) - v149;
            v152 = v_select32x4(insert128(v150, (uint32_t)-(int32_t)(v151 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v150, as_u32(v151), 0, 32));
            v153 = v_select32x4(insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v152)) & 0x3f800000);
            v154 = 6.2831855f * as_f32((uint32_t)a2);
            if (-3.1415927f >= v151) {
                v155 = 3.1415927f;
            } else {
                v155 = as_f32(as_u32(v151) & 0x7fffffff);
            }
            v156 = as_f32((uint32_t)v153) * f32_min_x86(v155, v154);
            v157 = v_shuffle32x4(insert128(v147, as_u32(as_f32((uint32_t)v147) + v156), 0, 32), insert128(v153, as_u32(v156), 0, 32), 0, 4, 2, 3);
            v158 = v_select32x4(v_fcmp_ole32x4(0, v157), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v159 = v_fadd32x4(v158, v157);
            v160 = fmodf(v159, 6.2831855f);
            v161 = v_fsub32x4(v_shuffle32x4(v160, as_u128(fmodf(v_shuffle32x4(v159, v159, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v158);
            v147 = v_select32x4(v_fcmp_ole32x4(v157, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v157)), v157, v_select32x4(v_fcmp_ole32x4(v161, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v161));
            a1->f0x2e4_64 = v147;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v147, v136, local_530,   &v162);
        a1->f0x2e4_32 = v162;
    } else {
        sub_1452fb3c0(a1);
    }
    a1->f0x2f8_64 = 0x40490fdbc0490fdb;
    return;
}

void sub_1452fb3c0(struct s_1452fb3c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x14_32 != 0) {
        v1 = (void *)a1 + 120;
        v2 = 0;
        do {
            *(uint64_u *)(v1 - 4) = 0x10101007f7fffff;
            sub_1452fb440(v1 - 88);
            v2 = v2 + 1;
            v1 = v1 + 96;
        } while (v2 < a1->f0x14_32);
    }
    a1->f0x2e4_32 = a1->f0x2ec_32;
    a1->f0x308_32 = 0;
    a1->f0x311_8 = 0;
    return;
}

uint64_t sub_1452fb440(struct s_1452fb440_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = sub_140255b70();
        a1->f0x4_32 = 0;
    } else {
        v2 = v1;
    }
    a1->f0x0_8 = 0;
    return v2;
}

int32_t sub_1452fb470(struct s_1452fb470_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_1452fb470_32 *v2;
    uint64_t v3, v4, v9;
    uint32_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x310_8;
    v2 = (struct s_1452fb470_32 *)a1->f0x0_64;
    v3 = (uint32_t)((rbx & 0xffffffffffffff00) | v1);
    sub_144eb3f70(&local_68, v2, v1);
    v4 = *(uint64_u *)(v2->f0x0_64 + 1136);
    if (v4 != (uint64_t)class_1461f7650__vf142) {
        ((fn_t)v4)(v2, &local_78, v3);
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)v2, &local_78, v1);
    }
    v5 = *(uint128_u *)((void *)a1 + 772);
    v6 = local_78;
    v7 = local_68;
    if ((uint8_t)sub_1452fb540(&local_68) != 0) {
        v8 = v5;
        local_58 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6, v7);
        v9 = sub_1452fb540(&local_58);
    } else {
        v9 = 0;
    }
    return v9;
}
