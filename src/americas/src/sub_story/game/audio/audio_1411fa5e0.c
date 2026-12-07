#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411fa5e0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t sub_1411fa5e0(struct class_146722bb0 *a1, struct s_1411fa5e0_1 *a2, struct s_1411fa5e0_2 *a3)
{
    uint8_t v1, v166;
    void *v2, *v12, *v91, *v99, *v154, *v169, *v177, *v247, *v261;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v89, v93, v94, v95, v96, v98, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v158, v159, v160, v161, v162,
        v163, v164, v165, v167, v171, v172, v173, v174, v176, v178, v179, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v235,
        v236, v237, v238, v239, v240, v241, v242, v252, v253, v266, v267;
    uint32_t v4, v256;
    uint64_t v9, v36, v90, v97, v156, v157, v168, v175, v233, v234, v245;
    float v15, v85, v86, v87, v88, v102, v180, v255, v265, v268, v269;
    bool v35, v270;
    uint16_t v92, v170;
    struct s_1453d8fb0_0 *v243, *v257;
    struct s_1411fa5e0_33 *v244;
    struct s_144ee2e80_0 *v246, *v260;
    struct s_1411fa5e0_34 *v248;
    struct s_1411fa5e0_35 *v249;
    struct s_1411fa5e0_36 *v250;
    struct s_1411fa5e0_37 *v251;
    struct s_1411fa5e0_39 *v254;
    struct s_1411fa5e0_40 *v258;
    struct s_1411fa5e0_41 *v259;
    struct s_1411fa5e0_42 *v262;
    struct s_1411fa5e0_43 *v263;
    struct s_1411fa5e0_44 *v264;
    uint8_t local_378[48];
    uint8_t local_348[16];
    uint8_t local_338[80];
    uint8_t local_2e8[16];
    uint8_t local_2d8[64];
    uint8_t local_298[32];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[112];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = a1->f0xd9d_8;
    v2 = *(ptr_u *)(sub_144e15690(a3->f0x8_64) + 64);
    v3 = *(uint128_u *)&a1->f0xd58_32;
    v4 = *(int16_u *)(v2 + ((uint64_t)a1->f0xdcc_16 << 1));
    *(ptr_u *)&local_338[24] = v2;
    *(uint128_t *)&local_338[32] = v3;
    sub_144db6f30(a3, local_348, v4);
    v5 = *(uint128_t *)local_348;
    v6 = *(uint32_u *)&local_348[12];
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    *(uint128_t *)&local_338[48] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint64_u *)&local_378[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_378[40] = 0x3f0000003f000000;
    v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = 0;
    v10 = 0;
    v11 = u128(0x3f80000000000000, 0x0);
    do {
        v12 = (void *)a1 + v9;
        if ((*(uint8_t *)(v12 + 466) & 1) != 0) {
            v13 = *(uint128_t *)(v12 + 112);
            v14 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v15 = *(float_u *)(v12 + 132);
            v16 = v_fadd32x4(v14, v14);
            v17 = (uint128_t)as_u32(v15 * 0.31830987f);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (uint128_t)as_u32(v15 * 0.5f);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
            v21 = v_sitof32x4(v20);
            v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v26 = v20 & u128(0x100000001, 0x100000001);
            v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
            v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
            v29 = (uint32_t)v11;
            v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmuladd32x4(v16, *(uint128_u *)&local_338[48], v13)))), v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
            v34 = *(uint32_u *)(v12 + 100);
            v10 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v12 + 80), v10);
            v11 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v11, v11, 3, 3, 7, 7)))));
        }
        v9 = v9 + 416;
    } while (v9 != 3328);
    sub_144db6f30(a3, local_158, a1->f0xdcc_16);
    *(uint8_t *)&local_338[64] = v1;
    v35 = v1 != 0;
    v36 = v35 ? (uint64_t)&g_146722aa0 : (uint64_t)&g_146722990;
    *(uint64_u *)&local_338[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_338[56] = 0x7fffffff7fffffff;
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
    v40 = v_fmul32x4(v37, v37);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v42 = rsqrtps(v39);
    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v39);
    v44 = v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v43, v41));
    v45 = v_fadd32x4(v44, v44);
    v46 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v48) & v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    v51 = *(uint128_t *)local_158;
    v52 = v_shuffle32x4(v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v54 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
    v55 = v_fmuladd32x4(v54, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
    v56 = v_fadd32x4(v55, v55);
    v57 = *(uint32_u *)&local_158[12];
    v58 = v_fcmp_olt32x4(v45, 0);
    v59 = *(uint32_u *)&local_338[32];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    *(uint128_t *)&local_338[32] = v60;
    v61 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v45, v_select32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v45), v60);
    v62 = v_fmul32x4(v61, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v61)));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v63 & u128(0x100000001, 0x100000001);
    v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
    v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
    v72 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = *(uint128_t *)(v1 == 0 ? (uint64_t)"333>333>333>333>" : (uint64_t)&g_146722b90);
    *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v72), v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v50), v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53)))), v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v74 = *(uint128_t *)(v35 ? (uint64_t)&g_146722b80 : (uint64_t)&g_146722a70);
    local_168 = v73;
    local_178 = v74;
    sub_1411fbd40(local_338, &local_178, &local_168);
    sub_144daa460(a3, local_1c8, a1->f0xdcc_16);
    v75 = *(uint128_t *)local_338;
    v76 = *(uint32_u *)&local_1c8[12];
    v77 = *(uint32_u *)local_1c8;
    v78 = *(uint32_u *)&local_1c8[4];
    v79 = *(uint32_u *)&local_1c8[8];
    *(ptr_u *)&local_338[16] = a2;
    v80 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
    v81 = v_shuffle32x4(v80, v75, 0, 5, 2, 7);
    v82 = v_shuffle32x4(v80, v75, 4, 1, 2, 7);
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v75, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v75))));
    v83 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
    v86 = as_f32(rsqrtss(as_u32(v85)));
    v87 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v85) & as_u32(f32_fma(f32_fma(v86 * v86 * v85, -0.5f, 0.5f), v86, v86) * v85));
    v88 = f32_min_x86(v87, a2->f0x34_f32);
    sub_144daa490(a3, &local_1d8, a1->f0xdce_16);
    v89 = (uint128_t)as_u32((v88 + 1e-5f) * a1->f0xd58_f32 / (v87 + 1e-5f));
    local_1d8 = v_fmuladd32x4(v10, v_shuffle32x4(v89, v89, 0, 0, 0, 0), local_1d8);
    v90 = 0;
    v91 = (void *)a1 + 164;
    do {
        v92 = *(uint16_u *)((void *)a1 + (v90 << 1) + 3496);
        sub_144db6f30(a3, local_348, (uint32_t)*(int16_u *)(*(uint64_u *)&local_338[24] + ((uint64_t)v92 << 1)));
        v93 = *(uint128_t *)local_348;
        v94 = *(uint32_u *)&local_348[12];
        v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v96 = v_shuffle32x4(v93, v93, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v97 = 0;
        v98 = u128(0x3f80000000000000, 0x0);
        do {
            if ((*(uint8_t *)((void *)a1 + v97 + 466) & 1) != 0) {
                v99 = v91 + v97;
                v100 = *(uint128_t *)(v99 - 20);
                v101 = v_fmuladd32x4(v96, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 2, 0, 5, 7)));
                v102 = *(float_u *)v99;
                v103 = v_fadd32x4(v101, v101);
                v104 = (uint128_t)as_u32(v102 * 0.31830987f);
                v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                v106 = (uint128_t)as_u32(v102 * 0.5f);
                v107 = v_ftosi_rtz32x4(v_fadd32x4(v105, (v105 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
                v108 = v_sitof32x4(v107);
                v109 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v108, v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v106, v106, 0, 0, 0, 0)));
                v110 = v_fmul32x4(v109, v109);
                v111 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v112 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
                v113 = v107 & u128(0x100000001, 0x100000001);
                v114 = v_select32x4(v_eq32x4(v113, 0), v112, v111);
                v115 = v_select32x4(v_sub32x4(0, v113), v112, v111);
                v116 = (uint32_t)v98;
                v117 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmuladd32x4(v95, v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v103, v100)))), v_select32x4(v_eq32x4(v_sub32x4(v107, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v118 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
                v119 = v_shuffle32x4(v118, v117, 0, 5, 2, 7);
                v120 = v_shuffle32x4(v118, v117, 4, 1, 2, 7);
                v98 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v120, v120, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle64x2(v117, v118, 1, 2), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v119, v119, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v117))));
            }
            v97 = v97 + 416;
        } while (v97 != 3328);
        v121 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = rsqrtps(v123);
        v125 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v126 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v98);
        v127 = v125 & *(uint128_u *)&local_338[48];
        v128 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v127);
        v129 = v_fmul32x4(v125, v125);
        v130 = v_fmuladd32x4(v_fmul32x4(v129, v129), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v131 = rsqrtps(v128);
        v132 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v128) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v128);
        v133 = v_select32x4(v125, v_fmuladd32x4(v_fneg32x4(v130), v132, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v132, v130));
        v134 = v_fadd32x4(v133, v133);
        v135 = v_fcmp_olt32x4(v134, 0);
        v136 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v134, v_select32x4(v135, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v135, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v134), *(uint128_u *)&local_338[32]);
        sub_144db6f30(a3, local_298, v92);
        v137 = *(uint128_t *)local_298;
        v138 = v_shuffle32x4(v137 ^ u128(0x8000000080000000, 0x8000000080000000), v137, 0, 1, 2, 7);
        v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
        v140 = v_fneg32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7));
        v141 = v_fmuladd32x4(v140, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v139, v_shuffle32x4(v126, v126, 2, 0, 5, 7)));
        v142 = v_fadd32x4(v141, v141);
        v143 = *(uint32_u *)&local_298[12];
        v144 = v_fmul32x4(v136, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v145 = v_ftosi_rtz32x4(v_fadd32x4(v144, (v144 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
        v146 = v_sitof32x4(v145);
        v147 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v146, v_fmuladd32x4(v146, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v136, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v148 = v_fmul32x4(v147, v147);
        v149 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v150 = v_fmuladd32x4(v_fmul32x4(v148, v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v147);
        v151 = v145 & u128(0x100000001, 0x100000001);
        v152 = v_select32x4(v_eq32x4(v151, 0), v150, v149);
        v153 = v_select32x4(v_sub32x4(0, v151), v150, v149);
        v154 = (void *)(v36 + (v90 << 5));
        local_258 = *(uint128_t *)v154;
        v155 = *(uint128_t *)(v154 + 16);
        *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v145 & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v142, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v126), v_fmuladd32x4(v140, v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v139)))), v_select32x4(v_eq32x4(v_sub32x4(v145, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        *(uint128_t *)local_248 = v155;
        sub_1411fbd40(local_338, &local_258, local_248);
        sub_144daa460(a3, local_2d8, v92);
        v156 = (uint64_t)local_378 + (v90 << 4);
        v157 = v156 + 320;
        *(uint128_t *)v157 = *(uint128_t *)local_2d8;
        v158 = *(uint128_t *)local_338;
        v159 = *(uint32_u *)(v156 + 332);
        v160 = *(uint32_u *)v157;
        v161 = *(uint32_u *)(v156 + 324);
        v162 = *(uint32_u *)(v156 + 328);
        v163 = v158 ^ u128(0x8000000080000000, 0x8000000080000000);
        v164 = v_shuffle32x4(v163, v158, 0, 5, 2, 7);
        v165 = v_shuffle32x4(v163, v158, 4, 1, 2, 7);
        *(uint128_t *)v157 = v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle64x2(v158, v163, 1, 2), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v158))));
        v90 = v90 + 1;
        v91 = v91 + 32;
    } while (v90 != 6);
    v166 = *(uint8_t *)&local_338[64];
    v167 = *(uint128_t *)(v166 != 0 ? (uint64_t)&g_146722b60 : (uint64_t)&g_146722a50);
    *(uint128_t *)&local_338[64] = *(uint128_t *)(v166 == 0 ? (uint64_t)&g_146722a60 : (uint64_t)&g_146722b70);
    *(uint128_t *)&local_298[16] = v167;
    v168 = 0;
    v169 = (void *)a1 + 356;
    do {
        v170 = *(uint16_u *)((void *)a1 + (v168 << 1) + 3508);
        sub_144db6f30(a3, local_348, (uint32_t)*(int16_u *)(*(uint64_u *)&local_338[24] + ((uint64_t)v170 << 1)));
        v171 = *(uint128_t *)local_348;
        v172 = *(uint32_u *)&local_348[12];
        v173 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
        v174 = v_shuffle32x4(v171, v171, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v175 = 0;
        v176 = u128(0x3f80000000000000, 0x0);
        do {
            if ((*(uint8_t *)((void *)a1 + v175 + 466) & 1) != 0) {
                v177 = v169 + v175;
                v178 = *(uint128_t *)(v177 - 20);
                v179 = v_fmuladd32x4(v174, v_shuffle32x4(v178, v178, 1, 2, 4, 7), v_fmul32x4(v173, v_shuffle32x4(v178, v178, 2, 0, 5, 7)));
                v180 = *(float_u *)v177;
                v181 = v_fadd32x4(v179, v179);
                v182 = (uint128_t)as_u32(v180 * 0.31830987f);
                v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                v184 = (uint128_t)as_u32(v180 * 0.5f);
                v185 = v_ftosi_rtz32x4(v_fadd32x4(v183, (v183 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
                v186 = v_sitof32x4(v185);
                v187 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v186, v_fmuladd32x4(v186, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v184, v184, 0, 0, 0, 0)));
                v188 = v_fmul32x4(v187, v187);
                v189 = v_fmuladd32x4(v188, v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v190 = v_fmuladd32x4(v_fmul32x4(v188, v187), v_fmuladd32x4(v188, v_fmuladd32x4(v188, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v187);
                v191 = v185 & u128(0x100000001, 0x100000001);
                v192 = v_select32x4(v_eq32x4(v191, 0), v190, v189);
                v193 = v_select32x4(v_sub32x4(0, v191), v190, v189);
                v194 = (uint32_t)v176;
                v195 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v185 & u128(0x200000002, 0x200000002), 0), v192, v192 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v174, v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmuladd32x4(v173, v_shuffle32x4(v181, v181, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v181, v178)))), v_select32x4(v_eq32x4(v_sub32x4(v185, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v193, v193 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v196 = v195 ^ u128(0x8000000080000000, 0x8000000080000000);
                v197 = v_shuffle32x4(v196, v195, 0, 5, 2, 7);
                v198 = v_shuffle32x4(v196, v195, 4, 1, 2, 7);
                v176 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_shuffle32x4(v198, v198, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_shuffle64x2(v195, v196, 1, 2), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v197, v197, 3, 2, 5, 4), v_fmul32x4(v195, v_shuffle32x4(v176, v176, 3, 3, 7, 7)))));
            }
            v175 = v175 + 416;
        } while (v175 != 3328);
        v199 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = rsqrtps(v201);
        v203 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v204 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v201) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v176);
        v205 = v203 & *(uint128_u *)&local_338[48];
        v206 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v205);
        v207 = v_fmul32x4(v203, v203);
        v208 = v_fmuladd32x4(v_fmul32x4(v207, v207), v_fmuladd32x4(v205, v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v205, v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v209 = rsqrtps(v206);
        v210 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v206);
        v211 = v_select32x4(v203, v_fmuladd32x4(v_fneg32x4(v208), v210, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v210, v208));
        v212 = v_fadd32x4(v211, v211);
        v213 = v_fcmp_olt32x4(v212, 0);
        v214 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v212, v_select32x4(v213, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v213, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v212), *(uint128_u *)&local_338[32]);
        sub_144db6f30(a3, local_2e8, v170);
        v215 = *(uint128_t *)local_2e8;
        v216 = v_shuffle32x4(v215 ^ u128(0x8000000080000000, 0x8000000080000000), v215, 0, 1, 2, 7);
        v217 = v_shuffle32x4(v216, v216, 1, 2, 4, 7);
        v218 = v_fneg32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7));
        v219 = v_fmuladd32x4(v218, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmul32x4(v217, v_shuffle32x4(v204, v204, 2, 0, 5, 7)));
        v220 = v_fadd32x4(v219, v219);
        v221 = *(uint32_u *)&local_2e8[12];
        v222 = v_fmul32x4(v214, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v223 = v_ftosi_rtz32x4(v_fadd32x4(v222, (v222 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
        v224 = v_sitof32x4(v223);
        v225 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v224, v_fmuladd32x4(v224, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v214, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v226 = v_fmul32x4(v225, v225);
        v227 = v_fmuladd32x4(v226, v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v228 = v_fmuladd32x4(v_fmul32x4(v226, v225), v_fmuladd32x4(v226, v_fmuladd32x4(v226, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v225);
        v229 = v223 & u128(0x100000001, 0x100000001);
        v230 = v_select32x4(v_eq32x4(v229, 0), v228, v227);
        v231 = v_select32x4(v_sub32x4(0, v229), v228, v227);
        local_278 = *(uint128_t *)&local_298[16];
        v232 = *(uint128_t *)&local_338[64];
        *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v223 & u128(0x200000002, 0x200000002), 0), v230, v230 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v220, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v204), v_fmuladd32x4(v218, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7), v217)))), v_select32x4(v_eq32x4(v_sub32x4(v223, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v231, v231 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        local_268 = v232;
        sub_1411fbd40(local_338, &local_278, &local_268);
        sub_144daa460(a3, local_1b8, v170);
        v233 = (uint64_t)local_378 + (v168 << 4);
        v234 = v233 + 160;
        *(uint128_t *)v234 = *(uint128_t *)local_1b8;
        v235 = *(uint128_t *)local_338;
        v236 = *(uint32_u *)(v233 + 172);
        v237 = *(uint32_u *)v234;
        v238 = *(uint32_u *)(v233 + 164);
        v239 = *(uint32_u *)(v233 + 168);
        v240 = v235 ^ u128(0x8000000080000000, 0x8000000080000000);
        v241 = v_shuffle32x4(v240, v235, 0, 5, 2, 7);
        v242 = v_shuffle32x4(v240, v235, 4, 1, 2, 7);
        *(uint128_t *)v234 = v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v242, v242, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle64x2(v235, v240, 1, 2), v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle32x4(v241, v241, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v235))));
        v168 = v168 + 1;
        v169 = v169 + 32;
    } while (v168 != 4);
    v243 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v244 = (struct s_1411fa5e0_33 *)sub_1453d8fb0(v243, 4);
    v245 = sub_1453d8fb0(v243, 5);
    v246 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v247 = (void *)a1->f0x18_64;
    *(uint64_u *)&local_378[32] = v245;
    v248 = (struct s_1411fa5e0_34 *)sub_144ee2e80(v246, v247, 0);
    v249 = (struct s_1411fa5e0_35 *)sub_144ee2e80(v246, v247, 1);
    v250 = (struct s_1411fa5e0_36 *)sub_144ee2e80(v246, v247, 2);
    v251 = (struct s_1411fa5e0_37 *)sub_144ee2e80(v246, v247, 3);
    sub_144f64580(a3, v244->f0x20_32, local_1b8);
    sub_144f64580(a3, *(uint32_u *)(*(uint64_u *)&local_378[32] + 32), local_108);
    v252 = *(uint128_t *)&local_1b8[16];
    v248->f0x2c_32 = 1;
    *(uint128_t *)((void *)v248 + 48) = v252;
    v253 = *(uint128_t *)&local_108[16];
    v249->f0x2c_32 = 1;
    v254 = *(ptr_u *)&local_338[16];
    *(uint128_t *)((void *)v249 + 48) = v253;
    *(v256_u *)((void *)v250 + 32) = *(v256_u *)local_1b8;
    *(v256_u *)((void *)v251 + 32) = *(v256_u *)local_108;
    v255 = v254->f0x3c_f32;
    v256 = (uint32_t)~(int32_t)-(int32_t)(v255 < 0.0f) & as_u32(f32_min_x86(1.0f, v255));
    v248->f0x5c_32 = v256;
    v249->f0x5c_32 = v256;
    v250->f0x5c_32 = v256;
    v251->f0x5c_32 = v256;
    v257 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v258 = (struct s_1411fa5e0_40 *)sub_1453d8fb0(v257, 10);
    v259 = (struct s_1411fa5e0_41 *)sub_1453d8fb0(v257, 11);
    v260 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v261 = (void *)a1->f0x18_64;
    v262 = (struct s_1411fa5e0_42 *)sub_144ee2e80(v260, v261, 4);
    v263 = (struct s_1411fa5e0_43 *)sub_144ee2e80(v260, v261, 5);
    sub_144f64580(a3, v258->f0x28_32, local_128);
    sub_144f64580(a3, v259->f0x28_32, local_148);
    v264 = *(ptr_u *)&local_338[16];
    *(uint128_t *)((void *)v262 + 256) = *(uint128_t *)&local_128[16];
    *(uint128_t *)((void *)v263 + 256) = *(uint128_t *)&local_148[16];
    *(uint128_t *)((void *)v262 + 368) = *(uint128_t *)local_128;
    *(uint128_t *)((void *)v263 + 368) = *(uint128_t *)local_148;
    v265 = a1->f0xd5c_f32;
    v266 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v265), (uint128_t)v264->f0x38_32, (uint128_t)as_u32(v265));
    v267 = sub_145027180(a1->f0x40_64);
    v268 = a1->f0xd60_f32;
    v269 = *(float_u *)(v264->f0x0_64 + 808);
    if (as_f32((uint32_t)v266) > v268) {
        v268 = f32_fma(v269, as_f32((uint32_t)v267), v268);
        a1->f0xd60_f32 = v268;
        v270 = !(v268 > as_f32((uint32_t)v266));
    } else {
        if (!(v268 > as_f32((uint32_t)v266))) goto L_b19;
        v268 = f32_fma(-v269, as_f32((uint32_t)v267), v268);
        a1->f0xd60_f32 = v268;
        v270 = !(as_f32((uint32_t)v266) > v268);
    }
    if (!v270) {
        a1->f0xd60_32 = v266;
        v268 = as_f32((uint32_t)v266);
    }
