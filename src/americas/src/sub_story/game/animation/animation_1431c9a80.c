#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431c9a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/physics/physics_140d2e830.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1420040d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8df0.h"
#include "americas/src/sub_story/game/peds/peds_1431c9590.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/script/script_14520f250.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"
#include "americas/src/sub_story/game/audio/audio_1452654f0.h"
#include "americas/src/sub_story/game/task/ai_1452eeb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145550d90.h"
#include "americas/src/sub_story/game/physics/physics_1455ba340.h"

int32_t sub_1431c9a80(struct s_1431c9a80_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1431c9a80_32 *v1;
    void *v2, *v16, *v17, *v19, *v23, *v24, *v25, *v26, *v94, *v98, *v108, *v164, *v166, *v168, *v169,
        *v174, *v196, *v309, *v310, *v311, *v312, *v313, *v325, *v332;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v18, v21, v22, v52, v102, v105, v111, v167,
        v172, v179, v180, v183, v188, v193, v202, v212, v223, v229, v238, v247, v252, v277, v284, v301,
        v341, v342, v343, v344;
    uint64_t v8, v15, v50, v51, v53, v55, v57, v58, v97, v100, v103, v110, v113, v114, v163, v175, v176,
        v177, v178, v181, v185, v187, v190, v192, v197, v199, v200, v207, v222, v225, v227, v233, v237,
        v240, v246, v249, v267, v275, v283, v286, v292, v294, v300, v302, v306, v307, v317, v318, v319,
        v328, v329, v330, v345;
    uint8_t v20, v165, v184, v191, v308;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v87, v88, v89, v91, v92, v93, v95, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v147, v149, v150,
        v152, v153, v154, v155, v157, v158, v159, v160, v162, v173, v186, v194, v198, v201, v203, v208,
        v210, v211, v213, v214, v215, v216, v217, v218, v219, v220, v224, v226, v228, v230, v231, v232,
        v235, v239, v241, v242, v243, v244, v248, v251, v253, v254, v255, v256, v257, v258, v259, v260,
        v261, v262, v263, v264, v266, v268, v269, v270, v271, v272, v273, v274, v276, v278, v279, v281,
        v285, v287, v288, v289, v290, v293, v295, v296, v297, v298, v303;
    int32_t v54, v96, v106, v109, v112, v161, v170, v171, v189, v304, v314;
    struct s_1431c9a80_33 *v56;
    float v78, v79, v86, v90, v144, v146, v148, v151, v156, v204, v205, v206, v209, v234, v280, v315,
        v316, v320, v321, v322, v323, v324, v326, v327, v331, v333, v334, v335, v336, v337, v338, v339,
        v340;
    struct s_1431c9a80_34 *v99, *v101, *v104, *v107;
    struct s_1431c9a80_35 *v182;
    struct s_1431c9a80_36 *v195;
    struct s_1431c9a80_41 *v221;
    struct s_1431c9a80_42 *v236;
    struct s_1431c9a80_43 *v245;
    bool v250;
    struct s_1431c9a80_37 *v265;
    struct s_1431c9a80_38 *v282;
    struct s_1431c9a80_39 *v291;
    struct s_1431c9a80_40 *v299;
    v256_t v305;
    uint8_t local_ab8[64];
    uint8_t local_a78[72];
    uint8_t local_a30[120];
    uint8_t local_9b8[368];
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint8_t local_788[772];
    uint8_t local_478[128];
    uint8_t local_3f8[772];

    if (a2 != 0) {
        v1 = (struct s_1431c9a80_32 *)a1->f0x0_64;
        v2 = (void *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = v1->f0x8_32;
            v4 = v1->f0xc_32;
            v5 = a1->f0x8_32;
            v6 = 0;
            do {
                v7 = v6 + 1;
                v8 = v5 * v3;
                *(uint32_u *)(v8 + 2688) = 0;
                *(uint32_u *)(v8 + 3088) = 0;
                v9 = v5 + 1;
                for (;;) {
                    a1->f0x8_32 = v9;
                    if (v9 >= v4) break;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v9 & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v9;
                v6 = v7;
            } while (v6 != a2);
        } else {
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = a1->f0x8_32;
            *(uint32_u *)&local_a78[68] = 0;
            *(uint32_u *)&local_a78[28] = a3;
            *(uint32_u *)&local_a30[96] = a2;
            *(uint32_u *)&local_a30[92] = v10;
            *(uint64_u *)&local_9b8[352] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_9b8[360] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_9b8[304] = 0x3f0000003f000000;
            *(uint64_u *)&local_9b8[312] = 0x3f0000003f000000;
            *(uint64_u *)&local_9b8[288] = 0x100000001;
            *(uint64_u *)&local_9b8[296] = 0x100000001;
            v12 = v10;
            v13 = 0;
            v14 = a2;
            for (;;) {
                v15 = v11 * v1->f0x8_32;
                v16 = v2 + v15;
                if (v2 != NULL) {
                    if (*(uint8_t *)(v16 + 3953) != 0) {
                        v17 = v16 + 276;
                        v18 = *(uint32_u *)v17;
                        if (v18 == 4) {
                            *(uint32_u *)(v16 + 2688) = 0;
                            *(uint32_u *)(v16 + 3088) = 0;
                            sub_1455ba340(v16, a3);
                            goto L_b8;
                        }
                        v19 = v16 + 3970;
                        v20 = *(uint8_t *)v19;
                        if (v20 == 0) {
                            v21 = *(uint32_u *)(v16 + 3964);
                            if (v21 != 0) {
                                if (v18 != 3) {
                                    v22 = 0;
                                } else if (*(uint8_t *)(v16 + 3957) != 0) {
                                    v22 = 750;
                                } else {
                                    v22 = *(uint8_t *)(v16 + 3968) != 0 ? (uint32_t)100 : 750;
                                }
                                if (v12 <= (v18 == 1 ? 50 : v22) + v21) goto L_b8;
                            }
                            v23 = v16 + 2688;
                            v24 = v16 + 3088;
                            *(uint32_u *)v23 = 0;
                            *(uint8_t *)&local_ab8[47] = v20;
                            *(uint32_u *)v24 = 0;
                            *(ptr_u *)&local_a78[56] = v23;
                            *(ptr_u *)&local_ab8[48] = v24;
                        } else {
                            v25 = v16 + 3088;
                            v26 = v16 + 2688;
                            *(uint32_u *)v26 = 0;
                            *(uint8_t *)&local_ab8[47] = v20;
                            *(uint32_u *)v25 = 0;
                            *(ptr_u *)&local_ab8[48] = v25;
                            *(ptr_u *)&local_a78[56] = v26;
                            sub_1455ba340(v16, a3);
                        }
                        *(uint8_t *)v19 = 0;
                        *(uint32_u *)(v16 + 3964) = v12;
                        v27 = *(uint128_t *)(v16 + 96);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & *(uint128_u *)&local_9b8[352], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b8;
                        v28 = *(uint32_u *)(v16 + 144);
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        *(ptr_u *)&local_9b8[344] = v2;
                        *(uint32_u *)&local_a30[100] = v13;
                        v30 = (uint128_t)as_u32(as_f32((uint32_t)v29) * 0.63661975f);
                        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                        v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                        *(ptr_u *)&local_a78[16] = v16 + 2704;
                        v33 = v_sitof32x4(v32);
                        v34 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v29));
                        v35 = v_fmul32x4(v34, v34);
                        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
                        v38 = v32 & *(uint128_u *)&local_9b8[288];
                        v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
                        v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
                        v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v42 = v_select32x4(v_eq32x4(v_sub32x4(v32, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v43 = v_fmul32x4(v41, v27);
                        v44 = v_fmul32x4(v41, 0x3f80000000000000);
                        v45 = v_fmul32x4(v42, v27);
                        v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
                        v47 = v_fadd32x4(v43, v46);
                        v48 = v_fmul32x4(v_shuffle32x4(v42, v42, 1, 0, 7, 7), 0x3f800000);
                        *(uint128_t *)&local_a30[104] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v43), v47, 0, 4, 1, 5), v_shuffle32x4(v27, v47, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v16);
                        v49 = v_fsub32x4(v48, v44);
                        *(uint128_t *)&local_a78[32] = v_fadd32x4(v44, v48);
                        v50 = sub_14520f250(v16, local_788);
                        *(uint128_t *)&local_9b8[272] = v_shuffle32x4(v49, v49, 1, 1, 3, 3);
                        if ((uint32_t)v50 != 0) {
                            v51 = 0;
                            do {
                                v52 = *(uint32_u *)(local_ab8 + (v51 << 2) + 816);
                                v53 = sub_140e6ddb0(v52);
                                v54 = *(uint32_u *)(v16 + 1908);
                                if (v54 >= 1) {
                                    v55 = 0;
                                    do {
                                        if (*(uint32_u *)(v16 + (v55 << 3) + 1780) == (uint32_t)v53) goto continue_b37;
                                        v55 = v55 + 1;
                                    } while ((uint64_t)v54 != v55);
                                }
                                if ((int32_t)sub_140e6dd70(v52) < 0) goto continue_b37;
                                v56 = (struct s_1431c9a80_33 *)sub_140e6dd30((uint16_t)v52);
                                v57 = sub_1431c9590(*(uint32_u *)(v16 + 3928));
                                if ((uint32_t)v53 == (uint32_t)sub_140e6ddb0((uint32_t)v57) || v56->f0x48_16 == 0) goto continue_b37;
                                v58 = *(uint128_t *)&v56->f0x50_32;
                                v59 = v56->f0x50_32;
                                v60 = (uint128_t)as_u32(as_f32((uint32_t)v58) * 0.63661975f);
                                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                                v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                v63 = v_sitof32x4(v62);
                                v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
                                v65 = v_fmul32x4(v64, v64);
                                v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
                                v68 = v62 & *(uint128_u *)&local_9b8[288];
                                v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
                                v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
                                v71 = *(uint128_t *)((void *)v56 + 48);
                                v72 = v_fmul32x4(v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v71);
                                v73 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v71);
                                v74 = v_shuffle32x4(v73, v73, 1, 0, 7, 7);
                                v75 = v_fadd32x4(v72, v74);
                                v76 = v_fadd32x4(v_fsub32x4(*(uint128_t *)v56, *(uint128_u *)&local_a30[104]), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v74, v72), v75, 0, 4, 1, 5), v_shuffle32x4(v71, v75, 2, 1, 5, 7), 2, 1, 4, 6));
                                v77 = v_fmul32x4(v76, v76);
                                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                                v79 = f32_sqrt(v78);
                                if (!(v79 > 0.0f)) {
                                    v80 = v76;
                                } else {
                                    v81 = v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0);
                                    v82 = rcpps(v81);
                                    v80 = v_fmul32x4(v76, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82));
                                }
                                v83 = *(uint32_u *)(v16 + 84);
                                v84 = *(uint32_u *)(v16 + 80);
                                v85 = v56->f0x20_32;
                                v86 = *(float_u *)(v16 + 128);
                                v87 = v56->f0x24_32;
                                v88 = v_fadd32x4(v_fmax_x86_32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 0, 0, 0, 0)), v_fmax_x86_32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
                                ((void (*)(FD_ANYARGS))sub_1420040d0)(v16, (uint32_t)(v58 >> 32),   &v89);
                                v90 = v86 * as_f32((uint32_t)v89);
                                v91 = (uint128_t)as_u32(v90 * v90);
                                if ((v_fcmp_olt32x4(v_fmuladd32x4(v88, v88, v_shuffle32x4(v91, v91, 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b37;
                                if (*(uint8_t *)(v16 + 3971) == 1) {
                                    v92 = v_shuffle64x2(v76, v76, 1, 2);
                                    if (f32_max_x86(as_f32((uint32_t)(v92 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v92)) > 1.0f) goto continue_b37;
                                }
                                v93 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
                                v94 = *(ptr_u *)&local_ab8[48];
                                v95 = insert128(v93, as_u32(f32_fma(as_f32((uint32_t)v93), *(float_u *)&local_a78[32], as_f32((uint32_t)v80) * *(float_u *)&local_9b8[272])), 0, 32);
                                v96 = *(uint32_u *)v94;
                                *(uint32_u *)v94 = v96 + 1;
                                v97 = *(uint64_u *)&local_a78[16] + (int64_t)v96 * 48;
                                *(uint32_u *)v97 = v52;
                                *(float_u *)(v97 + 32) = v78;
                                *(uint32_u *)(v97 + 36) = v_select32x4(insert128(0x3b23d70b, (uint32_t)-(int32_t)(0.0025000002f < v78), 0, 32), v95, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                *(uint8_t *)(v97 + 40) = 0;
                            continue_b37:
                                v51 = v51 + 1;
                            } while (v51 != (uint32_t)v50);
                        }
                        *(ptr_u *)&local_a30[80] = v16 + 1920;
                        v98 = v16 + 264;
                        *(uint32_u *)&local_a30[72] = *(uint32_u *)v98;
                        v99 = (struct s_1431c9a80_34 *)sub_144e70940(v16, local_478);
                        *(uint32_u *)&local_788[768] = 0;
                        if ((uint32_t)(uint64_t)v99 != 0) {
                            v100 = 0;
                            v101 = v99;
                            do {
                                v102 = *(uint32_u *)(local_ab8 + (v100 << 2) + 1600);
                                if (*(uint32_u *)&local_a30[72] == v102) goto continue_b61;
                                v103 = sub_144ee71a0((uint16_t)v102);
                                v101 = (struct s_1431c9a80_34 *)sub_144e50630((uint16_t)v102);
                                if ((int32_t)v103 < 0) goto continue_b61;
                                v104 = (struct s_1431c9a80_34 *)sub_144ee7160((uint16_t)v103);
                                if (v104->f0x114_32 == 4) {
                                    v101 = v104;
                                    goto continue_b61;
                                }
                                if ((*(uint8_t *)(v16 + 3952) & 4) != 0) {
                                    v105 = *(uint32_u *)(v16 + 3936);
                                    if (v105 != 0 && v105 == v104->f0xf60_32) {
                                        v101 = (struct s_1431c9a80_34 *)(uint64_t)v105;
                                        goto continue_b61;
                                    }
                                }
                                v106 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                                if (v106 >= 1) {
                                    v107 = (struct s_1431c9a80_34 *)(uint64_t)(((int64_t)v106 << 4) + ((int64_t)v106 << 5));
                                    v108 = NULL;
                                    do {
                                        if (*(uint32_u *)(v108 + *(uint64_u *)&local_a30[80]) == v102) {
                                            v101 = v107;
                                            goto continue_b61;
                                        }
                                        v108 = v108 + 48;
                                    } while (v107 != v108);
                                }
                                v109 = *(uint32_u *)(v16 + 1776);
                                if (v109 >= 1) {
                                    v110 = 0;
                                    do {
                                        if (*(uint32_u *)(v16 + (v110 << 3) + 1648) == (uint32_t)(uint64_t)v101) {
                                            v101 = (struct s_1431c9a80_34 *)(uint64_t)v109;
                                            goto continue_b61;
                                        }
                                        v110 = v110 + 1;
                                    } while ((uint64_t)v109 != v110);
                                }
                                v111 = v104->f0xf58_32;
                                if ((uint8_t)sub_1452654f0(v111) != 0) {
                                    v101 = (struct s_1431c9a80_34 *)sub_1431c9590(v111);
                                    v112 = *(uint32_u *)*(uint64_u *)&local_ab8[48];
                                    if (v112 != 0) {
                                        v113 = ((int64_t)v112 << 4) + ((int64_t)v112 << 5);
                                        v114 = 0;
                                        do {
                                            if ((uint32_t)(uint64_t)v101 == *(uint32_u *)(*(uint64_u *)&local_a78[16] + v114)) goto continue_b61;
                                            v114 = v114 + 48;
                                        } while (v113 != v114);
                                    }
                                }
                                v115 = v104->f0x90_32;
                                v116 = (uint128_t)as_u32(0.63661975f * v104->f0x90_f32);
                                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                                v118 = v_ftosi_rtz32x4(v_fadd32x4(v117, (v117 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                v119 = v_sitof32x4(v118);
                                v120 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v119, v_fmuladd32x4(v119, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
                                v121 = v_fmul32x4(v120, v120);
                                v122 = v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v123 = v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v120);
                                v124 = v118 & *(uint128_u *)&local_9b8[288];
                                v125 = v_select32x4(v_eq32x4(v124, 0), v123, v122);
                                v126 = v_select32x4(v_sub32x4(0, v124), v123, v122);
                                v127 = *(uint128_t *)((void *)v104 + 96);
                                v128 = v_fmul32x4(v_select32x4(v_eq32x4(v118 & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), v127);
                                v129 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v118, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000)), v127);
                                v130 = v_shuffle32x4(v129, v129, 1, 0, 7, 7);
                                v131 = v_fadd32x4(v128, v130);
                                v132 = v104->f0x50_32;
                                v133 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v130, v128), v131, 0, 4, 1, 5), v_shuffle32x4(v127, v131, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v104);
                                v134 = *(uint32_u *)(v16 + 84);
                                v135 = *(uint32_u *)(v16 + 80);
                                v136 = v_fsub32x4(v133, *(uint128_u *)&local_a30[104]);
                                v137 = v_fmax_x86_32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v134, v134, 0, 0, 0, 0));
                                v138 = v104->f0x54_32;
                                v139 = v_fmul32x4(v136, v136);
                                v140 = v_fadd32x4(v_fmax_x86_32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v138, v138, 0, 0, 0, 0)), v137);
                                sub_1451580f0(local_3f8, v104, 0.0f, 0.0f);
                                v141 = *(uint128_t *)local_3f8;
                                v142 = v_fmul32x4(v141, v141);
                                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                v144 = as_f32(rsqrtss((uint32_t)v143));
                                sub_1451580f0(local_9b8, v16, sub_145245390(*(uint32_u *)(v16 + 248), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v143)), 0, 32) & insert128(v143, as_u32(f32_fma(f32_fma(v144 * v144 * as_f32((uint32_t)v143), -0.5f, 0.5f), v144, v144) * as_f32((uint32_t)v143)), 0, 32)), 0.0f);
                                v145 = *(uint128_t *)local_9b8;
                                v146 = *(float_u *)(v16 + 128);
                                local_7b8 = v141;
                                local_7a8 = v145;
                                v147 = ((float (*)(FD_ANYARGS))sub_1452453e0)(v16, v104, &local_7a8, &local_7b8,   &v101);
                                v148 = as_f32((uint32_t)v147) * v146;
                                v149 = (uint32_t)v_fadd32x4(v_shuffle32x4(v139, v137, 0, 2, 4, 6), v_shuffle32x4(v139, v137, 1, 3, 5, 7));
                                v150 = (uint128_t)as_u32(v148 * v148);
                                if ((v_fcmp_olt32x4(v_fmuladd32x4(v140, v140, v_shuffle32x4(v150, v150, 0, 0, 0, 0)), v_shuffle32x4(v149, v149, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    if (*(uint8_t *)(v16 + 3971) != 1 || (v151 = as_f32((uint32_t)v_shuffle64x2(v136, v136, 1, 2)), !(f32_max_x86(as_f32(as_u32(v151) ^ 0x80000000), v151) > 1.0f))) {
                                        v101 = (struct s_1431c9a80_34 *)sub_1452456b0(*(uint32_u *)v98, v104->f0x108_32);
                                        v152 = v_shuffle32x4(v139, 0, 0, 1, 2, 7);
                                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                        v155 = rsqrtps(v154);
                                        v156 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v154) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v154));
                                        if (v156 > 0.0f) {
                                            v157 = v_shuffle32x4((uint128_t)as_u32(v156), (uint128_t)as_u32(v156), 0, 0, 0, 0);
                                            v158 = rcpps(v157);
                                            v136 = v_fmul32x4(v136, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v158, v158));
                                        }
                                        v159 = v_shuffle32x4(v136, v136, 1, 1, 3, 3);
                                        v160 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                                        v161 = *(uint32_u *)&local_788[768];
                                        v162 = v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < v156), 0, 32), insert128(v159, as_u32(f32_fma(as_f32((uint32_t)v159), *(float_u *)&local_a78[32], as_f32((uint32_t)v136) * *(float_u *)&local_9b8[272])), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        if (v161 != 16) {
                                            *(uint32_u *)&local_788[768] = v161 + 1;
                                            v163 = (uint64_t)local_ab8 + (int64_t)v161 * 48;
                                            *(uint32_u *)(v163 + 816) = v102;
                                            *(uint128_t *)(v163 + 832) = v133;
                                            *(uint32_u *)(v163 + 848) = v160;
                                            *(uint32_u *)(v163 + 852) = v162;
                                            *(uint8_t *)(v163 + 856) = (uint8_t)(uint64_t)v101;
                                            if (*(uint32_u *)&local_788[768] != 16) {
                                                a3 = *(uint32_u *)&local_a78[28];
                                                goto continue_b61;
                                            }
                                            qsort(local_788, 16, 48, sub_1431cb8e0);
                                            v101 = (struct s_1431c9a80_34 *)__clobbered_rax;
                                        } else {
                                            if (!(*(float_u *)&local_788[752] > as_f32((uint32_t)v160))) {
                                                a3 = *(uint32_u *)&local_a78[28];
                                                goto continue_b61;
                                            }
                                            *(uint32_u *)&local_788[720] = v102;
                                            *(uint32_u *)&local_788[752] = v160;
                                            *(uint32_u *)&local_788[756] = v162;
                                            *(uint128_t *)&local_788[736] = v133;
                                            *(uint8_t *)&local_788[760] = (uint8_t)(uint64_t)v101;
                                            qsort(local_788, 16, 48, sub_1431cb8e0);
                                            v101 = (struct s_1431c9a80_34 *)__clobbered_rax;
                                        }
                                        a3 = *(uint32_u *)&local_a78[28];
                                    } else {
                                        a3 = *(uint32_u *)&local_a78[28];
                                    }
                                } else {
                                    a3 = *(uint32_u *)&local_a78[28];
                                }
                            continue_b61:
                                v100 = v100 + 1;
                            } while (v100 != (uint32_t)(uint64_t)v99);
                            v99 = v101;
                        }
                        v164 = v16 + 3955;
                        v165 = *(uint8_t *)v164;
                        *(uint32_u *)&local_a78[16] = ((uint64_t)v99 & 0xffffffffffffff00) | 1;
                        if (v165 == 0 && (*(uint8_t *)(v16 + 3973) != 1 || *(uint8_t *)(v16 + 3974) == 0)) {
                            if (*(uint32_u *)&local_a78[68] < 33) {
                                v166 = v16 + 3956;
                                if (*(uint8_t *)v166 != 1) {
                                    v167 = *(uint32_u *)&g_14abbef44 & 1;
                                    *(uint32_u *)&local_a78[16] = ((uint64_t)v167 & 0xffffffffffffff00) | (uint8_t)(v167 == *(uint8_t *)(v16 + 3954));
                                } else {
                                    *(uint8_t *)v166 = 0;
                                }
                            } else {
                                *(uint8_t *)(v16 + 3956) = 1;
                                *(uint32_u *)&local_a78[16] = 0;
                            }
                        }
                        *(uint8_t *)v164 = 0;
                        v168 = v16 + 3104;
                        v169 = v16 + 3872;
                        v170 = *(uint32_u *)v169;
                        *(uint32_u *)&local_3f8[768] = v170;
                        if (v170 != 0) {
                            memcpy(local_3f8, v168, (uint64_t)((int64_t)v170 * 48 - 48) / 48 * 48 + 48);
                        }
                        if (*(uint8_t *)&local_a78[16] != 0) {
                            *(uint32_u *)v169 = 0;
                        }
                        v171 = *(uint32_u *)&local_788[768];
                        *(uint64_u *)&local_a30[72] = v171;
                        if (v171 < 1) {
                            v172 = 0;
                        } else {
                            v173 = *(uint128_u *)&local_a30[104] ^ u128(0x8000000080000000, 0x8000000080000000);
                            v174 = v16 + 3888;
                            *(ptr_u *)&local_9b8[272] = v168;
                            *(uint32_u *)&local_ab8[48] = 0;
                            *(ptr_u *)&local_a78[32] = v174;
                            *(uint128_t *)&local_9b8[320] = v173;
                            v175 = 0;
                            v176 = 0;
                            do {
                                v177 = (uint64_t)local_ab8 + v175 * 48;
                                v178 = v177 + 816;
                                v179 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                                if (v179 != 16 || !(*(float_u *)(v177 + 848) > *(float_u *)(v16 + 2672))) {
                                    v180 = *(uint32_u *)v178;
                                    v181 = sub_144ee71a0((uint16_t)v180);
                                    if ((int32_t)v181 < 0) {
                                        v172 = v176;
                                        goto continue_b103;
                                    }
                                    v182 = (struct s_1431c9a80_35 *)sub_144ee7160((uint16_t)v181);
                                    v183 = *(uint32_u *)v17;
                                    if (v183 != 3) {
                                        v184 = 0;
                                    } else if (*(uint8_t *)(v16 + 3957) != 0) {
                                        v184 = 1;
                                    } else {
                                        v184 = *(uint8_t *)(v16 + 3968) ^ 1;
                                    }
                                    v185 = v177 + 832;
                                    v186 = *(uint128_t *)v185;
                                    if (*(uint32_u *)v174 == -1 || *(uint32_u *)(v16 + 3892) == 0xffff) {
                                        v187 = v179;
                                        v188 = v180;
                                    } else if ((((v183 - 1 < 2) | v184) & 1) == 0) {
                                        if ((*(uint8_t *)&local_a78[16] & ((uint32_t)v176 < 8)) == 0) {
                                            v189 = *(uint32_u *)&local_3f8[768];
                                            if (v189 < 1) {
                                                v172 = v176;
                                                goto continue_b103;
                                            }
                                            v190 = (uint64_t)local_3f8;
                                            v191 = 0;
                                            v192 = 1;
                                            do {
                                                v193 = *(uint32_u *)v190 == v180 ? 1 : (uint32_t)v191;
                                                if (v192 >= (uint64_t)v189) break;
                                                v190 = v190 + 48;
                                                v191 = v193;
                                                v192 = v192 + 1;
                                            } while (((uint8_t)v193 & 1) == 0);
                                            if (((uint8_t)v193 & 1) == 0) {
                                                v172 = v176;
                                                goto continue_b103;
                                            }
                                            v187 = v179;
                                            v188 = v180;
                                        } else {
                                            if ((*(uint8_t *)&local_ab8[48] & 1) != 0) {
                                                *(uint32_u *)&local_ab8[48] = ((uint64_t)v182 & 0xffffffffffffff00) | 1;
                                                v172 = v176;
                                                goto continue_b103;
                                            }
                                            v194 = *(uint128_t *)&local_a30[104];
                                            v195 = *(ptr_u *)&local_a78[32];
                                            v196 = v16 + 3904;
                                            v197 = *(uint64_u *)v196;
                                            *(uint64_u *)local_a30 = 0;
                                            v172 = v176 + 1;
                                            *(uint32_u *)&local_a30[56] = 0;
                                            v198 = v_fsub32x4(v186, v194);
                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                            *(uint8_t *)&local_a30[60] = 1;
                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                            *(uint32_u *)&local_a30[16] = v195->f0x8_32;
                                            v199 = v195->f0x0_64;
                                            *(uint32_u *)&local_9b8[256] = 0;
                                            *(uint8_t *)&local_9b8[101] = 0;
                                            *(uint8_t *)&local_9b8[133] = 0;
                                            *(uint8_t *)&local_9b8[165] = 0;
                                            *(uint8_t *)&local_9b8[197] = 0;
                                            *(uint8_t *)&local_9b8[229] = 0;
                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                            *(uint128_t *)local_a78 = v194;
                                            *(uint64_u *)&local_a30[8] = v199;
                                            *(uint64_u *)&local_a30[32] = v197;
                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                            local_7c8 = v198;
                                            v200 = sub_1411f2c80(local_a78, &local_7c8, local_a30, local_9b8);
                                            v201 = *(uint128_t *)(v16 + 80);
                                            v202 = (uint32_t)v200 - 1;
                                            v203 = v_fmul32x4(v201, v201);
                                            v204 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7)));
                                            v205 = as_f32(rsqrtss(as_u32(v204)));
                                            v206 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v204) & as_u32(f32_fma(f32_fma(v205 * v205 * v204, -0.5f, 0.5f), v205, v205) * v204)) * 1.5f;
                                            if (v202 < 2) {
                                                v207 = v202;
                                            } else {
                                                v208 = v_fsub32x4(v194, *(uint128_u *)local_9b8);
                                                v209 = v206 * v206;
                                                v210 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                                                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                                                if (!(v209 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7))))) {
                                                    if (!(*(float_u *)(v177 + 848) > 0.0f)) {
                                                        *(uint32_u *)&local_ab8[48] = 0;
                                                        goto continue_b103;
                                                    }
                                                    v212 = v182->f0x10c_32;
                                                    if (v212 - 2 > 1) {
                                                        if (v212 != 1) {
                                                            *(uint32_u *)&local_ab8[48] = 0;
                                                            goto continue_b103;
                                                        }
                                                        v213 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                                                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                                                        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                                                        v216 = rsqrtps(v215);
                                                        v217 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v215), v_fmul32x4(v198, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216)), 0x3f800000);
                                                        local_7d8 = v217;
                                                        sub_1403d17e0(&local_798, &local_7d8);
                                                        v218 = v182->f0x50_32;
                                                        v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
                                                        v220 = *(uint128_t *)&local_a30[104];
                                                        v221 = *(ptr_u *)&local_a78[32];
                                                        v222 = *(uint64_u *)v196;
                                                        *(uint64_u *)local_a30 = 0;
                                                        v223 = v176 + 2;
                                                        v224 = v_fmul32x4(v219, local_798);
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v221->f0x8_32;
                                                        v225 = v221->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v220;
                                                        v226 = v_fadd32x4(v_fsub32x4(v224, v220), *(uint128_u *)v185);
                                                        *(uint64_u *)&local_a30[8] = v225;
                                                        *(uint64_u *)&local_a30[32] = v222;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_7e8 = v226;
                                                        v227 = sub_1411f2c80(local_a78, &local_7e8, local_a30, local_9b8);
                                                        v228 = v_fsub32x4(v220, *(uint128_u *)local_9b8);
                                                        v229 = (uint32_t)v227 - 1;
                                                        v230 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                                                        v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                                                        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                                        if (v229 < 2) {
                                                            v233 = v229;
                                                            v234 = as_f32((uint32_t)v232);
                                                            v172 = v223;
                                                        } else if (v209 > as_f32((uint32_t)v232)) {
                                                            v233 = v229;
                                                            v234 = as_f32((uint32_t)v232);
                                                            v172 = v223;
                                                        } else {
                                                            v235 = *(uint128_t *)&local_9b8[320];
                                                            v236 = *(ptr_u *)&local_a78[32];
                                                            v237 = *(uint64_u *)v196;
                                                            *(uint64_u *)local_a30 = 0;
                                                            v238 = (uint32_t)v176 + 3;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v239 = v_fadd32x4(v_fsub32x4(v235, v224), *(uint128_u *)v185);
                                                            *(uint32_u *)&local_a30[16] = v236->f0x8_32;
                                                            v240 = v236->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v220;
                                                            *(uint64_u *)&local_a30[8] = v240;
                                                            *(uint64_u *)&local_a30[32] = v237;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_7f8 = v239;
                                                            v227 = sub_1411f2c80(local_a78, &local_7f8, local_a30, local_9b8);
                                                            v241 = v_fsub32x4(v220, *(uint128_u *)local_9b8);
                                                            v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                                                            v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                                                            v233 = (uint32_t)v227 - 1;
                                                            v234 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)));
                                                            v172 = v238;
                                                        }
                                                        if ((uint32_t)v233 >= 2 && !(v209 > v234)) {
                                                            v244 = v_fmuladd32x4(v_fneg32x4(v219), v217, *(uint128_u *)&local_9b8[320]);
                                                            v245 = *(ptr_u *)&local_a78[32];
                                                            v246 = *(uint64_u *)v196;
                                                            *(uint64_u *)local_a30 = 0;
                                                            v247 = v172 + 1;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v248 = v_fadd32x4(v244, *(uint128_u *)v185);
                                                            *(uint32_u *)&local_a30[16] = v245->f0x8_32;
                                                            v249 = v245->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v220;
                                                            *(uint64_u *)&local_a30[8] = v249;
                                                            *(uint64_u *)&local_a30[32] = v246;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_808 = v248;
                                                            v227 = sub_1411f2c80(local_a78, &local_808, local_a30, local_9b8);
                                                            v233 = __clobbered_rcx;
                                                            v172 = v247;
                                                        }
                                                        v250 = (uint32_t)v227 == 2;
                                                        a3 = *(uint32_u *)&local_a78[28];
                                                    } else {
                                                        v251 = v182->f0x90_32;
                                                        v252 = v176 + 2;
                                                        v253 = (uint128_t)as_u32(0.63661975f * v182->f0x90_f32);
                                                        v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
                                                        v255 = v_ftosi_rtz32x4(v_fadd32x4(v254, (v254 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_9b8[304]));
                                                        v256 = v_sitof32x4(v255);
                                                        v257 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v256, v_fmuladd32x4(v256, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v251, v251, 0, 0, 0, 0)));
                                                        v258 = v_fmul32x4(v257, v257);
                                                        v259 = v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                        v260 = v_fmuladd32x4(v_fmul32x4(v258, v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v257);
                                                        v261 = v255 & *(uint128_u *)&local_9b8[288];
                                                        v262 = v_select32x4(v_eq32x4(v261, 0), v260, v259);
                                                        v263 = v_select32x4(v_sub32x4(0, v261), v260, v259);
                                                        v264 = *(uint128_t *)&local_a30[104];
                                                        v265 = *(ptr_u *)&local_a78[32];
                                                        v266 = *(uint128_t *)&v182->f0x50_32;
                                                        v267 = *(uint64_u *)v196;
                                                        *(uint64_u *)local_a30 = 0;
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        v268 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v255, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v263, v263 ^ u128(0x8000000080000000, 0x8000000080000000)), v266);
                                                        v269 = v_fmul32x4(v_select32x4(v_eq32x4(v255 & u128(0x200000002, 0x200000002), 0), v262, v262 ^ u128(0x8000000080000000, 0x8000000080000000)), v266);
                                                        v270 = v_shuffle32x4(v268, v268, 1, 0, 7, 7);
                                                        v271 = v_fsub32x4(v270, v269);
                                                        v272 = v_fadd32x4(v269, v270);
                                                        *(uint128_t *)&local_ab8[48] = v271;
                                                        v273 = v_shuffle32x4(v_shuffle32x4(v271, v272, 0, 4, 1, 5), v_shuffle32x4(v266, v272, 2, 1, 5, 7), 2, 1, 4, 6);
                                                        v274 = *(uint128_t *)v185;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v265->f0x8_32;
                                                        v275 = v265->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v264;
                                                        *(uint64_u *)&local_a30[8] = v275;
                                                        *(uint64_u *)&local_a30[32] = v267;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_818 = v_fadd32x4(v273, v_fsub32x4(v274, v264));
                                                        v200 = sub_1411f2c80(local_a78, &local_818, local_a30, local_9b8);
                                                        v276 = v_fsub32x4(v264, *(uint128_u *)local_9b8);
                                                        v277 = (uint32_t)v200 - 1;
                                                        v278 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                                                        v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
                                                        v280 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7)));
                                                        if (v277 < 2 || v209 > v280) {
                                                            v207 = v277;
                                                        } else {
                                                            v281 = *(uint128_t *)&local_9b8[320];
                                                            v282 = *(ptr_u *)&local_a78[32];
                                                            v283 = *(uint64_u *)v196;
                                                            *(uint64_u *)local_a30 = 0;
                                                            v284 = (uint32_t)v176 + 3;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v285 = v_fadd32x4(v_fsub32x4(v281, v273), *(uint128_u *)v185);
                                                            *(uint32_u *)&local_a30[16] = v282->f0x8_32;
                                                            v286 = v282->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v264;
                                                            *(uint64_u *)&local_a30[8] = v286;
                                                            *(uint64_u *)&local_a30[32] = v283;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_828 = v285;
                                                            v200 = sub_1411f2c80(local_a78, &local_828, local_a30, local_9b8);
                                                            v287 = v_fsub32x4(v264, *(uint128_u *)local_9b8);
                                                            v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
                                                            v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                                                            v207 = (uint32_t)v200 - 1;
                                                            v280 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
                                                            v252 = v284;
                                                        }
                                                        if ((uint32_t)v207 >= 2 && !(v209 > v280)) {
                                                            v290 = *(uint128_u *)&local_ab8[48];
                                                            v291 = *(ptr_u *)&local_a78[32];
                                                            v292 = *(uint64_u *)v196;
                                                            *(uint64_u *)local_a30 = 0;
                                                            v252 = v252 + 1;
                                                            *(uint32_u *)&local_a30[56] = 0;
                                                            *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                            *(uint8_t *)&local_a30[60] = 1;
                                                            *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                            v293 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v290, v290, 1, 1, 3, 3), v272 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v264), *(uint128_u *)v185);
                                                            *(uint32_u *)&local_a30[16] = v291->f0x8_32;
                                                            v294 = v291->f0x0_64;
                                                            *(uint32_u *)&local_9b8[256] = 0;
                                                            *(uint8_t *)&local_9b8[101] = 0;
                                                            *(uint8_t *)&local_9b8[133] = 0;
                                                            *(uint8_t *)&local_9b8[165] = 0;
                                                            *(uint8_t *)&local_9b8[197] = 0;
                                                            *(uint8_t *)&local_9b8[229] = 0;
                                                            *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                            *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                            *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                            *(uint128_t *)local_a78 = v264;
                                                            *(uint64_u *)&local_a30[8] = v294;
                                                            *(uint64_u *)&local_a30[32] = v292;
                                                            *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                            local_838 = v293;
                                                            v200 = sub_1411f2c80(local_a78, &local_838, local_a30, local_9b8);
                                                            v295 = v_fsub32x4(v264, *(uint128_u *)local_9b8);
                                                            v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
                                                            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                                                            v207 = (uint32_t)v200 - 1;
                                                            v280 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)));
                                                        }
                                                        if ((uint32_t)v207 < 2) {
                                                            v172 = v252;
                                                            goto L_b130;
                                                        }
                                                        if (v209 > v280) {
                                                            v172 = v252;
                                                            goto L_b130;
                                                        }
                                                        v298 = *(uint128_u *)&local_ab8[48];
                                                        v299 = *(ptr_u *)&local_a78[32];
                                                        v300 = *(uint64_u *)v196;
                                                        *(uint64_u *)local_a30 = 0;
                                                        v301 = v252 + 1;
                                                        *(uint32_u *)&local_a30[56] = 0;
                                                        *(v256_u *)&local_a30[24] = v256(0, 0, 0, 0);
                                                        *(uint8_t *)&local_a30[60] = 1;
                                                        *(uint32_u *)&local_a30[64] = 0xffffffff;
                                                        *(uint32_u *)&local_a30[16] = v299->f0x8_32;
                                                        v302 = v299->f0x0_64;
                                                        *(uint32_u *)&local_9b8[256] = 0;
                                                        *(uint8_t *)&local_9b8[101] = 0;
                                                        *(uint8_t *)&local_9b8[133] = 0;
                                                        *(uint8_t *)&local_9b8[165] = 0;
                                                        *(uint8_t *)&local_9b8[197] = 0;
                                                        *(uint8_t *)&local_9b8[229] = 0;
                                                        *(v256_u *)local_9b8 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_9b8[16] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)&local_9b8[48] = 0xffffffff;
                                                        *(uint128_t *)local_a78 = v264;
                                                        v303 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v298, v298, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v272, 0, 4, -1, -1), v264), *(uint128_u *)v185);
                                                        *(uint64_u *)&local_a30[8] = v302;
                                                        *(uint64_u *)&local_a30[32] = v300;
                                                        *(v256_u *)&local_9b8[64] = v256(0, 0, 0, 0);
                                                        local_848 = v303;
                                                        v227 = sub_1411f2c80(local_a78, &local_848, local_a30, local_9b8);
                                                        v250 = (uint32_t)v227 == 2;
                                                        v233 = __clobbered_rcx;
                                                        v172 = v301;
                                                    }
                                                    *(uint32_u *)&local_ab8[48] = (v233 & 0xffffffffffffff00) | (uint8_t)v250;
                                                    if ((uint32_t)v227 != 1) goto continue_b103;
                                                    goto L_b131;
                                                }
                                                v207 = v202;
                                            }
                                            v172 = v172;
                                        L_b130:
                                            *(uint32_u *)&local_ab8[48] = (v207 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v200 == 2);
                                            if ((uint32_t)v200 != 1) goto continue_b103;
                                        L_b131:
                                            v304 = *(uint32_u *)v169;
                                            *(uint32_u *)v169 = v304 + 1;
                                            v305 = *(v256_u *)v178;
                                            v306 = *(uint64_u *)&local_9b8[272] + (int64_t)v304 * 48;
                                            *(v256_u *)(v306 + 16) = *(v256_u *)v185;
                                            *(v256_u *)v306 = v305;
                                            v187 = *(uint32_u *)(v16 + 2688);
                                            v188 = *(uint32_u *)v178;
                                            v186 = *(uint128_t *)v185;
                                            v176 = v172;
                                        }
                                    } else {
                                        v187 = v179;
                                        v188 = v180;
                                    }
                                    v307 = *(uint64_u *)(v177 + 848);
                                    v308 = *(uint8_t *)(v177 + 856);
                                    if ((uint32_t)v187 == 16) {
                                        v309 = v16 + 2672;
                                        if (!(*(float_u *)v309 > as_f32((uint32_t)v307))) {
                                            v172 = v176;
                                            goto continue_b103;
                                        }
                                        *(uint32_u *)(v16 + 2640) = v188;
                                        *(uint64_u *)v309 = v307;
                                        *(uint128_t *)(v16 + 2656) = v186;
                                        *(uint8_t *)(v16 + 2680) = v308;
                                        qsort(*(uint64_u *)&local_a30[80], 16, 48, sub_1431cb8e0);
                                        v172 = v176;
                                        goto continue_b103;
                                    }
                                    v310 = *(ptr_u *)&local_a78[56];
                                    v311 = *(ptr_u *)&local_a30[80];
                                    *(uint32_u *)v310 = v187 + 1;
                                    v312 = v311 + (int64_t)(int32_t)v187 * 48;
                                    *(uint32_u *)v312 = v188;
                                    *(uint128_u *)(v312 + 16) = v186;
                                    *(uint64_u *)(v312 + 32) = v307;
                                    *(uint8_t *)(v312 + 40) = v308;
                                    if (*(uint32_u *)v310 != 16) {
                                        v172 = v176;
                                        goto continue_b103;
                                    }
                                    qsort(*(uint64_u *)&local_a30[80], 16, 48, sub_1431cb8e0);
                                }
                                v172 = v176;
                            continue_b103:
                                v175 = v175 + 1;
                                v176 = v172;
                            } while (v175 != *(uint64_u *)&local_a30[72]);
                        }
                        v14 = *(uint32_u *)&local_a30[96];
                        v12 = *(uint32_u *)&local_a30[92];
                        v13 = *(uint32_u *)&local_a30[100];
                        v313 = *(ptr_u *)&local_9b8[344];
                        v314 = *(uint32_u *)*(uint64_u *)&local_a78[56];
                        if (v314 < 3) {
                            v315 = 0.0f;
                        } else {
                            v316 = (float)v314;
                            v317 = (uint64_t)v313 + v15 + 1952;
                            v318 = ((int64_t)v314 << 4) + ((int64_t)v314 << 5);
                            v319 = 0;
                            v320 = 0.0f;
                            for (;;) {
                                v321 = -16.0f + *(float_u *)(v317 + v319);
                                if (v321 != 0.0f) {
                                    v322 = -0.07272727f * v321;
                                    v323 = as_f32((uint32_t)~(int32_t)-(int32_t)(v322 < 0.0f) & as_u32(f32_min_x86(1.0f, v322)));
                                } else {
                                    v323 = 0.0f;
                                }
                                v324 = f32_fma(v323, v323, v320);
                                v319 = v319 + 48;
                                if (v318 != v319) {
                                    v320 = v324;
                                } else {
                                    break;
                                }
                            }
                            v315 = v324 / v316;
                        }
                        v325 = v16 + 248;
                        *(float_u *)v325 = v315;
                        v326 = *(float_u *)(v16 + 252);
                        if (v326 > 0.0f) {
                            if (v314 == 0) {
                                v327 = 0.0f;
                            } else {
                                v328 = (uint64_t)v313 + v15 + 1960;
                                v329 = ((int64_t)v314 << 4) + ((int64_t)v314 << 5);
                                v330 = 0;
                                v331 = 0.0f;
                                do {
                                    v332 = (void *)(v328 + v330);
                                    if (*(uint8_t *)v332 != 1) goto continue_b165;
                                    v333 = *(float_u *)(v16 + 256);
                                    v334 = v326 - v333;
                                    if (v334 != 0.0f) {
                                        v335 = *(float_u *)(v332 - 8) - v333;
                                        if (v335 != 0.0f) {
                                            v336 = v335 / v334;
                                            v337 = as_f32((uint32_t)~(int32_t)-(int32_t)(v336 < 0.0f) & as_u32(f32_min_x86(1.0f, v336)));
                                        } else {
                                            v337 = 0.0f;
                                        }
                                    } else {
                                        v337 = 0.0f;
                                    }
                                    v331 = f32_fma(v337, v337, v331);
                                continue_b165:
                                    v330 = v330 + 48;
                                } while (v329 != v330);
                                v327 = v331;
                            }
                            v338 = v327 + -2.5f;
                            if (v338 != 0.0f) {
                                v339 = v338 * 0.6666667f;
                                v340 = as_f32((uint32_t)~(int32_t)-(int32_t)(v339 < 0.0f) & as_u32(f32_min_x86(1.0f, v339)));
                            } else {
                                v340 = 0.0f;
                            }
                            *(float_u *)v325 = f32_max_x86(v315, v340);
                        }
                        if (*(uint8_t *)&local_ab8[47] == 0) {
                            sub_1455ba340(v16, a3);
                            v172 = v172;
                        }
                        *(uint32_u *)&local_a78[68] = *(uint32_u *)&local_a78[68] + v172;
                        goto L_b8;
                    }
                }
                *(uint32_u *)(v16 + 2688) = 0;
                *(uint32_u *)(v16 + 3088) = 0;
            L_b8:
                v1 = (struct s_1431c9a80_32 *)a1->f0x0_64;
                v341 = v13 + 1;
                v342 = v1->f0xc_32;
                v343 = a1->f0x8_32 + 1;
                for (;;) {
                    a1->f0x8_32 = v343;
                    if (v343 >= v342) break;
                    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v343 & 0xffffff) << 2)) & v1->f0x30_32) != 0) {
                        v343 = v343 + 1;
                    } else {
                        break;
                    }
                }
                if (v341 == v14) break;
                v11 = v343;
                v2 = (void *)v1->f0x0_64;
                v13 = v341;
            }
        }
    }
    v344 = atomic_add32((uint64_t)&g_14800a318, 0xffffffff);
    if (v344 != 0x80000001) {
        v345 = v344;
    } else {
        v345 = SetEvent(*(uint64_u *)&g_14800a320);
    }
    return v345;
}

int32_t sub_1431cb8e0(struct s_1431cb8e0_0 *a1, struct s_1431cb8e0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x20_f32;
    v2 = a2->f0x20_f32;
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}

int8_t sub_1431cb910(struct s_1431cb910_0 *a1)
{
    struct s_1431cb910_32 *v1;
    uint32_t v2;

    sub_1452eeb00();
    v1 = (struct s_1431cb910_32 *)a1->f0x20_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}

int8_t sub_1431cb950(struct s_1431cb950_0 *a1)
{
    struct s_1431cb950_32 *v1;
    uint32_t v2;

    sub_145550d90();
    v1 = (struct s_1431cb950_32 *)a1->f0x20_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}

int32_t sub_1431cb990(struct s_1431cb990_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_10[12];

    v1 = a1->f0x14_32;
    v2 = a1->f0x10_32;
    *(uint64_u *)local_10 = a1->f0x0_64;
    *(uint32_u *)&local_10[8] = a1->f0x8_32;
    return sub_1431c9a80(local_10, v2, v1);
}
