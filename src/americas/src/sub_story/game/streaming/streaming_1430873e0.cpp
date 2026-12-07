#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430873e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427116c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427117c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8150.h"
#include "americas/src/sub_story/game/animation/animation_1431a8280.h"
#include "americas/src/sub_story/game/animation/animation_1431a82c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8310.h"
#include "americas/src/sub_story/game/camera/camera_143401a90.h"
#include "americas/src/sub_story/game/camera/camera_143401b50.h"
#include "americas/src/sub_story/game/task/ai_143626920.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"

int32_t sub_1430873e0(struct class_1463c0050 *a1, struct s_1430873e0_1 *a2, struct s_140315fb0_0 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v94, v96, v97, v98, v101, v103, v104, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v252, v253, v254, v255, v256, v257,
        v258, v259, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278;
    void *v4, *v8, *v107;
    uint64_t v6, v10, v91, v99, v100, v102, v105, v106, v248, v251, v260;
    uint32_t v7, v37, v93, v116, v117;
    struct s_1430873e0_35 *v9;
    uint8_t v35, v108, v109, v110, v111, v112, v113, v114;
    bool v36, v92;
    float v38, v53, v72, v95;
    struct s_14016d040_0 *v115;
    struct s_1430873e0_32 *v249;
    struct s_1430873e0_33 *v250;
    uint32_t local_6d0;
    uint8_t local_6cc[180];
    uint8_t local_610[16];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[106];
    uint8_t local_4e8[209];
    uint8_t local_360[216];
    uint8_t local_288[21];
    uint8_t local_270[124];
    uint8_t local_100[24];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v4 = ((char *)((void *)a2)) + 112;
    v5 = *(uint128_t *)v4;
    if (a4 == 0) {
        if (a5 == 0) {
            v6 = sub_1409ccda0(a1);
            v7 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                return v7;
            }
            v8 = ((char *)((void *)a1)) + 1952;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) == 0) {
                return v7;
            }
            sub_1452a2590(((struct s_1452a2590_0 *)(local_288)));
            *(uint32_u *)&local_270[120] = 0xafc65b9c;
            *(uint128_t *)local_288 = *(uint128_t *)v8;
            *(uint64_u *)&local_288[13] = a1->f0x7ad_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_270)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1976)));
            *(uint64_u *)&local_270[24] = a1->f0x7d0_64;
            sub_14048acc0(((struct s_14048acc0_0 *)(local_4e8)), 0, 154, ((struct s_14048acc0_3 *)(local_288)), 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 1512, ((struct s_1401013c0_1 *)(local_4e8)), 1);
            sub_1452a2430(local_360);
            sub_1452a2430(local_100);
            return v7;
        }
        v9 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
        if (v9 == NULL) {
            return 0;
        }
        if (sub_140a6c470(a2) != 0) {
            return 0;
        }
        v10 = (v9->f0x29c_8 & 2) == 0 ? (uint64_t)v9 + 32 : (uint64_t)v9 + 208;
        v11 = *(uint128_t *)(v10 + 48);
        v12 = *(uint32_u *)v10;
        v13 = *(uint32_u *)(v10 + 4);
        v14 = *(uint32_u *)(v10 + 8);
        v15 = *(uint32_u *)(v10 + 20);
        v16 = *(uint32_u *)(v10 + 24);
        v17 = *(uint32_u *)(v10 + 32);
        v18 = *(uint32_u *)(v10 + 36);
        v19 = *(uint32_u *)(v10 + 40);
        v20 = *(uint32_u *)(v10 + 16);
        *(uint128_t *)&local_6cc[164] = v_sub16x8(v11, v5);
        v21 = v_shuffle32x4(v_fsub32x4(v11, v5), *(uint128_u *)&local_6cc[164], 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_6cc[68] = v24;
        v25 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
        *(uint128_t *)&local_6cc[52] = v27;
        *(uint128_t *)&local_6cc[84] = v28;
        *(uint128_t *)&local_6cc[116] = v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v27)));
        *(uint128_t *)&local_6cc[4] = v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v27)));
        *(uint128_t *)&local_6cc[20] = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        v29 = v_shuffle32x4(v_fmul32x4(v23, v1), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v23, v2), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v23, v3), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        *(uint128_t *)&local_6cc[132] = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v35 = *(uint16_u *)(((char *)(sub_145073c10())) + 548);
        *(uint128_t *)&local_6cc[36] = v34;
        local_598 = v34;
        v36 = (v35 & 0xc) != 0;
        sub_140316b40(((struct s_140316b40_0 *)(local_288)), a2, 0, &local_598, 8192, 4, 0, 0);
        *(uint16_u *)&local_270[72] = 1030;
        *(uint8_t *)&local_270[74] = 3;
        sub_1451621d0(((struct s_1451621c0_0 *)(local_288)), 1);
        *(uint16_u *)&local_270[80] = 1028;
        sub_1451621c0(((struct s_1451621c0_0 *)(local_288)), 1);
        *(uint16_u *)&local_270[78] = 771;
        sub_14507a110(((struct s_1400776a0_33 *)(local_288)), 1);
        *(uint16_u *)&local_270[76] = 516;
        *(uint16_u *)&local_270[82] = 771;
        *(uint8_t *)&local_270[84] = (*(uint8_t *)&local_270[84] & 0xfe) | v36;
        v37 = a1->f0x70c_32;
        v38 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x738_32));
        v39 = (uint128_t)as_u32(v38 * 0.005555555f);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (uint128_t)as_u32(v38 * 0.008726646f);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v43 = v_sitof32x4(v42);
        v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
        v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = v42 & u128(0x100000001, 0x100000001);
        v49 = v_select32x4(v_eq32x4(v48, 0), v46, v47);
        v50 = v_select32x4(v_sub32x4(0, v48), v46, v47);
        v51 = v_fmul32x4(v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_6cc[4]);
        v52 = v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v49, v49)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x71c_32));
        v54 = (uint128_t)as_u32(v53 * 0.005555555f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(v53 * 0.008726646f);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v62, v61);
        v65 = v_select32x4(v_sub32x4(0, v63), v62, v61);
        v66 = (uint32_t)v51;
        v67 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_6cc[20]), v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
        v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
        v71 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v67, v_shuffle32x4(v52, v52, 3, 3, 7, 7)))));
        v72 = as_f32((uint32_t)sub_1402d18a0(v37, a1->f0x754_32));
        v73 = (uint128_t)as_u32(v72 * 0.005555555f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (uint128_t)as_u32(v72 * 0.008726646f);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v76 & u128(0x100000001, 0x100000001);
        v82 = *(uint128_t *)&local_6cc[116];
        *(uint64_u *)&local_6cc[100] = 0x8000000080000000;
        *(uint64_u *)&local_6cc[108] = 0x8000000080000000;
        v83 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_select32x4(v_eq32x4(v81, 0), v80, v83);
        v85 = v_select32x4(v_sub32x4(0, v81), v80, v83);
        v86 = (uint32_t)v71;
        v87 = v_shuffle32x4(v_fmul32x4(v82, v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v88 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
        v89 = v_shuffle32x4(v88, v87, 0, 5, 2, 7);
        v90 = v_shuffle32x4(v88, v87, 4, 1, 2, 7);
        local_5a8 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v90, v90, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle64x2(v87, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v87))));
        sub_1412d2560(local_288, &local_5a8);
        sub_143401a90(((struct s_1400bf940_16 *)(local_288)));
        sub_1405514f0(a1);
        sub_1451d3090(a3, ((struct s_140315ed0_1 *)(local_288)));
        v91 = sub_1408a62e0(a1->f0x550_32);
        v92 = (uint8_t)v91 != 0;
        if (v92) {
            v93 = 0x3e4ccccd;
        } else {
            v93 = 0xbecccccd;
        }
        v94 = *(uint128_t *)&local_6cc[132];
        if (v92) {
            v95 = -0.3f;
        } else {
            v95 = -0.6f;
        }
        v96 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) - v95);
        v97 = rcpps(u128(0x3f6666673f666667, 0x3f6666673f666667));
        v98 = v_fmuladd32x4(u128(0xbee66666bee66666, 0xbee66666bee66666), *(uint128_u *)&local_6cc[20], v_fmuladd32x4(0, *(uint128_t *)&local_6cc[4], v_fmuladd32x4(v82, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x3f6666673f666667, 0x3f6666673f666667), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v_shuffle32x4(v96, v96, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0)), *(uint128_u *)&local_6cc[36])));
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) == 0) {
            v99 = (uint64_t)local_288;
            v100 = (uint32_t)v91;
            v101 = u128(0x3f80000000000000, 0x0);
        } else {
            *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_4e8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_4e8 = 0x3f800000;
            *(uint32_u *)&local_4e8[20] = 0x3f800000;
            *(uint32_u *)&local_4e8[40] = 0x3f800000;
            *(v256_u *)&local_558[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_558 = v256(0, 0, 0, 0);
            v102 = sub_144d9fa40(a2->f0x9c_32);
            if (v102 == 0) {
                v103 = 0;
                v104 = 0;
                v99 = (uint64_t)local_288;
            } else {
                v105 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
                v106 = v105 * 3;
                v107 = (void *)(v102 + v106);
                v108 = *(uint8_t *)(((char *)(v107)) + 24);
                if (v108 != 30) {
                    v109 = v108;
                } else {
                    v110 = *(uint8_t *)(((char *)(v107)) + 25);
                    if (v110 != 30) {
                        v109 = v110;
                    } else {
                        v111 = *(uint8_t *)(((char *)(v107)) + 26);
                        if (v111 != 30) {
                            v109 = v111;
                        } else {
                            v112 = *(uint8_t *)(((char *)(v107)) + 27);
                            if (v112 != 30) {
                                v109 = v112;
                            } else {
                                v113 = *(uint8_t *)(((char *)(v107)) + 28);
                                if (v113 != 30) {
                                    v109 = v113;
                                } else {
                                    v114 = *(uint8_t *)(((char *)(v107)) + 29);
                                    if (v114 == 30) {
                                        v103 = 0;
                                        v104 = 0;
                                        v99 = (uint64_t)local_288;
                                        goto L_b34;
                                    }
                                    v109 = v114;
                                }
                            }
                        }
                    }
                }
                v115 = ((struct s_14016d040_0 *)(*(ptr_u *)(v102 + ((uint64_t)v109 << 3) + 160)));
                if (v115 == NULL) {
                    v103 = 0;
                    v104 = 0;
                    v99 = (uint64_t)local_288;
                } else {
                    v116 = v92 ? (uint32_t)0xa49bbd43 : 0xb35aba83;
                    sub_14016d040(v115, ((struct s_1400095e0_35 *)(local_610)));
                    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_610[8])), v116, local_6cc) != 0) {
                        sub_1453fe500(((struct s_1405668f0_0 *)(local_610)), *(uint32_u *)local_6cc, local_4e8);
                    }
                    v117 = (uint8_t)sub_1408a62e0(a1->f0x550_32) != 0 ? (uint32_t)0x3363e579 : 0x295d8f8;
                    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_610[8])), v117, &local_6d0) == 0) {
                        v103 = 0;
                        v99 = (uint64_t)local_610;
                    } else {
                        sub_1453fe500(((struct s_1405668f0_0 *)(local_610)), local_6d0, local_558);
                        v103 = *(uint128_t *)&local_558[48];
                        v99 = (uint64_t)local_558;
                    }
                    sub_144e2aa90(local_610);
                    v104 = *(uint128_t *)&local_4e8[48];
                }
            }
        L_b34:
            v118 = *(uint128_t *)&local_6cc[52];
            v119 = *(uint128_t *)&local_6cc[84];
            v120 = v_fsub32x4(v103, v104);
            *(uint128_t *)&local_6cc[4] = v98;
            v121 = v_fmuladd32x4(0, v119, v_fmuladd32x4(0, v118, *(uint128_u *)&local_6cc[68]));
            v122 = v_fsub32x4(v103, v98);
            v123 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
            v126 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v127 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))), v120);
            v130 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))), v122);
            v131 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
            v132 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
            v133 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
            v134 = v_fmuladd32x4(v_fneg32x4(v126), v133, v_fmul32x4(v132, v125));
            v135 = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v134, v134, 2, 0, 5, 7), v_fmul32x4(v133, v_shuffle32x4(v134, v134, 1, 2, 4, 7)));
            v136 = v_fmuladd32x4(v_fneg32x4(v133), v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v132));
            v137 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = rsqrtps(v139);
            v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v130);
            v142 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = rsqrtps(v144);
            v146 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_fmul32x4(v135, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
            v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v150 = rsqrtps(v149);
            v151 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v136);
            v152 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
            v153 = v_fneg32x4(v152);
            v154 = v_fmuladd32x4(v153, v126, v_fmul32x4(v131, v125));
            v155 = v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v154, v154, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v154, v154, 1, 2, 4, 7), v152));
            v156 = v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v131));
            v157 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = rsqrtps(v159);
            v161 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v129);
            v162 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
            v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = rsqrtps(v164);
            v166 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v155);
            v167 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = rsqrtps(v169);
            v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v156);
            v172 = v_shuffle32x4(v166, v_shuffle32x4(v171, v161, 0, 5, 2, 3), 4, 5, 2, 3);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 6), v_shuffle32x4(v172, v172, 1, 2, 4, 5));
            v174 = v_fadd32x4(v173, v_shuffle32x4(v172, v172, 0, 1, 6, 4));
            v175 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v172, v173), v174, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v176 = v_shuffle32x4(v_shuffle32x4(v171, v161, 4, 5, 2, 3), v166, 0, 5, 2, 3);
            v177 = v_shuffle32x4(v176, v176, 1, 2, 4, 4);
            v178 = rsqrtps(v175);
            v179 = v_shuffle32x4(v161, v161, 1, 1, 5, 5);
            v180 = v_shuffle32x4(v166, v166, 2, 2, 6, 6);
            v181 = v_shuffle32x4(v_shuffle32x4(v161, v166, 4, 5, 2, 3), v171, 2, 0, 5, 4);
            v182 = (uint32_t)v171;
            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
            v184 = v_fadd32x4(v181, v177);
            v185 = v_fsub32x4(v181, v177);
            v186 = v_shuffle32x4(v184, v185, 4, 1, 2, 3);
            v187 = v_shuffle32x4(v184, v185, 0, 5, 2, 3);
            v188 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v189 = (uint32_t)v188;
            v190 = *(uint128_t *)&local_6cc[100];
            v191 = (uint32_t)v_fcmp_olt32x4(0, v174);
            v192 = v_select32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v188, v188, 3, 3, 7, 7), v_shuffle32x4(v185, v175, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v183, v180) & v_fcmp_olt32x4(v179, v180), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v184, v185, 1, 0, 6, 6), v175, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v183, v179), v_fmul32x4(v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v187, v187, 1, 2), v175, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v186, v186, 0, 2, 5, 4), v175, 4, 1, 2, 3)))));
            v193 = v_shuffle32x4(v_shuffle32x4(v151, v141, 4, 5, 2, 3), v148, 0, 5, 2, 3);
            v194 = v_shuffle32x4(v148, v_shuffle32x4(v151, v141, 0, 5, 2, 3), 4, 5, 2, 3);
            v195 = v_shuffle32x4(v193, v193, 1, 2, 4, 4);
            v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 6), v_shuffle32x4(v194, v194, 1, 2, 4, 5));
            v197 = v_fadd32x4(v196, v_shuffle32x4(v194, v194, 0, 1, 6, 4));
            v198 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v194, v196), v197, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v199 = rsqrtps(v198);
            v200 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
            v201 = v_shuffle32x4(v148, v148, 2, 2, 6, 6);
            v202 = v_shuffle32x4(v_shuffle32x4(v141, v148, 4, 5, 2, 3), v151, 2, 0, 5, 4);
            v203 = (uint32_t)v151;
            v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
            v205 = v_fadd32x4(v202, v195);
            v206 = v_fsub32x4(v202, v195);
            v207 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v208 = v_shuffle32x4(v205, v206, 4, 1, 2, 3);
            v209 = v_shuffle32x4(v205, v206, 0, 5, 2, 3);
            v210 = (uint32_t)v207;
            v211 = (uint32_t)v_fcmp_olt32x4(0, v197);
            v212 = v_shuffle32x4(v190 ^ v192, v192, 0, 1, 2, 7);
            v213 = *(uint32_u *)local_4e8;
            v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
            v215 = v_select32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v207, v207, 3, 3, 7, 7), v_shuffle32x4(v206, v198, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v204, v201) & v_fcmp_olt32x4(v200, v201), v_fmul32x4(v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v205, v206, 1, 0, 6, 6), v198, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v204, v200), v_fmul32x4(v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v209, v209, 1, 2), v198, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v208, v208, 0, 2, 5, 4), v198, 4, 1, 2, 3)))));
            v216 = v190 ^ v212;
            v217 = (uint32_t)v215;
            v218 = v_shuffle32x4(v216, v212, 0, 5, 2, 7);
            v219 = v_shuffle32x4(v216, v212, 4, 1, 2, 7);
            v220 = *(uint128_t *)&local_4e8[16];
            v221 = *(uint128_t *)&local_4e8[32];
            v222 = v_fmuladd32x4(v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_shuffle32x4(v219, v219, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_shuffle64x2(v212, v216, 1, 2), v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle32x4(v218, v218, 3, 2, 5, 4), v_fmul32x4(v212, v_shuffle32x4(v215, v215, 3, 3, 7, 7)))));
            v223 = *(uint128_t *)local_4e8;
            v224 = v_shuffle32x4(v221, v_shuffle32x4(v223, v220, 0, 5, 2, 3), 4, 5, 2, 3);
            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 2, 0, 5, 6), v_shuffle32x4(v224, v224, 1, 2, 4, 5));
            v226 = v_fadd32x4(v225, v_shuffle32x4(v224, v224, 0, 1, 6, 4));
            v227 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v224, v225), v226, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v228 = (uint32_t)v_fcmp_olt32x4(0, v226);
            v98 = *(uint128_t *)&local_6cc[4];
            v229 = rsqrtps(v227);
            v230 = v_shuffle32x4(v_shuffle32x4(v220, v221, 4, 5, 2, 3), v223, 2, 0, 5, 4);
            v231 = v_shuffle32x4(v_shuffle32x4(v223, v220, 4, 5, 2, 3), v221, 0, 5, 2, 3);
            v232 = v_shuffle32x4(v231, v231, 1, 2, 4, 4);
            v233 = v_fadd32x4(v230, v232);
            v234 = v_fsub32x4(v230, v232);
            v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v236 = v_shuffle32x4(v233, v234, 0, 5, 2, 3);
            v237 = v_shuffle32x4(v233, v234, 4, 1, 2, 3);
            v238 = (uint32_t)v235;
            v239 = (uint32_t)v222;
            v240 = *(uint32_u *)&local_4e8[20];
            v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
            v242 = *(uint32_u *)&local_4e8[40];
            v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
            v244 = v_select32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v235, v235, 3, 3, 7, 7), v_shuffle32x4(v234, v227, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v214, v243) & v_fcmp_olt32x4(v241, v243), v_fmul32x4(v_shuffle32x4(v235, v235, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v233, v234, 1, 0, 6, 6), v227, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v214, v241), v_fmul32x4(v_shuffle32x4(v235, v235, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v236, v236, 1, 2), v227, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v237, v237, 0, 2, 5, 4), v227, 4, 1, 2, 3)))));
            v245 = v190 ^ v244;
            v246 = v_shuffle32x4(v245, v244, 0, 5, 2, 7);
            v247 = v_shuffle32x4(v245, v244, 4, 1, 2, 7);
            v100 = (uint32_t)sub_1408a62e0(a1->f0x550_32);
            v101 = v_fmuladd32x4(v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_shuffle32x4(v247, v247, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_shuffle64x2(v244, v245, 1, 2), v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v246, v246, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v222, v222, 3, 3, 7, 7), v244))));
        }
        v248 = (v99 & 0xffffffffffffff00) | (uint8_t)v36;
        local_5c8 = v98;
        local_5b8 = v101;
        sub_143401b50(((struct s_143401aa0_0 *)(local_4e8)), (uint8_t)v100 ^ 1, a2, 0, ((uint64_t)(&local_5c8)), ((uint64_t)(&local_5b8)), 8448);
        *(uint8_t *)&local_4e8[207] = v248 + 4;
        *(uint8_t *)&local_4e8[208] = 4;
        *(uint8_t *)&local_4e8[204] = 1;
        sub_1451d3090(a3, ((struct s_140315ed0_1 *)(local_4e8)));
        local_5d8 = *(uint128_t *)&local_6cc[36];
        sub_143088b00(((struct class_1462e6510 *)(a1->f0x10_64)), &local_5d8, v36);
        v7 = (v100 & 0xffffffffffffff00) | 1;
        sub_143088800(a2, v9, 1);
        return v7;
    }
    v249 = (struct s_1430873e0_32 *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    v250 = (struct s_1430873e0_33 *)sub_144eb0860();
    if (v249 != NULL && (v250->f0x155_8 & 8) != 0) {
        v251 = (v249->f0x29c_8 & 2) != 0 ? (uint64_t)v249 + 208 : (uint64_t)v249 + 32;
        v252 = *(uint128_t *)(v251 + 48);
        v253 = *(uint128_t *)v251;
        v254 = *(uint128_t *)(v251 + 16);
        v255 = *(uint128_t *)(v251 + 32);
        v256 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v252, v252, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v257 = v_fmuladd32x4(v_shuffle64x2(v256, v256, 1, 3), 0x4200000042000000, v252);
        v258 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v259 = v_fround_rtz32x4(v_fmul32x4(v257, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v258), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v258, v258)));
        v260 = v_truncsats32to16x4(v_ftosi_rtz32x4(v259));
        v261 = v_shuffle32x4(v_shuffle32x4(v257, v_fmuladd32x4(v_fneg32x4(v259), u128(0x4200000042000000, 0x4200000042000000), v257), 4, 5, 2, 3), ((uint128_t)v260 << 64) | v260, 0, 1, 2, 4);
        *(uint128_t *)&local_6cc[148] = v_sub16x8(v261, v5);
        v262 = v_shuffle32x4(v_fsub32x4(v261, v5), *(uint128_u *)&local_6cc[148], 0, 1, 2, 7);
        local_568 = u128(0x4170000041700000, 0x4170000041700000);
        local_5e8 = *(uint128_t *)v4;
        if ((uint8_t)sub_143626920(&local_5e8, &local_568) != 0) {
            v263 = (uint32_t)v255;
            v264 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
            v265 = v_shuffle32x4(v_shuffle32x4(v1, v3, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v266 = v_shuffle32x4(v1, v3, 0, 4, 1, 5);
            v267 = v_shuffle32x4(v266, v264, 2, 6, 3, 7);
            v268 = v_shuffle32x4(v266, v264, 0, 4, 1, 5);
            v269 = (uint32_t)v254;
            v270 = (uint32_t)v253;
            v271 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v262, v262, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v272 = v_fmuladd32x4(v_shuffle64x2(v271, v271, 1, 3), 0x4200000042000000, v262);
            v273 = v_shuffle32x4(v_fmul32x4(v1, v272), 0, 0, 1, 2, 7);
            v274 = v_shuffle32x4(v_fmul32x4(v272, v3), 0, 0, 1, 2, 7);
            v275 = v_shuffle32x4(v_fmul32x4(v272, v2), 0, 0, 1, 2, 7);
            v276 = v_fadd32x4(v_shuffle32x4(v274, v275, 0, 2, 4, 6), v_shuffle32x4(v274, v275, 1, 3, 5, 7));
            v277 = v_fadd32x4(v_shuffle32x4(v273, v275, 0, 2, 4, 6), v_shuffle32x4(v273, v275, 1, 3, 5, 7));
            v278 = v_fmuladd32x4(v_fmuladd32x4(v265, v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v268))), u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a), v_fmuladd32x4(v_fmuladd32x4(v265, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v268))), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(v_fmuladd32x4(v265, v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v268))), u128(0x3e23d70a3e23d70a, 0x3e23d70a3e23d70a), v_fadd32x4(v_shuffle32x4(v277, v276, 0, 2, 4, 6), v_shuffle32x4(v277, v276, 1, 3, 5, 7)))));
            local_578 = v278;
            sub_140316b40(((struct s_140316b40_0 *)(local_558)), a2, 0, &local_578, 192, 4, 0, 0);
            *(uint16_u *)&local_558[104] = 771;
            *(uint8_t *)&local_558[96] = 4;
            *(uint16_u *)&local_558[84] = 0xffff;
            sub_1452a2590(((struct s_1452a2590_0 *)(local_288)));
            *(uint32_u *)&local_270[120] = 0x74968303;
            local_588 = v278;
            sub_145338810(((struct s_1401013c0_1 *)(local_288)), &local_588);
            sub_14177a140(((struct s_140762e30_33 *)(local_288)), ((struct s_1400df830_33 *)(local_558)));
            sub_14048acc0(((struct s_14048acc0_0 *)(local_4e8)), 0, 154, ((struct s_14048acc0_3 *)(local_288)), 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 1512, ((struct s_1401013c0_1 *)(local_4e8)), 1);
            sub_1452a2430(local_360);
            sub_1452a2430(local_100);
        }
        sub_143088800(a2, v249, 0);
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143088800(struct s_143088800_0 *a1, struct s_143088800_1 *a2, uint8_t a3)
{
    struct s_143088800_32 *v1;
    int32_t v2;
    uint64_t v3, v13, v23, v30;
    uint128_t v4, v6, v7, v9, v14, v16, v20, v24, v26;
    void *v5, *v11, *v21;
    uint32_t v8, v12, v18, v19, v22, v28, v31;
    struct s_143088800_33 *v10, *v15, *v25;
    bool v17, v27;
    struct s_143088800_34 *v29;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_209;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e0[56];
    uint8_t local_1a8[8];
    uint64_t local_a8;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0xc_32;
    v3 = (a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208;
    if (v2 < 1) {
        return;
    }
    v4 = *(uint128_t *)(v3 + 48);
    v5 = (void *)(v3 + 16);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    if (a3 == 0) {
        v8 = 0;
        v9 = 0xbf800000;
        v10 = NULL;
        do {
            v11 = (void *)v1->f0x0_64;
            v12 = v8 & 0x1ffff;
            if (((v11 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
            v13 = v12 * v1->f0x8_32;
            v14 = *(uint128_t *)v5;
            local_208 = v7;
            v15 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v13));
            local_1f8 = v14;
            v16 = sub_1427117c0(v15, a1, &local_208, &local_1f8, 0x41a00000);
            v17 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v16) & (uint32_t)v_fcmp_olt32x4(v9, v16)) & 1) != 0;
            if (!v17) {
                v16 = v9;
            }
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
            v9 = v16;
            v10 = v17 ? v15 : v10;
        continue_b12:
            v18 = v8 + 1;
            v8 = v18;
        } while ((uint32_t)v2 != v8);
    } else {
        v19 = 0;
        v20 = 0xbf800000;
        v10 = NULL;
        do {
            v21 = (void *)v1->f0x0_64;
            v22 = v19 & 0x1ffff;
            if (((v21 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v22 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
            v23 = v22 * v1->f0x8_32;
            v24 = *(uint128_t *)v5;
            local_208 = v7;
            v25 = ((struct s_1400016d0_33 *)(((char *)(v21)) + v23));
            local_1f8 = v24;
            v26 = sub_1427117c0(v25, a1, &local_208, &local_1f8, 0x40a00000);
            v27 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v26) & (uint32_t)v_fcmp_olt32x4(v20, v26)) & 1) != 0;
            if (!v27) {
                v26 = v20;
            }
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
            v20 = v26;
            v10 = v27 ? v25 : v10;
        continue_b6:
            v28 = v19 + 1;
            v19 = v28;
        } while ((uint32_t)v2 != v19);
    }
    if (v10 == NULL) {
        return;
    }
    v29 = (struct s_143088800_34 *)sub_144f3aef0(v10->f0x9c_32);
    if (v29 == NULL) {
        return;
    }
    sub_1453aaed0(local_1a8, a1->f0x9c_32);
    v30 = sub_1453aaea0(((void *)(v29->f0x4a8_64)), v29->f0x4b0_16, 100, *(uint8_t *)local_1a8);
    if ((uint32_t)sub_144dc06c0((uint32_t)v30) >= 2001) {
        sub_1427116c0(((struct class_14629e000 *)(local_1a8)), a1, v10);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1e0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_1e0)));
        v31 = *(uint32_u *)&g_14abbef40;
        sub_1453aaed0(&local_209, a1->f0x9c_32);
        sub_140733e00(((struct s_140733e00_0 *)(((char *)((void *)v29)) + 1192)), 100, local_209, v31);
        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
        v32 = (struct s_1450cb0e0_0 *)local_a8;
        if (v32 != NULL) {
            sub_1450cb0e0(v32, &local_a8);
        }
        local_a8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    }
    return;
}