L_b19:
    v262->f0x1a0_f32 = v268;
    v263->f0x1a0_f32 = v268;
    sub_144e1b7d0(a3, a1->f0xdce_16, &local_1d8);
    sub_144da0e70(a3, a1->f0xdcc_16, local_1c8);
    local_188 = *(uint128_t *)&local_248[16];
    sub_144da0e70(a3, a1->f0xda8_16, &local_188);
    local_188 = *(uint128_t *)&local_248[32];
    sub_144da0e70(a3, a1->f0xdaa_16, &local_188);
    local_188 = *(uint128_t *)&local_248[48];
    sub_144da0e70(a3, a1->f0xdac_16, &local_188);
    local_188 = *(uint128_t *)&local_248[64];
    sub_144da0e70(a3, a1->f0xdae_16, &local_188);
    local_188 = *(uint128_t *)&local_248[80];
    sub_144da0e70(a3, a1->f0xdb0_16, &local_188);
    local_188 = *(uint128_t *)&local_248[96];
    sub_144da0e70(a3, a1->f0xdb2_16, &local_188);
    local_198 = *(uint128_t *)local_2d8;
    sub_144da0e70(a3, a1->f0xdb4_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[16];
    sub_144da0e70(a3, a1->f0xdb6_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[32];
    sub_144da0e70(a3, a1->f0xdb8_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[48];
    return sub_144da0e70(a3, a1->f0xdba_16, &local_198);
}

void sub_1411fbd40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v16, v17)));
    local_b8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    local_c8 = *(uint128_t *)a3;
    local_d8 = *(uint128_t *)a2;
    sub_1411fc180(&local_b8, &local_d8, &local_c8);
    v21 = local_b8;
    v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
    v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v33, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}

void sub_1411fc180(struct s_1411fc180_0 *a1, struct s_1411fc180_1 *a2, struct s_1411fc180_2 *a3)
{
    uint128_t v1, v2, v3;

    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x0_32, a2->f0x0_32, a3->f0x0_32,   &v1);
    a1->f0x0_32 = v1;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x4_32, a2->f0x4_32, a3->f0x4_32,   &v2);
    a1->f0x4_32 = v2;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x8_32, a2->f0x8_32, a3->f0x8_32,   &v3);
    a1->f0x8_32 = v3;
    return;
}