void sub_143088b00(struct s_143088b00_0 *a1, void *a2, uint8_t a3)
{
    struct s_143088b00_32 *v1;
    uint32_t v2, v10, v12, v13, v14;
    uint64_t v3, v6, v22, v24, v30, v192, v194;
    void *v4, *v21;
    struct s_144d9e2f0_0 *v5;
    uint128_t v7, v8, v16, v17, v18, v19, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191;
    struct s_140047dc0_0 *v9;
    int32_t v11, v20;
    struct s_143088b00_33 *v15;
    int16_t v23;
    v256_t v25;
    uint8_t v29, v193;
    float v176;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint64_t local_3a0;
    uint64_t local_398;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_37c[116];
    uint8_t local_308[64];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[209];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_143088b00_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = ((uint64_t)(sub_14531ddb0(v2)));
    if (v3 == 0) {
        return;
    }
    v4 = (void *)sub_144d9fa40(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144d9e2f0_0 *)sub_145146ef0(v4, 0xe61c5647, 1, 1);
    if (v5 == NULL) {
        return;
    }
    local_3a0 = (uint64_t)a1;
    *(uint8_t *)local_3c8 = a3;
    local_398 = v3;
    v6 = sub_1431a82c0(v5);
    ((void (*)(FD_ANYARGS))sub_1431a8310)(v5,   &v7);
    ((void (*)(FD_ANYARGS))sub_1431a8280)(v5,   &v8);
    local_3d0 = (uint32_t)sub_1431a8150(v5);
    local_3cc = (uint32_t)sub_1431a81f0(v5);
    *(uint32_u *)local_37c = 0xffffffff;
    local_380 = 0xffffffff;
    local_384 = 0xffffffff;
    local_388 = 0xffffffff;
    local_38c = 0xffffffff;
    v9 = (struct s_140047dc0_0 *)v1->f0x18_64;
    sub_140047dc0(v9, (uint32_t)v6 == 0 ? (uint32_t)0xa2415a22 : 0xa24eecbb, local_37c);
    sub_140047dc0(v9, 0x2546b0e4, &local_380);
    sub_140047dc0(v9, 0x3363e579, &local_384);
    sub_140047dc0(v9, 0xa49bbd43, &local_388);
    sub_140047dc0(v9, 0xb14f571a, &local_38c);
    v10 = *(uint32_u *)local_37c;
    v11 = local_380;
    v12 = local_384;
    v13 = local_388;
    v14 = local_38c;
    if (((v14 != -1) & ((v13 != 0) & (v12 != -1) & ((v11 != -1) & (v10 != -1)))) != 1) {
        return;
    }
    *(uint64_u *)local_3b8 = v11;
    sub_144ec0a70(v1, v12, local_1a8);
    sub_144ec0a70(v1, v13, local_308);
    sub_144ec0a70(v1, v14, local_128);
    v15 = (struct s_143088b00_33 *)local_398;
    v16 = sub_1400e2fa0(((struct s_1400776a0_33 *)(v15->f0xd0_64)), v15->f0x5f0_32, 0);
    v17 = v_shuffle32x4(v16, v16, -1, -1, 4, -1);
    sub_144ec0a70(v1, v10, local_168);
    v18 = *(uint128_t *)&local_168[48];
    v19 = (uint32_t)v7;
    v20 = v1->f0x1d8_32;
    v21 = (void *)v1->f0x0_64;
    v22 = *(uint64_u *)local_3b8;
    *(uint128_t *)&local_37c[4] = v8;
    v23 = *(uint16_u *)(((char *)(v21)) + (int64_t)v20 * 96 + (v22 << 1) + 48);
    *(uint128_t *)&local_37c[100] = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(v18, *(uint128_u *)&local_128[48]), *(uint128_u *)&local_308[48]);
    if (v23 == -1) {
        sub_144da5ae0(v1, local_288, (uint32_t)v11);
    } else {
        v24 = (int64_t)v23 * 48 + ((uint64_t)v21 + (uint64_t)(uint32_t)v20 * 48);
        v25 = *(v256_u *)(v24 + 48);
        *(v256_u *)&local_288[16] = *(v256_u *)(v24 + 64);
        *(v256_u *)local_288 = v25;
    }
    v26 = *(uint128_t *)local_288;
    v27 = *(uint32_u *)&local_288[12];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = *(uint8_t *)local_3c8;
    *(uint128_t *)local_3c8 = v17;
    v30 = local_3cc;
    v31 = v_fadd32x4(v26, v26);
    v32 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v28));
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v35, v_fmul32x4(v32, v31));
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v39 = v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v41 = v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v44 = *(uint128_t *)&local_1a8[48];
    *(uint128_t *)&local_37c[68] = v39;
    v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    *(uint128_t *)&local_37c[84] = v40;
    v47 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v48), v47, v_fmul32x4(v46, v45));
    v50 = v_fmuladd32x4(v_fneg32x4(v43), v45, v_fmul32x4(v48, v42));
    *(uint128_t *)local_3b8 = v44;
    v51 = v_fmuladd32x4(v_fneg32x4(v46), v42, v_fmul32x4(v43, v47));
    v52 = v_shuffle32x4(v_fmul32x4(v39, v49), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rcpps(v54);
    v56 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v_fsub32x4(v_fadd32x4(v17, v_shuffle32x4(0, v44, 0, 1, 6, 3)), *(uint128_u *)a2));
    v58 = v_shuffle32x4(v50, v49, 0, 4, 1, 5);
    v59 = (uint32_t)v57;
    v60 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v49, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v56, 0, 4, 1, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v61 = (uint32_t)v60;
    v62 = v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v60, v60, 2, 2, 6, 6), 0, 4, 1, 5);
    v63 = v_fmul32x4(v60, v60);
    v64 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
    v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(0, v64), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v64), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 4, 1, 5);
    v69 = rcpps(v68);
    *(uint64_u *)&local_37c[52] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_37c[60] = 0x7fffffff7fffffff;
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v62);
    v71 = rcpps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_37c[36] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_37c[44] = 0x3fc90fdb3fc90fdb;
    v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v73)));
    v77 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v68, v77), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v77), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76)), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92)), u128(0x3f060a923f060a92, 0x3f060a923f060a92));
    v79 = (uint128_t)as_u32(as_f32((uint32_t)v78) * 0.31830987f);
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v82 = v_sitof32x4(v81);
    v83 = (uint128_t)as_u32(as_f32((uint32_t)v78) * 0.5f);
    v84 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v83, v83, 0, 0, 0, 0)));
    v85 = v_fmul32x4(v84, v84);
    v86 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
    *(uint64_u *)&local_37c[20] = 0x100000001;
    *(uint64_u *)&local_37c[28] = 0x100000001;
    v87 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v81 & u128(0x100000001, 0x100000001);
    v89 = v_select32x4(v_eq32x4(v88, 0), v86, v87);
    v90 = v_select32x4(v_sub32x4(0, v88), v86, v87);
    v91 = v_eq32x4(v89, v89);
    v92 = v_select32x4(v_eq32x4(v_sub32x4(v81, v91) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
    v93 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
    v94 = v_fmul32x4(v93, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v95 = v_ftosi_rtz32x4(v_fadd32x4((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v94));
    v96 = v_sitof32x4(v95);
    v97 = v_fmuladd32x4(v96, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v96, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v93)));
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmuladd32x4(v_fmul32x4(v98, v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v97);
    v100 = *(uint128_t *)local_3b8;
    v101 = v95 & u128(0x100000001, 0x100000001);
    v102 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v103 = v_select32x4(v_eq32x4(v101, 0), v99, v102);
    v104 = v_select32x4(v_sub32x4(0, v101), v99, v102);
    v105 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_37c[68]);
    v106 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v95 & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_37c[84]), v_select32x4(v_eq32x4(v_sub32x4(v95, v91) & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v107 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
    v108 = (uint32_t)v105;
    v109 = v_shuffle32x4(v107, v106, 0, 5, 2, 7);
    v110 = v_shuffle32x4(v107, v106, 4, 1, 2, 7);
    v111 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle64x2(v106, v107, 1, 2), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fmul32x4(v106, v_shuffle32x4(v92, v92, 3, 3, 7, 7)))));
    v112 = v_fsub32x4(*(uint128_t *)&local_308[48], v100);
    v113 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
    v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = rsqrtps(v116);
    v118 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117);
    v119 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v116) & v_fmul32x4(v118, v112);
    v120 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    v121 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v120, v_shuffle32x4(v119, v119, 2, 0, 5, 7)));
    v122 = v_fadd32x4(v121, v121);
    v123 = *(uint128_t *)&local_308[32];
    v124 = *(uint128_t *)local_308;
    v125 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
    v126 = *(uint128_t *)&local_308[16];
    v127 = v_fmuladd32x4(v_fneg32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v118, v116)), v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v120))), v_fmuladd32x4(v_fneg32x4(v125), v122, v_fneg32x4(v119))), v100);
    v128 = v_shuffle32x4(v123, v_shuffle32x4(v124, v126, 0, 5, 2, 3), 4, 5, 2, 3);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 6), v_shuffle32x4(v128, v128, 1, 2, 4, 5));
    v130 = v_fadd32x4(v129, v_shuffle32x4(v128, v128, 0, 1, 6, 4));
    v131 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v128, v129), v130, 0, 1, 2, 7));
    v132 = *(uint32_u *)&local_308[20];
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = (uint32_t)v_fcmp_olt32x4(0, v130);
    v135 = rsqrtps(v131);
    v136 = v_shuffle32x4(v_shuffle32x4(v126, v123, 4, 5, 2, 3), v124, 2, 0, 5, 4);
    v137 = v_shuffle32x4(v_shuffle32x4(v124, v126, 4, 5, 2, 3), v123, 0, 5, 2, 3);
    v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 4);
    v139 = v_fadd32x4(v136, v138);
    v140 = v_fsub32x4(v136, v138);
    v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v142 = *(uint32_u *)local_308;
    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
    v144 = v_shuffle32x4(v139, v140, 4, 1, 2, 3);
    v145 = (uint32_t)v141;
    v146 = v_shuffle32x4(v139, v140, 0, 5, 2, 3);
    v147 = (uint32_t)v111;
    v148 = *(uint32_u *)&local_308[40];
    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
    v150 = v_select32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v141, v141, 3, 3, 7, 7), v_shuffle32x4(v140, v131, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v143, v149) & v_fcmp_olt32x4(v133, v149), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v139, v140, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v143, v133), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v146, v146, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v144, v144, 0, 2, 5, 4), v131, 4, 1, 2, 3)))));
    v151 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_2b8 = v150;
    v152 = v_shuffle32x4(v151, v150, 0, 5, 2, 7);
    v153 = v_shuffle32x4(v151, v150, 4, 1, 2, 7);
    v154 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v153, v153, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle64x2(v150, v151, 1, 2), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v152, v152, 3, 2, 5, 4), v_fmul32x4(v150, v125))));
    local_2c8 = v154;
    if ((uint8_t)sub_145180a40(&local_2b8, &local_2c8) == 0) {
        v155 = *(uint32_u *)&local_37c[4];
        v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    } else {
        v157 = v_fmul32x4(v150, v154);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v159 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)), 0), v154 ^ u128(0x8000000080000000, 0x8000000080000000), v154);
        v160 = v_fmul32x4(v150, v159);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v163 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v162), v162, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v164 = rsqrtps(v163);
        v165 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v163) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v163);
        v166 = rcpps(v162);
        v167 = v_fmul32x4(v165, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v166, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166));
        v168 = rcpps(v167);
        v169 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167 & *(uint128_u *)&local_37c[52]);
        v170 = v_select32x4(v169, v_fmuladd32x4(v_fmuladd32x4(v167, v168, u128(0xbf800000bf800000, 0xbf800000bf800000)), v168, v_fneg32x4(v168)), v167);
        v171 = v_fmul32x4(v170, v170);
        v172 = v_fmul32x4(v171, v171);
        v173 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v172, v172), v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v169 & ((v167 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_37c[36]), v170)));
        v174 = v165 ^ u128(0x8000000080000000, 0x8000000080000000);
        v175 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
        v176 = as_f32((uint32_t)*(uint128_t *)&local_37c[4]);
        v156 = v_shuffle32x4((uint128_t)as_u32(v176), (uint128_t)as_u32(v176), 0, 0, 0, 0);
        v177 = (uint128_t)as_u32(1.0f - v176);
        v178 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v162, v175), v_select32x4(v_fcmp_olt32x4(v174, v165), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v162, v175), v_fadd32x4(v173, v_select32x4(v_fcmp_olt32x4(v165, v174), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v173)), v_shuffle32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v156, 0, 4, 1, 5));
        v179 = v_fround_rne32x4(v_fmul32x4(v178, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v180 = v_fmuladd32x4(v179, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v178);
        v181 = v_fmul32x4(v180, v180);
        v182 = v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v183 = rcpps(v165);
        v184 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v179) & *(uint128_u *)&local_37c[20], 0), v_fmul32x4(v182, v180), v_fmuladd32x4(v_fneg32x4(v180), v182, u128(0x8000000080000000, 0x8000000080000000))));
        v185 = (uint32_t)v184;
        v186 = v_fmuladd32x4(v159, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v150, v_shuffle32x4(v185, v185, 0, 0, 0, 0)));
        v187 = v_fmul32x4(v186, v186);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = rsqrtps(v189);
        v154 = v_select32x4(v_fcmp_oeq32x4(v165, v174), v150, v_fmul32x4(v186, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190)));
    }
    v191 = *(uint128_t *)&local_37c[100];
    v192 = local_3a0;
    local_298 = v154;
    local_2a8 = v_fadd32x4(v_fmuladd32x4(v156, v_fsub32x4(v127, v191), v191), *(uint128_u *)local_3c8);
    sub_143401b50(((struct s_143401aa0_0 *)(local_288)), 0, ((void *)(v192)), 0, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), 8464);
    if (v29 != 0) {
        v193 = 5;
    } else {
        v194 = local_3d0;
        v193 = *(uint8_t *)(g_1463c04b0 + (v194 << 2));
    }
    *(uint8_t *)&local_288[207] = v193;
    *(uint8_t *)&local_288[208] = *(uint8_t *)(g_1463c04b0 + (v30 << 2));
    *(uint8_t *)&local_288[204] = 1;
    sub_1451d3090(((struct class_146401200 *)(v15)), ((struct s_140315ed0_1 *)(local_288)));
    return;
}
