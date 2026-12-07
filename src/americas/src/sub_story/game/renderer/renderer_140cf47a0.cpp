#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140824820.h"
#include "americas/src/sub_story/game/peds/peds_140824930.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/script/script_140c9a3c0.h"
#include "americas/src/sub_story/game/task/ai_140cf8030.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/network/network_14190d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/peds/peds_1453edf20.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"

int8_t sub_140cf47a0(struct s_140cf47a0_0 *a1, struct s_140cf47a0_1 *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v204, *v217, *v222, *v317;
    uint32_t v5, v8, v9, v10, v11, v186, v187, v190, v191, v193, v197, v200, v201, v206, v207, v208, v212,
        v213, v215;
    uint64_t v6, v17, v34, v53, v111, v180, v188, v189, v192, v195, v202, v203, v205, v210, v216, v220,
        v251, v255;
    struct s_140cf47a0_32 *v7;
    struct s_140cf47a0_33 *v12, *v87, *v149, *v152, *v184, *v221, *v224, *v310, *v312, *v321, *v325;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v54, v55, v56, v57, v60, v62, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v150, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181,
        v182, v183, v223, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v254,
        v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v311, v314, v315, v318, v319, v320, v322, v323, v324, v326;
    float v58, v59, v61, v63, v65, v199, v281, v313, v316;
    struct s_140cf47a0_34 *v185;
    struct s_140cf47a0_35 *v194;
    bool v196, v211;
    struct s_140cf47a0_36 *v198;
    struct s_140cf47a0_37 *v209;
    struct s_140cf47a0_38 *v214;
    uint64_t v218, v219;
    v256_t v256, v257, v327;
    uint32_t local_38c;
    uint8_t local_388[80];
    uint8_t local_338[64];
    uint8_t local_2f8[48];
    uint8_t local_2c8[128];
    uint128_t local_248;
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[64];
    uint8_t local_128[64];

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
    v1 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v1 = 0;
    v2 = ((char *)((void *)a2)) + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
    v3 = ((char *)(a3)) + 16;
    *(uint128_t *)v3 = 0;
    v4 = ((char *)(a3)) + 32;
    *(uint64_u *)v4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
    v5 = a1->f0x2b0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    v9 = (v8 >> 17) & 0x3ff;
    if (v9 != v5 >> 22) {
        return 0;
    }
    v10 = v7->f0x30_32;
    v11 = v8 & v10;
    if (v11 != v10 || v7->f0x0_64 == 0) {
        return 0;
    }
    v12 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
    if (v12 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 30))(v12, v7, v11, v9)   == 0) {
        return 0;
    }
    sub_140cf5e60(a1, &local_248);
    sub_140cf5e20(a1, &local_1d8);
    v13 = local_1d8;
    v14 = local_248;
    *(uint128_t *)a2 = v14;
    *(uint128_t *)v1 = v13;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    sub_140cf5eb0(a1, ((struct s_14007c4d0_32 *)(local_338)));
    if ((a1->f0x484_8 & 1) != 0) {
        sub_140c9a3c0(a1, ((struct s_140006c10_32 *)(local_388)));
        v15 = *(uint128_t *)&local_388[16];
        v16 = *(uint128_t *)&local_338[16];
        v17 = *(uint64_u *)atan2f;
        *(uint128_t *)&local_2c8[112] = v_sub16x8(v15, v16);
        v18 = v_shuffle32x4(v_fsub32x4(v15, v16), *(uint128_u *)&local_2c8[112], 0, 1, 2, 7);
        v19 = *(uint128_t *)&local_338[32];
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v18);
        v22 = *(uint128_t *)local_338;
        v23 = v_shuffle32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v24));
        v27 = v_fadd32x4(v26, v26);
        v28 = *(uint32_u *)&local_338[12];
        v29 = rcpps(v19);
        v30 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24))), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fneg32x4(v21))), v_fmuladd32x4(v_fmuladd32x4(v29, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)));
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
        v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
        v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v35 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
        v38 = *(uint128_t *)v1;
        *(uint128_t *)&local_2c8[96] = v_sub16x8(v15, v38);
        v39 = v_shuffle32x4(v_fsub32x4(v15, v38), *(uint128_u *)&local_2c8[96], 0, 1, 2, 7);
        v40 = *(uint128_t *)v2;
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v39);
        v43 = *(uint128_t *)a2;
        v44 = v_shuffle32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
        v47 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v45));
        v48 = v_fadd32x4(v47, v47);
        v49 = rcpps(v40);
        v50 = a2->f0xc_32;
        v51 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45))), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fneg32x4(v42))), v_fmuladd32x4(v_fmuladd32x4(v49, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)));
        v52 = v_fround_rtz32x4(v_fmul32x4(v51, v32));
        v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v54 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v57 = ((fn_t)v17)(v56 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v56, v56, 1, 1, 3, 3), v56, v52);
        v58 = as_f32((uint32_t)v57) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v17))(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v37, v37, 1, 1, 3, 3)));
        v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v60 = fmodf(v59 + v58, 6.2831855f);
        v61 = as_f32((uint32_t)v60) - v59;
        v62 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32));
        if ((a1->f0x484_8 & 1) == 0 || (a1->f0x348_8 & 0x40) == 0) {
            v63 = 1.0f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1430ca500)(a1, v62,   &v64);
            v63 = as_f32((uint32_t)v64);
        }
        v65 = v63 * as_f32((uint32_t)v62);
        v66 = (uint128_t)as_u32(v65 * 0.31830987f);
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = (uint128_t)as_u32(v65 * 0.5f);
        v69 = (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v70 = v_ftosi_rtz32x4(v_fadd32x4(v67, v69));
        v71 = v_sitof32x4(v70);
        v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v68, v68, 0, 0, 0, 0)));
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
        v76 = v70 & u128(0x100000001, 0x100000001);
        v77 = v_select32x4(v_eq32x4(v76, 0), v75, v74);
        v78 = v_select32x4(v_sub32x4(0, v76), v75, v74);
        v79 = (uint32_t)v14;
        v80 = v_select32x4(v_eq32x4(v_sub32x4(v70, v_eq32x4(v69, v69)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
        v81 = v_shuffle32x4(v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), v80, 0, 4, 1, 5);
        v82 = v_shuffle32x4(v81, 0, 4, 5, 2, 3);
        v83 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        v84 = v_shuffle32x4(v83, v80, 0, -1, 2, 5);
        v85 = v_shuffle32x4(v83, v80, -1, 1, 2, 5);
        v86 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v81, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v82))));
        local_248 = v86;
        *(uint128_t *)a2 = v86;
        *(uint128_t *)v1 = v13;
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    } else {
        v62 = 0;
    }
    sub_140cf5f00(a1, ((struct s_14007c4d0_32 *)(local_388)), -1.0f);
    sub_140cf5e40(a1, local_388);
    v87 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
    sub_14522c4d0(a1, ((struct s_140006c10_32 *)(local_2f8)), ((char *)((void *)a1)) + 528, VCALL(v87, 11)(v87, local_388), 1);
    if ((a1->f0x343_8 & 2) != 0) {
        v88 = 0;
        v89 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v90 = u128(0x3f80000000000000, 0x0);
    } else {
        v91 = *(uint128_t *)local_338;
        v92 = *(uint128_t *)&local_338[32];
        v93 = *(uint128_t *)&local_338[16];
        v94 = v_shuffle32x4(v91 ^ u128(0x8000000080000000, 0x8000000080000000), v91, 0, 1, 2, 7);
        v95 = rcpps(v92);
        v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v97 = v_select32x4(v_fcmp_oeq32x4(v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v98, v98, 1, 3), v93);
        v100 = v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7));
        v101 = v_fmuladd32x4(v100, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96));
        v102 = v_fadd32x4(v101, v101);
        v103 = *(uint32_u *)&local_338[12];
        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
        v105 = v_fadd32x4(v_fmuladd32x4(v104, v102, v99), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v96)));
        v106 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v107 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
        v108 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v106, v106);
        v109 = v_fround_rtz32x4(v_fmul32x4(v107, v108));
        v110 = *(uint32_u *)local_338;
        v111 = v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
        v112 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v105)), 4, 5, 2, 3), ((uint128_t)v111 << 64) | v111, 0, 1, 2, 4);
        v113 = *(uint32_u *)&local_338[4];
        v114 = *(uint32_u *)&local_338[8];
        *(uint128_t *)local_338 = v94;
        v115 = *(uint128_t *)&local_2f8[16];
        *(uint128_t *)&local_338[16] = v112;
        *(uint128_t *)&local_338[32] = v97;
        *(uint128_t *)&local_2c8[80] = v112;
        v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v117 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v116, v116, 1, 3), v115), v97);
        v118 = v_fmuladd32x4(v100, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v96));
        v119 = v_fadd32x4(v118, v118);
        v120 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v104, v119, v_fadd32x4(v112, v117)), v_fmuladd32x4(v100, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v96))), *(uint128_u *)&local_2c8[80], 0, 1, 2, 7);
        v121 = *(uint128_t *)local_2f8;
        v122 = v_fround_rtz32x4(v_fmul32x4(v120, v108));
        v123 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
        v124 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
        v125 = v_shuffle32x4(v123, v121, 0, 5, 2, 7);
        v126 = v_shuffle32x4(v123, v121, 4, 1, 2, 7);
        v88 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v120), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v120), 0, 1, 2, 7);
        v89 = v_fmul32x4(v97, *(uint128_u *)&local_2f8[32]);
        v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0)), v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle64x2(v121, v123, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v125, v125, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v121, v104))))));
    }
    if ((a1->f0x347_8 & 8) != 0) {
        v127 = *(uint128_t *)v2;
        v128 = *(uint128_t *)a2;
        v129 = *(uint128_t *)v1;
        v130 = a2->f0xc_32;
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v133 = v_fmul32x4(v127, v_fmuladd32x4(v_shuffle64x2(v132, v132, 1, 3), 0x4200000042000000, v88));
        v134 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v135 = v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7));
        v136 = v_fmuladd32x4(v135, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v134, v_shuffle32x4(v133, v133, 2, 0, 5, 7)));
        v137 = v_fadd32x4(v136, v136);
        v138 = a2->f0x4_32;
        v139 = a2->f0x0_32;
        v140 = a2->f0x8_32;
        *(uint128_t *)&local_2c8[64] = v129;
        v141 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v142 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v131, v137, v_fadd32x4(v133, v129)), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v134))), *(uint128_u *)&local_2c8[64], 0, 1, 2, 7);
        v143 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v141, v141);
        v144 = v_fround_rtz32x4(v_fmul32x4(v143, v142));
        v145 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
        *(uint128_t *)&local_238[16] = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v142), 0, 1, 2, 7);
        v146 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v147 = v_shuffle32x4(v146, v90, 0, 5, 2, 7);
        v148 = v_shuffle32x4(v146, v90, 4, 1, 2, 7);
        *(uint128_t *)local_238 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle64x2(v90, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_fmul32x4(v131, v90))));
        *(uint128_t *)&local_238[32] = v_fmul32x4(v127, v89);
        v149 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
        v150 = sub_140c7d8c0(v149);
        v151 = sub_140824930(v149);
        v152 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
        local_38c = as_u32(f32_max_x86(as_f32((uint32_t)v151), as_f32((uint32_t)v150)));
        VCALL(v152, 6)(v152, local_128);
        v153 = *(uint128_t *)local_128;
        v154 = *(uint128_t *)&local_128[16];
        v155 = *(uint128_t *)&local_128[32];
        v156 = v_shuffle32x4(v155, v_shuffle32x4(v153, v154, 0, 5, 2, 3), 4, 5, 2, 3);
        v157 = v_shuffle32x4(v_shuffle32x4(v153, v154, 4, 5, 2, 3), v155, 0, 5, 2, 3);
        v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 4);
        v159 = v_fadd32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 6), v_shuffle32x4(v156, v156, 1, 2, 4, 5));
        v160 = v_fadd32x4(v159, v_shuffle32x4(v156, v156, 0, 1, 6, 4));
        v161 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v156, v159), v160, 0, 1, 2, 7));
        v162 = rsqrtps(v161);
        v163 = *(uint32_u *)&local_128[20];
        v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
        v165 = v_shuffle32x4(v_shuffle32x4(v154, v155, 4, 5, 2, 3), v153, 2, 0, 5, 4);
        v166 = v_fadd32x4(v158, v165);
        v167 = v_fsub32x4(v165, v158);
        v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v169 = v_shuffle32x4(v166, v167, 4, 1, 2, 3);
        v170 = v_shuffle32x4(v166, v167, 0, 5, 2, 3);
        v171 = (uint32_t)v168;
        v172 = v_fmuladd32x4(v153, v153, v_fmuladd32x4(v154, v154, v_fmul32x4(v155, v155)));
        v173 = *(uint32_u *)local_128;
        v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        v175 = *(uint32_u *)&local_128[40];
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = (uint32_t)v_fcmp_olt32x4(0, v160);
        v178 = *(uint128_t *)&local_128[48];
        *(uint128_t *)local_2c8 = v_select32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), v_shuffle32x4(v167, v161, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v174, v176) & v_fcmp_olt32x4(v164, v176), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v166, v167, 1, 0, 6, 6), v161, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v174, v164), v_fmul32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v170, v170, 1, 2), v161, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v169, v169, 0, 2, 5, 4), v161, 4, 1, 2, 3), v_shuffle32x4(v171, v171, 0, 0, 0, 0)))));
        v179 = v_fround_rtz32x4(v_fmul32x4(v143, v178));
        v180 = v_truncsats32to16x4(v_ftosi_rtz32x4(v179));
        v181 = rsqrtps(v172);
        v182 = v_shuffle32x4(v_shuffle32x4(v178, v_fmuladd32x4(v_fneg32x4(v179), u128(0x4200000042000000, 0x4200000042000000), v178), 4, 5, 2, 3), ((uint128_t)v180 << 64) | v180, 0, 1, 2, 4);
        *(uint128_t *)&local_2c8[16] = v182;
        v183 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172);
        *(uint128_t *)&local_2c8[32] = v183 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v172);
        v184 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
        v185 = (struct s_140cf47a0_34 *)VCALL(v184, 26)(v184, v183, v172, v182);
        if (v185 != NULL) {
            *(ptr_u *)local_388 = v185;
            *(uint64_u *)&local_388[32] = 0x3f80000000000000;
            *(uint64_u *)&local_388[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_388[48] = 0x265b247;
            v186 = v185->f0x1c_32;
            *(uint64_u *)&local_388[24] = 0;
            *(uint64_u *)&local_388[8] = 0xffffffff;
            *(uint64_u *)&local_388[16] = 0xffffffffffffffff;
            v187 = v186 & 0x7fffffff;
            if (v187 != 0) {
                *(uint64_u *)&local_338[56] = v187;
                v188 = ((uint64_t)v187 << 4) + ((uint64_t)v187 << 6);
                *(uint64_u *)&local_388[64] = v188;
                v189 = 0;
                v190 = 0;
                v191 = 0;
                v192 = 0;
                for (;;) {
                    v193 = (int32_t)(v189 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v189 & 0x1f);
                    if ((v193 & v190) == 0) {
                        v194 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_388));
                        v195 = v194->f0x20_64;
                        v196 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_388)), ((struct s_1400525e0_35 *)((v195 != 1 ? v195 + (uint64_t)v194 + 32 : 0) + v192))) != 0;
                        if (v196) {
                            v197 = v193;
                        } else {
                            v197 = 0;
                        }
                        if (v196) break;
                        v188 = *(uint64_u *)&local_388[64];
                        v190 = v190 | v193;
                        v191 = v191 | v197;
                    } else if ((v193 & v191) != 0) break;
                    v192 = v192 + 80;
                    if (v188 == v192) {
                        v189 = *(uint64_u *)&local_338[56];
                        break;
                    }
                    v189 = v189 + 1;
                }
                v198 = ((struct s_140014650_34 *)(*(ptr_u *)local_388));
                v199 = *(float_u *)&local_388[32];
                v200 = v198->f0x1c_32;
                *(uint32_u *)&local_388[16] = v189;
                v201 = v200 & 0x7fffffff;
                if (!(v199 > 0.0f)) {
                    v202 = 0;
                } else {
                    if (v201 == 0) goto L_b59;
                    v203 = v198->f0x20_64;
                    v204 = (void *)((v203 == 1 ? 0 : v203 + (uint64_t)v198 + 32) + 72);
                    v202 = 0;
                    for (;;) {
                        if (*(float_u *)v204 >= v199) break;
                        v202 = v202 + 1;
                        if (v201 == v202) {
                            v202 = 0;
                            break;
                        }
                        v204 = ((char *)(v204)) + 80;
                    }
                }
                *(uint32_u *)&local_388[12] = v202;
                *(uint32_u *)&local_388[8] = 0xffffffff;
                *(uint32_u *)&local_388[28] = 0;
                *(uint64_u *)&local_388[20] = 0xffffffff;
                if (v201 != 0) {
                    v205 = 0;
                    v206 = 0;
                    v207 = 0;
                    for (;;) {
                        v208 = (int32_t)(v205 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v205 & 0x1f);
                        if ((v208 & v206) == 0) {
                            v209 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_388));
                            *(uint32_u *)&local_388[64] = v206;
                            v210 = v209->f0x20_64;
                            v211 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_388)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v202 + v205) % v201) * 80 + (v210 != 1 ? v210 + (uint64_t)v209 + 32 : 0)))) != 0;
                            v212 = v211 ? v208 : 0;
                            if (v211) break;
                            v206 = *(uint32_u *)&local_388[64] | v208;
                            v207 = v207 | v212;
                        } else if ((v208 & v207) != 0) break;
                        v213 = (uint32_t)v205 + 1;
                        if (v201 == v213) {
                            v205 = v201;
                            break;
                        }
                        v205 = v213;
                    }
                    v214 = ((struct s_140014650_34 *)(*(ptr_u *)local_388));
                    v215 = v214->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v205 < v215) {
                        v216 = v214->f0x20_64;
                        if (((v216 == 0xffffffffffffffe0 - (uint64_t)v214) | (v216 == 1)) == 0) {
                            v217 = ((char *)((void *)v214)) + 32 + v216;
                            v218 = (int32_t)((uint32_t)v205 + *(uint32_u *)&local_388[12]);
                            v219 = v218 / v215;
                            if ((int32_t)v219 != v219) __trap("de");
                            v220 = (uint32_t)(v218 % v215);
                            v221 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
                            v222 = (void *)v221->f0x0_64;
                            local_38c = *(uint32_u *)(((char *)(v217)) + v220 * 80 + 72);
                            if (((uint32_t (*)(FD_ANYARGS))VTCALL(v222, 36))(v221, v220, v217, v215)   == 2) {
                                ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(a1->f0x3a0_64,   &v223);
                                local_38c = v223;
                            }
                            v224 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
                            VCALL(v224, 2)(v224, local_168, local_38c);
                            v225 = *(uint128_t *)local_168;
                            v226 = *(uint128_t *)&local_168[16];
                            v227 = *(uint128_t *)&local_168[32];
                            v228 = *(uint128_t *)&local_168[48];
                            *(uint128_t *)&local_388[64] = v225;
                            v229 = v_shuffle32x4(v227, v_shuffle32x4(v225, v226, 0, 5, 2, 3), 4, 5, 2, 3);
                            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 2, 0, 5, 6), v_shuffle32x4(v229, v229, 1, 2, 4, 5));
                            v231 = v_fadd32x4(v230, v_shuffle32x4(v229, v229, 0, 1, 6, 4));
                            v232 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v229, v230), v231, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v233 = rsqrtps(v232);
                            v234 = v_shuffle32x4(v_shuffle32x4(v225, v226, 4, 5, 2, 3), v227, 0, 5, 2, 3);
                            v235 = v_shuffle32x4(v234, v234, 1, 2, 4, 4);
                            v236 = v_shuffle32x4(v_shuffle32x4(v226, v227, 4, 5, 2, 3), v225, 2, 0, 5, 4);
                            v237 = v_fadd32x4(v235, v236);
                            v238 = v_fsub32x4(v236, v235);
                            v239 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v240 = v_shuffle32x4(v237, v238, 4, 1, 2, 3);
                            v241 = v_shuffle32x4(v237, v238, 0, 5, 2, 3);
                            v242 = *(uint32_u *)&local_168[40];
                            v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
                            v244 = (uint32_t)v239;
                            v245 = *(uint32_u *)local_168;
                            v246 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
                            v247 = *(uint32_u *)&local_168[20];
                            v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                            v249 = (uint32_t)v_fcmp_olt32x4(0, v231);
                            *(uint128_t *)local_2c8 = v_select32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v239, v239, 3, 3, 7, 7), v_shuffle32x4(v238, v232, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v246, v243) & v_fcmp_olt32x4(v248, v243), v_fmul32x4(v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v237, v238, 1, 0, 6, 6), v232, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v246, v248), v_fmul32x4(v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v241, v241, 1, 2), v232, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v240, v240, 0, 2, 5, 4), v232, 4, 1, 2, 3), v_shuffle32x4(v244, v244, 0, 0, 0, 0)))));
                            v250 = v_fround_rtz32x4(v_fmul32x4(v143, v228));
                            v251 = v_truncsats32to16x4(v_ftosi_rtz32x4(v250));
                            v252 = *(uint128_t *)&local_388[64];
                            *(uint128_t *)&local_2c8[16] = v_shuffle32x4(v_shuffle32x4(v228, v_fmuladd32x4(v250, u128(0xc2000000c2000000, 0xc2000000c2000000), v228), 4, 5, 2, 3), ((uint128_t)v251 << 64) | v251, 0, 1, 2, 4);
                            v253 = v_fmuladd32x4(v252, v252, v_fmuladd32x4(v226, v226, v_fmul32x4(v227, v227)));
                            v254 = rsqrtps(v253);
                            *(uint128_t *)&local_2c8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v253) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v253);
                        }
                    }
                }
            }
        }
    L_b59:
        v255 = sub_1453ed040(a1->f0x394_32);
        sub_140cf6220(a1, ((struct s_14007c4d0_32 *)(local_388)), local_2c8, (uint8_t)v255);
        sub_14522c4d0(a1, ((struct s_140006c10_32 *)(local_198)), local_388, local_38c, 1);
        sub_140cf7490(a1, local_1c8, a2, local_238, ((uint64_t)(local_198)));
        v256 = *(v256_u *)local_1c8;
        v257 = *(v256_u *)&local_1c8[16];
        *(v256_u *)v1 = v257;
        *(v256_u *)a2 = v256;
        v258 = trunc128_256(v257);
    } else {
        v259 = *(uint128_t *)v2;
        v260 = *(uint128_t *)a2;
        v261 = *(uint128_t *)v1;
        v262 = a2->f0x8_32;
        v263 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v264 = v_fmul32x4(v259, v_fmuladd32x4(v_shuffle64x2(v263, v263, 1, 3), 0x4200000042000000, v88));
        v265 = v_shuffle32x4(v260, v260, 1, 2, 4, 7);
        v266 = v_fneg32x4(v_shuffle32x4(v260, v260, 2, 0, 5, 7));
        v267 = v_fmuladd32x4(v266, v_shuffle32x4(v264, v264, 1, 2, 4, 7), v_fmul32x4(v265, v_shuffle32x4(v264, v264, 2, 0, 5, 7)));
        v268 = v_fadd32x4(v267, v267);
        v269 = a2->f0xc_32;
        v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
        v258 = v_fmuladd32x4(v270, v268, v_fadd32x4(v264, v261));
        v271 = a2->f0x4_32;
        v272 = a2->f0x0_32;
        *(uint128_t *)&local_2c8[48] = v261;
        v273 = v_shuffle32x4(v_fadd32x4(v258, v_fmuladd32x4(v266, v_shuffle32x4(v268, v268, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v268, v268, 2, 0, 5, 7), v265))), *(uint128_u *)&local_2c8[48], 0, 1, 2, 7);
        v274 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v275 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v274), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v274, v274), v273));
        v276 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v275));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v273, v_fmuladd32x4(v_fneg32x4(v275), u128(0x4200000042000000, 0x4200000042000000), v273), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v276, v276, 0, 0, 0, 0), v273), 0, 1, 2, 7);
        v277 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v278 = v_shuffle32x4(v277, v90, 0, 5, 2, 7);
        v279 = v_shuffle32x4(v277, v90, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v279, v279, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_shuffle64x2(v90, v277, 1, 2), v_fmuladd32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_shuffle32x4(v278, v278, 3, 2, 5, 4), v_fmul32x4(v270, v90))));
        *(uint128_t *)v2 = v_fmul32x4(v259, v89);
    }
    if ((a1->f0x484_8 & 1) != 0 && (a1->f0x348_8 & 0x20) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1430ca500)(a1, v62,   &v280);
        v281 = as_f32((uint32_t)v280) * as_f32((uint32_t)v62);
        v282 = (uint128_t)as_u32(v281 * 0.5f);
        v283 = (uint128_t)as_u32(v281 * 0.31830987f);
        v284 = v_shuffle32x4(v283, v283, 0, 0, 0, 0);
        v285 = (v284 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v286 = v_ftosi_rtz32x4(v_fadd32x4(v284, v285));
        v287 = v_sitof32x4(v286);
        v288 = v_fmuladd32x4(v287, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v287, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v282, v282, 0, 0, 0, 0)));
        v289 = v_fmul32x4(v288, v288);
        v290 = v_fmuladd32x4(v_fmul32x4(v289, v288), v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v288);
        v291 = v286 & u128(0x100000001, 0x100000001);
        v292 = v_fmuladd32x4(v289, v_fmuladd32x4(v289, v_fmuladd32x4(v289, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v293 = v_select32x4(v_eq32x4(v291, 0), v290, v292);
        v294 = v_select32x4(v_sub32x4(0, v291), v290, v292);
        v295 = v_select32x4(v_eq32x4(v_sub32x4(v286, v_eq32x4(v285, v285)) & u128(0x200000002, 0x200000002), 0), v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000));
        v296 = v_shuffle32x4(v_select32x4(v_eq32x4(v286 & u128(0x200000002, 0x200000002), 0), v293, v293 ^ u128(0x8000000080000000, 0x8000000080000000)), v295, 0, 4, 1, 5);
        sub_140cf5e60(a1, local_1e8);
        v297 = *(uint32_u *)&local_1e8[12];
        v298 = *(uint32_u *)local_1e8;
        v299 = v_shuffle32x4(v296, 0, 4, 5, 2, 3);
        v300 = *(uint32_u *)&local_1e8[4];
        v301 = *(uint32_u *)&local_1e8[8];
        v302 = v299 ^ u128(0x8000000080000000, 0x8000000080000000);
        v303 = v_shuffle32x4(v302, v295, 0, -1, 2, 5);
        v304 = v_shuffle32x4(v302, v295, -1, 1, 2, 5);
        v305 = v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_shuffle32x4(v304, v304, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_shuffle64x2(v296, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v303, v303, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), v299))));
        v306 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
        v307 = v_shuffle32x4(v306, v90, 0, 5, 2, 7);
        v308 = (uint32_t)v305;
        v258 = v_shuffle32x4(v305, v305, 2, 2, 6, 6);
        v309 = v_shuffle32x4(v306, v90, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v258, v_shuffle32x4(v309, v309, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v305, v305, 1, 1, 5, 5), v_shuffle64x2(v90, v306, 1, 2), v_fmuladd32x4(v_shuffle32x4(v308, v308, 0, 0, 0, 0), v_shuffle32x4(v307, v307, 3, 2, 5, 4), v_fmul32x4(v90, v_shuffle32x4(v305, v305, 3, 3, 7, 7)))));
    }
    v310 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
    v311 = VCALL(v310, 24)(v310, v258);
    v312 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
    v313 = v312->f0x40_f32;
    if (v313 >= 0.0f) {
        if (v313 == 0.0f) goto L_b19;
        v311 = VCALL(v312, 25)(v312, 0.0);
    } else {
        v313 = v312->f0x3c_f32;
    }
    if (1.0f > as_f32((uint32_t)v311)) {
        v314 = (uint32_t)v311;
        v315 = v_shuffle32x4(v314, v314, 0, 0, 0, 0);
        if (v313 > 0.25f && (a1->f0x485_8 & 6) == 6) {
            v316 = as_f32((uint32_t)v311) * 4.0f * v313;
            v315 = v_shuffle32x4(v315, ~insert128(v311, (uint32_t)-(int32_t)(v316 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v316)), 0, 32), 0, 1, 4, 3);
        }
        v317 = ((char *)((void *)a1)) + 624;
        local_1f8 = v315;
        local_208 = v315;
        sub_140463930(a2, ((struct s_140006c10_32 *)(sub_14036b6c0(((char *)((void *)a1)) + 192))), a2, &local_208, ((uint64_t)(&local_1f8)), ((uint64_t)(v317)));
    }
L_b19:
    if ((a1->f0x340_8 & 0x20) != 0) {
        v318 = *(uint128_t *)local_2f8;
        v319 = *(uint128_t *)&local_2f8[16];
        v320 = *(uint128_t *)&local_2f8[32];
        sub_140c9a3c0(a1, ((struct s_140006c10_32 *)(local_388)));
        v321 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
        VCALL(v321, 22)(v321, local_238);
        v322 = *(uint128_t *)local_238;
        v323 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
        v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
        if (3.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7)))) {
            v319 = *(uint128_t *)&local_388[16];
        }
        v325 = (struct s_140cf47a0_33 *)a1->f0x3a0_64;
        v326 = VCALL(v325, 23)(v325, 3.0f);
        if (1.0f > as_f32((uint32_t)v326)) {
            v318 = *(uint128_t *)local_388;
        }
        *(uint128_t *)a3 = v318;
        *(uint128_t *)v3 = v319;
        *(uint128_t *)v4 = v320;
    } else {
        v327 = *(v256_u *)local_2f8;
        *(v256_u *)v3 = *(v256_u *)&local_2f8[16];
        *(v256_u *)a3 = v327;
    }
    return 1;
}

void *sub_140cf5e20(void *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_14036b6c0(((char *)(a1)) + 80);
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 16);
    return v1;
}

void sub_140cf5e40(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 544) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 528) = v1;
    return;
}

void sub_140cf5e60(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)sub_14036b6c0(((char *)(a1)) + 80);
    return;
}

uint128_t class_1463cbeb0::vf24()
{
    float v1;

    v1 = this->f0x3c_f32;
    if (0.0f >= v1) {
        return 0x3f800000;
    }
    return this->vt->vf38(this, 0.0, this->f0x38_32, v1);
}

int32_t sub_140cf5eb0(struct s_140cf5eb0_0 *a1, struct s_140cf6220_1 *a2)
{
    uint64_t v1;

    v1 = sub_1453ed040(a1->f0x394_32);
    return sub_140cf6220(a1, a2, ((char *)((void *)a1)) + 432, (uint8_t)v1);
}

float class_1463cc000::sub_140cf5ef0()
{
    return as_f32(this->f0x394_32);
}

void sub_140cf5f00(struct s_140cf5f00_0 *a1, struct s_140cf6220_1 *a2, float a3)
{
    uint64_t v1, v3, v33;
    void *v2, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34;
    uint8_t local_168[48];
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = sub_1453ed040(a1->f0x394_32);
    if (a3 >= 0.0f) {
        v2 = (void *)a1->f0x3a0_64;
        VCALL(v2, 2)(v2, local_f8);
        v3 = (uint64_t)local_f8;
    } else {
        v4 = (void *)a1->f0x3a0_64;
        VCALL(v4, 3)(v4, local_138);
        v3 = (uint64_t)local_138;
    }
    v5 = *(uint128_t *)v3;
    v6 = *(uint128_t *)(v3 + 16);
    v7 = *(uint128_t *)(v3 + 32);
    v8 = *(uint32_u *)(v3 + 40);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)(v3 + 48);
    v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v19 = v_fadd32x4(v18, v13);
    v20 = v_fsub32x4(v18, v13);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v24 = (uint32_t)v21;
    v25 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v6, v6, v_fmul32x4(v7, v7)));
    v26 = *(uint32_u *)v3;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)(v3 + 20);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (uint32_t)v_fcmp_olt32x4(0, v15);
    *(uint128_t *)local_168 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v9) & v_fcmp_olt32x4(v29, v9), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v10));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    v34 = rsqrtps(v25);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    *(uint128_t *)&local_168[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25);
    sub_140cf6220(a1, a2, local_168, (uint8_t)v1);
    return;
}

void *class_1466dfd90::vf3(void *a2)
{
    sub_140cf6390(this, ((struct s_140005030_32 *)(((char *)((void *)this)) + 812)), a2);
    return a2;
}

int32_t sub_140cf6220(struct s_144fde660_0 *a1, struct s_140cf6220_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    void *v4, *v7;

    v1 = sub_144fde440(a1, a2, a4);
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)a2;
    v4 = ((char *)((void *)a2)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = ((char *)((void *)a2)) + 32;
    v8 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2), *(uint128_u *)v7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = a2->f0x4_32;
    v14 = a2->f0xc_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a2->f0x0_32;
    v17 = a2->f0x8_32;
    v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v15, v12, v_fadd32x4(v8, v5)), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9))), v5, 0, 1, 2, 7);
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v18));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v22 = *(uint128_t *)a3;
    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v22, 0, 5, 2, 7);
    v25 = v_shuffle32x4(v23, v22, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle64x2(v22, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fmul32x4(v22, v15))));
    *(uint64_u *)v7 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f8000003f800000;
    return v1;
}

void sub_140cf6390(struct class_1466dfd90 *a1, struct s_140cf6390_1 *a2, void *a3)
{
    int32_t v1, v7;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;
    struct class_14655f2f0 *v8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = a1->f0xe0_32;
    v2 = ((uint64_t)(sub_14528f110(a1, 0)));
    if (__builtin_expect(!!(v1 == 2), 0)) {
        if (v2 == 0) {
            v3 = 1;
            v4 = a2->f0x4_32;
            sub_140cf64e0(a1, ((struct class_14655f2f0 *)(sub_14528f110(a1, v3))), v4, a3); return;
        }
        if (sub_14528f110(a1, 1) == 0) {
            v3 = 0;
            v4 = a2->f0x0_32;
            sub_140cf64e0(a1, ((struct class_14655f2f0 *)(sub_14528f110(a1, v3))), v4, a3); return;
        }
        v5 = a1->f0x33c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = a2->f0x0_32;
        sub_140cf64e0(a1, ((struct class_14655f2f0 *)(sub_14528f110(a1, 0))), v7, local_88);
        v8 = (struct class_14655f2f0 *)sub_14528f110(a1, 1);
        sub_140cf64e0(a1, v8, a2->f0x4_32, local_c8);
        local_d8 = v6;
        sub_140cf8030(a3, ((struct s_140cf8030_1 *)(local_88)), ((struct s_140118050_0 *)(local_c8)), ((struct s_140005a50_0 *)(&local_d8)), (uint32_t)v6);
    } else if (v2 != 0) {
        v3 = 0;
        v4 = a2->f0x0_32;
        sub_140cf64e0(a1, ((struct class_14655f2f0 *)(sub_14528f110(a1, v3))), v4, a3); return;
    }
    return;
}

void sub_140cf64e0(struct class_1466dfd90 *a1, struct class_14655f2f0 *a2, float a3, void *a4)
{
    void *v1, *v37, *v50, *v51;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64;
    uint64_t v6;
    float v7;
    uint8_t local_b8[60];

    v1 = ((char *)((void *)a1)) + 240;
    sub_1453edf20(((struct s_140c34ef0_0 *)(v1)), a1);
    if (((uint64_t)(sub_14528f110(a1, 0))) != (uint64_t)a2) {
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
        v5 = 0;
    } else {
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    }
    if (((uint64_t)(sub_14528f110(a1, 1))) == (uint64_t)a2) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        v6 = 1;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 320);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 352);
    } else {
        v6 = 0;
    }
    v7 = a1->f0x68_f32;
    if (v7 > 0.0f) {
        v8 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
        v9 = v_fmul32x4(v8, 0x3f800000);
        v10 = v_fmul32x4(v8, 0x3f80000000000000);
        v11 = v_fmul32x4(v8, u128(0x3f800000, 0x0));
    } else {
        v9 = 0x3f800000;
        v10 = 0x3f80000000000000;
        v11 = u128(0x3f800000, 0x0);
    }
    v12 = (uint32_t)v2;
    v13 = (uint32_t)v3;
    v14 = v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v15 = (uint32_t)v4;
    v16 = v_fmuladd32x4(v11, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v17 = (uint32_t)v5;
    v18 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    if (*(uint8_t *)(((char *)((void *)a1)) + v6 + 768) != 1) {
        sub_140824820(a1->f0x60_32, a1->f0x64_8, ((struct s_140118050_0 *)(local_b8)), a2, a3, 1);
        v19 = *(uint32_u *)local_b8;
        v20 = *(uint32_u *)&local_b8[4];
        v21 = *(uint32_u *)&local_b8[8];
        v22 = *(uint32_u *)&local_b8[40];
        v23 = *(uint32_u *)&local_b8[56];
        v24 = *(uint32_u *)&local_b8[16];
        v25 = *(uint32_u *)&local_b8[20];
        v26 = *(uint32_u *)&local_b8[24];
        v27 = *(uint32_u *)&local_b8[32];
        v28 = *(uint32_u *)&local_b8[36];
        v29 = *(uint32_u *)&local_b8[48];
        v30 = *(uint32_u *)&local_b8[52];
        v31 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v32 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v14)));
        v33 = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v14)));
        v34 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v14)));
        v35 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    } else {
        v37 = ((char *)((void *)a1)) + ((uint32_t)v6 << 6);
        v38 = *(uint32_u *)(((char *)(v37)) + 640);
        v39 = *(uint32_u *)(((char *)(v37)) + 644);
        v40 = *(uint32_u *)(((char *)(v37)) + 648);
        v41 = *(uint32_u *)(((char *)(v37)) + 680);
        v42 = *(uint32_u *)(((char *)(v37)) + 696);
        v43 = *(uint32_u *)(((char *)(v37)) + 656);
        v44 = *(uint32_u *)(((char *)(v37)) + 660);
        v45 = *(uint32_u *)(((char *)(v37)) + 664);
        v46 = *(uint32_u *)(((char *)(v37)) + 672);
        v47 = *(uint32_u *)(((char *)(v37)) + 676);
        v48 = *(uint32_u *)(((char *)(v37)) + 688);
        v49 = *(uint32_u *)(((char *)(v37)) + 692);
        v31 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v32 = v_fmuladd32x4(v18, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v14)));
        v33 = v_fmuladd32x4(v18, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v14)));
        v34 = v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v14)));
        v35 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    }
    *(uint128_t *)a4 = v32;
    v50 = ((char *)(a4)) + 16;
    *(uint128_t *)v50 = v33;
    v51 = ((char *)(a4)) + 32;
    *(uint128_t *)v51 = v34;
    *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v18, v36, v_fmuladd32x4(v16, v35, v_fmuladd32x4(v14, v31, v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))))));
    if (a1->f0x68_f32 > 0.0f) {
        v52 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v34);
        v57 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        *(uint128_t *)v51 = v56;
        v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v57, v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
        *(uint128_t *)a4 = v64;
        *(uint128_t *)v50 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v58));
    }
    return;
}

void *class_1463cc000::vf3(void *a2)
{
    sub_140cf6980(this, a2, this->f0x38c_32);
    return a2;
}

void *class_1466dfd90::vf2(void *a2, uint128_t a3)
{
    uint8_t local_30[8];

    *(uint32_u *)local_30 = (uint32_t)sub_140c7d610(this, 0, a3);
    *(uint32_u *)&local_30[4] = (uint32_t)sub_140c7d610(this, 1, a3);
    sub_140cf6390(this, ((struct s_140005030_32 *)(local_30)), a2);
    return a2;
}

void sub_140cf6980(struct class_1463cc000 *a1, void *a2, uint128_t a3)
{
    float v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v4;
    void *v21, *v26;
    uint8_t local_138[60];
    uint8_t local_f8[64];
    uint8_t local_b8[79];

    sub_140cf6c80(a1, local_138, a3, 0x7e58c0a0, 0x103ca38a);
    v1 = a1->f0x68_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        v6 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
    } else {
        v5 = 0;
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_b8[16] = v5;
    *(uint128_t *)&local_b8[32] = v6;
    *(uint128_t *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[64] = 0x1ffff;
    *(uint64_u *)&local_b8[68] = 0;
    *(uint16_u *)&local_b8[76] = 255;
    *(uint8_t *)&local_b8[78] = 0;
    sub_1453b2ce0(local_b8);
    sub_140cf6da0(local_f8, ((struct class_14667eea0 *)(((char *)((void *)a1)) + 224)), ((struct s_140050480_35 *)(a1->f0x2a8_64)), ((struct s_140380920_0 *)(local_b8)), a1->f0x5c_32, ((uint64_t)(((char *)((void *)a1)) + 688)), a1->f0x2f0_8, (a1->f0x340_8 & 4) >> 2);
    v7 = *(uint128_t *)local_f8;
    v8 = *(uint32_u *)local_138;
    v9 = *(uint128_t *)&local_f8[16];
    v10 = *(uint32_u *)&local_138[4];
    v11 = *(uint128_t *)&local_f8[32];
    v12 = *(uint32_u *)&local_138[8];
    v13 = *(uint32_u *)&local_138[40];
    v14 = *(uint32_u *)&local_138[56];
    v15 = *(uint32_u *)&local_138[16];
    v16 = *(uint32_u *)&local_138[20];
    v17 = *(uint32_u *)&local_138[24];
    v18 = *(uint32_u *)&local_138[32];
    *(uint128_t *)a2 = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    v19 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v20 = *(uint32_u *)&local_138[36];
    v21 = ((char *)(a2)) + 16;
    *(uint128_t *)v21 = v19;
    v22 = *(uint32_u *)&local_138[48];
    v23 = v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_f8[48]);
    v24 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v25 = *(uint32_u *)&local_138[52];
    v26 = ((char *)(a2)) + 32;
    *(uint128_t *)v26 = v24;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23));
    if (__builtin_expect(!!(a1->f0x68_f32 > 0.0f), 0)) {
        v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v24);
        v32 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        *(uint128_t *)v26 = v31;
        v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v32, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
        *(uint128_t *)a2 = v39;
        *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v33));
    }
    return;
}

int32_t sub_140cf6c80(struct class_1463cc000 *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v9;
    uint8_t v2, v4, v8;
    uint64_t v3;
    v256_t v6, v7;
    uint8_t local_58[64];

    v1 = a5;
    v2 = a1->f0x340_8;
    if ((v2 & 2) != 0) {
        if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
            v3 = v1;
        } else {
            a1->f0x340_8 = v2 | 1;
            v4 = (v2 & 4) >> 2;
            if (a1->f0x64_8 != 0) {
                v5 = a1->f0x60_32;
            } else {
                v5 = 0x3f800000;
            }
            v3 = sub_14190d380(local_58, ((struct class_14667eea0 *)(((char *)((void *)a1)) + 224)), ((struct s_140050480_35 *)(a1->f0x2a8_64)), a3, a4, v1, v5, v4);
            v6 = *(v256_u *)local_58;
            *(v256_u *)(((char *)((void *)a1)) + 800) = *(v256_u *)&local_58[32];
            *(v256_u *)(((char *)((void *)a1)) + 768) = v6;
        }
        v7 = *(v256_u *)(((char *)((void *)a1)) + 768);
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 800);
        *(v256_u *)a2 = v7;
    } else {
        v8 = (v2 & 4) >> 2;
        if (a1->f0x64_8 != 0) {
            v9 = a1->f0x60_32;
        } else {
            v9 = 0x3f800000;
        }
        v3 = sub_14190d380(a2, ((struct class_14667eea0 *)(((char *)((void *)a1)) + 224)), ((struct s_140050480_35 *)(a1->f0x2a8_64)), a3, a4, v1, v9, v8);
    }
    return v3;
}

int32_t sub_140cf6da0(void *a1, struct s_140cf6fb0_1 *a2, struct s_14190d380_2 *a3, struct s_144fde660_0 *a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1;
    uint64_t v2, v22;
    uint8_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_c8[60];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    sub_144fde390(a4, local_c8, 0);
    v5 = *(uint128_t *)local_c8;
    v6 = *(uint32_u *)&local_c8[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_c8[16];
    v9 = *(uint128_t *)&local_c8[32];
    v10 = v_fadd32x4(v5, v5);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = sub_140cf6fb0(((struct s_14029a420_1 *)(local_c8)), a2, a3, v1, v2, v3, v4);
    v23 = *(uint32_u *)local_c8;
    v24 = *(uint32_u *)&local_c8[4];
    v25 = *(uint32_u *)&local_c8[8];
    v26 = *(uint32_u *)&local_c8[24];
    v27 = *(uint32_u *)&local_c8[40];
    v28 = *(uint32_u *)&local_c8[56];
    v29 = *(uint32_u *)&local_c8[16];
    v30 = *(uint32_u *)&local_c8[20];
    *(uint128_t *)a1 = v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v31 = *(uint32_u *)&local_c8[32];
    v32 = *(uint32_u *)&local_c8[36];
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v33 = *(uint32_u *)&local_c8[48];
    v34 = *(uint32_u *)&local_c8[52];
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v8))));
    return v22;
}

int32_t sub_140cf6fb0(struct s_140cf6fb0_0 *a1, struct s_140cf6fb0_1 *a2, struct s_14190d380_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4, v7;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97;
    uint32_t v6;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = ((int8_t (*)(FD_ANYARGS))sub_140cf7440)(a2->f0x18_64, a2->f0xc0_64);
    if ((uint8_t)v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_14190d170)(a2->f0x18_64, a2->f0xc0_64,   &v5,   &v4);
        v6 = v5;
    } else {
        v6 = 0x3f800000;
    }
    v7 = (v4 & 0xffffffffffffff00) | v3;
    if (a4 != 0) {
        if (a4 == 3) {
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
            a1->f0x0_32 = 0x3f800000;
            a1->f0x28_32 = 0x3f800000;
            a1->f0x14_32 = 0x3f800000;
            v7 = sub_14190d380(a1, a2, a3, 0.0, 0x7e58c0a0, 0x103ca38a, v6, v3);
            v8 = *(uint128_t *)a1;
            v9 = *(uint128_t *)&a1->f0x10_32;
            v10 = *(uint128_t *)&a1->f0x20_32;
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fmul32x4(v11, v12));
            v18 = v_fmuladd32x4(v_fneg32x4(v11), v16, v_fmul32x4(v13, v15));
            v19 = v_fmuladd32x4(v_fneg32x4(v15), v12, v_fmul32x4(v14, v16));
            v20 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rcpps(v22);
            v24 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
            v25 = a1->f0x38_32;
            v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
            v27 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v28 = a1->f0x30_32;
            v29 = v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v30 = v_shuffle32x4(v24, v27, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v24, v27, 2, 6, 3, 7);
            v32 = a1->f0x34_32;
            *(uint128_t *)a1 = v_fmul32x4(v30, v26);
            *(uint128_t *)&a1->f0x10_32 = v_fmul32x4(v31, v26);
            *(uint128_t *)&a1->f0x20_32 = v_fmul32x4(v29, v26);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v28, v28, 0, 0, 0, 0))))), v26);
            *(uint128_t *)&a1->f0x30_32 = v33;
            return v7;
        }
        if (__builtin_expect(!!(a4 == 2), 0)) {
            v7 = sub_14190d380(a1, a2, a3, 1.0f, 0x7e58c0a0, 0x103ca38a, v6, v3);
            v34 = *(uint128_t *)a1;
            v35 = *(uint128_t *)&a1->f0x10_32;
            v36 = *(uint128_t *)&a1->f0x20_32;
            v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v40 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v42 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v37, v38));
            v44 = v_fmuladd32x4(v_fneg32x4(v37), v42, v_fmul32x4(v39, v41));
            v45 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fmul32x4(v40, v42));
            v46 = v_shuffle32x4(v_fmul32x4(v43, v36), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rcpps(v48);
            v50 = v_shuffle32x4(v45, v43, 0, 4, 1, 5);
            v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
            v52 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
            v53 = v_fmul32x4(v_shuffle32x4(v50, v52, 0, 4, 1, 5), v51);
            v54 = v_fmul32x4(v_shuffle32x4(v50, v52, 2, 6, 3, 7), v51);
            v55 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v51);
            *(uint128_t *)a1 = v53;
            *(uint128_t *)&a1->f0x10_32 = v54;
            *(uint128_t *)&a1->f0x20_32 = v55;
            v56 = a1->f0x30_32;
            v57 = a1->f0x34_32;
            v58 = a1->f0x38_32;
            *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v53))));
            return v7;
        }
    } else if (v2 != 0) {
        v7 = sub_14190d380(a1, a2, a3, 0.0, 0x7e58c0a0, 0x103ca38a, v6, v3);
        v59 = *(uint128_t *)v1;
        v60 = a1->f0x0_32;
        v61 = *(uint128_t *)(((char *)(v1)) + 16);
        v62 = a1->f0x4_32;
        v63 = *(uint128_t *)(((char *)(v1)) + 32);
        v64 = a1->f0x8_32;
        v65 = a1->f0x10_32;
        v66 = a1->f0x14_32;
        v67 = a1->f0x20_32;
        v68 = v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        v69 = a1->f0x18_32;
        v70 = a1->f0x24_32;
        v71 = a1->f0x30_32;
        v72 = v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v73 = a1->f0x28_32;
        v74 = a1->f0x34_32;
        v75 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v76 = v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        v77 = a1->f0x38_32;
        v78 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v80 = v_fmuladd32x4(v63, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 48))));
        v81 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v83 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v84 = v_fmuladd32x4(v_fneg32x4(v78), v82, v_fmul32x4(v81, v75));
        v85 = v_fmuladd32x4(v_fneg32x4(v81), v83, v_fmul32x4(v79, v82));
        v86 = v_fmuladd32x4(v_fneg32x4(v79), v75, v_fmul32x4(v78, v83));
        v87 = v_shuffle32x4(v_fmul32x4(v76, v84), 0, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
        v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rcpps(v90);
        v92 = v_shuffle32x4(v86, v84, 0, 4, 1, 5);
        v93 = v_shuffle32x4(v_shuffle32x4(v86, v84, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v94 = v_shuffle32x4(v92, v88, 0, 4, 1, 5);
        v95 = (uint32_t)v80;
        v96 = v_shuffle32x4(v92, v88, 2, 6, 3, 7);
        v97 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91);
        *(uint128_t *)a1 = v_fmul32x4(v97, v94);
        *(uint128_t *)&a1->f0x10_32 = v_fmul32x4(v97, v96);
        *(uint128_t *)&a1->f0x20_32 = v_fmul32x4(v97, v93);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v96, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v95, v95, 0, 0, 0, 0))))), v97);
        *(uint128_t *)&a1->f0x30_32 = v33;
        return v7;
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)&a1->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    *(uint128_t *)&a1->f0x30_32 = 0;
    return v7;
}

int8_t sub_140cf7440(void *a1)
{
    uint8_t v1, v5;
    uint64_t v2;
    struct s_140cf7440_32 *v3, *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 5)(a1);
        v3 = (struct s_140cf7440_32 *)VCALL(a1, 37)(a1, (uint32_t)v2);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_140cf7440_32 *)sub_1453eebc0(((struct s_140014650_34 *)(v3->f0x48_64)));
            v5 = (uint8_t)(uint64_t)v4;
        }
        v1 = (v3 != NULL) & v5;
    }
    return v1;
}

void sub_140cf7490(struct s_140cf7490_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    v256_t v1, v111;
    void *v2, *v4, *v6, *v27;
    struct s_140cf7490_32 *v3;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192;
    uint64_t v24, v26, v48, v71, v87, v176;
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
    uint8_t local_1c8[48];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = *(v256_u *)a4;
    v2 = ((char *)(a4)) + 16;
    v3 = (struct s_140cf7490_32 *)a5;
    v4 = ((char *)(a2)) + 16;
    *(v256_u *)v4 = *(v256_u *)v2;
    *(v256_u *)a2 = v1;
    v5 = *(uint128_t *)v2;
    v6 = ((char *)((void *)v3)) + 16;
    v7 = *(uint128_t *)v6;
    local_1e8 = v_sub16x8(v5, v7);
    v8 = v_shuffle32x4(v_fsub32x4(v5, v7), local_1e8, 0, 1, 2, 7);
    v9 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v8);
    v12 = *(uint128_t *)v3;
    v13 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v14));
    v17 = v_fadd32x4(v16, v16);
    v18 = v3->f0xc_32;
    v19 = rcpps(v9);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v11))), v_fmuladd32x4(v_fmuladd32x4(v19, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v23 = v_fround_rtz32x4(v_fmul32x4(v21, v22));
    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
    v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
    v26 = sub_1453ed040(a1->f0x394_32);
    sub_144fde390(a1, local_1c8, (uint8_t)v26);
    v27 = ((char *)(a3)) + 16;
    v28 = *(uint128_t *)v27;
    v29 = *(uint128_t *)&local_1c8[16];
    local_1f8 = v_sub16x8(v28, v29);
    v30 = v_shuffle32x4(v_fsub32x4(v28, v29), local_1f8, 0, 1, 2, 7);
    local_2d8 = u128(0x8000000080000000, 0x8000000080000000);
    v31 = *(uint128_t *)&local_1c8[32];
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v30);
    v34 = *(uint128_t *)local_1c8;
    v35 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_248 = v34;
    v36 = v_shuffle32x4(v35, v34, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_fneg32x4(v38);
    v40 = v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v37));
    v41 = v_fadd32x4(v40, v40);
    v42 = *(uint32_u *)&local_1c8[12];
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    local_2c8 = v43;
    v44 = rcpps(v31);
    v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
    v46 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v43, v41, v33), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v37))), v45);
    v47 = v_fround_rtz32x4(v_fmul32x4(v46, v22));
    v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    v49 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
    v50 = *(uint32_u *)local_1c8;
    v51 = *(uint128_t *)a3;
    local_2a8 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = *(uint32_u *)&local_1c8[4];
    local_298 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v53 = *(uint32_u *)&local_1c8[8];
    local_288 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    local_258 = v_fmul32x4(v45, *(uint128_u *)(((char *)(a3)) + 32));
    v54 = *(uint128_t *)v2;
    local_208 = v_sub16x8(v54, v29);
    v55 = v_shuffle32x4(v_fsub32x4(v54, v29), local_208, 0, 1, 2, 7);
    v56 = *(uint128_t *)a4;
    local_268 = v_fmul32x4(v45, *(uint128_u *)(((char *)(a4)) + 32));
    v57 = *(uint128_t *)v6;
    local_218 = v_sub16x8(v57, v29);
    local_278 = v29;
    v58 = v_shuffle32x4(v_fsub32x4(v57, v29), local_218, 0, 1, 2, 7);
    local_228 = v49;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v59, v59, 1, 3), v25);
    v61 = v_shuffle32x4(v_fadd32x4(v49, 0xbf80000000000000), local_228, 0, 1, 2, 7);
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > 0.0f), 1)) {
        local_2b8 = v31;
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v63 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v55);
        v64 = local_2d8;
        v65 = v_fmuladd32x4(v39, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v37));
        v66 = v_fadd32x4(v65, v65);
        v67 = local_2c8;
        v68 = v64 ^ v38;
        v69 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v67, v66, v63), v_fmuladd32x4(v39, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v37))), v45);
        v70 = v_fround_rtz32x4(v_fmul32x4(v69, v22));
        v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
        v72 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v74 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v58);
        v75 = v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v37));
        v76 = v_fadd32x4(v75, v75);
        v77 = v_fround_rtz32x4(v_fmul32x4(v61, v22));
        v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
        v79 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v61, v_shuffle32x4(v78, v78, 0, 0, 0, 0)), 0, 1, 2, 7);
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v79);
        v82 = v_fmul32x4(v_fmuladd32x4(v68, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmuladd32x4(v37, v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_fmuladd32x4(v76, v67, v74))), v45);
        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v84 = v_fround_rtz32x4(v_fmul32x4(v82, v22));
        v85 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v72);
        v86 = (uint32_t)v35;
        v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
        v88 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v84, u128(0xc2000000c2000000, 0xc2000000c2000000), v82), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v88);
        v91 = *(uint128_t *)v3;
        v92 = v64 ^ v91;
        v93 = v_shuffle32x4(v92, v91, 0, 5, 2, 7);
        v94 = v_shuffle32x4(v92, v91, 4, 1, 2, 7);
        v95 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v94, v94, 1, 0, 3, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v91, v92, 1, 2), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 3, 2, 1, 0), v_fmul32x4(v67, v91))));
        v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v97, u128(0xbf800000bf800000, 0x8000000080000000), v_fmul32x4(v96, u128(0x3f80000000000000, 0x3f80000000000000)));
        v99 = v_fadd32x4(v98, v98);
        v100 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v95, v95, 3, 3, 7, 7), u128(0xbf80000080000000, 0x80000000bf800000)), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96)))), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v101 = v_fadd32x4(v100, v90);
        v102 = v_fsub32x4(v90, v100);
        v103 = v_fsub32x4(v85, v81);
        v104 = v_fsub32x4(v_shuffle32x4(v81, v101, 0, 5, 2, 3), v102);
        v105 = v_fsub32x4(v_shuffle32x4(v101, v81, 0, 5, 2, 3), v102);
        v106 = v_shuffle32x4(v104, v103, 0, 5, 2, 3);
        v107 = (uint128_t)as_u32(1.0f / f32_fma(as_f32((uint32_t)v103), as_f32((uint32_t)v_shuffle32x4(v104, v104, 1, 1, 3, 3)), -(as_f32((uint32_t)v105) * as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3)))));
        v108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v106, v106, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 6, 7), v_shuffle32x4(v103, v105, 0, 5, 2, 3))), v_shuffle32x4(v107, v107, 0, 0, 0, 0));
        v109 = (uint64_t)v108;
        v110 = v_shuffle64x2(v109, v109, 0, 0);
        if (__builtin_expect(!!((~v_shuffle32x4(v_fcmp_ole32x4(0x3f8000003f800000, v110), v_fcmp_ole32x4(v110, 0x3f8000003f800000), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v111 = *(v256_u *)a3;
            *(v256_u *)v4 = *(v256_u *)v27;
            *(v256_u *)a2 = v111;
        } else {
            v112 = local_2c8;
            v113 = local_2d8;
            v114 = local_2a8;
            v115 = local_298;
            v116 = v113 ^ v51;
            v117 = v_shuffle32x4(v116, v51, 0, 5, 2, 7);
            v118 = v56 ^ v113;
            v119 = v_shuffle32x4(v118, v56, 0, 5, 2, 7);
            v120 = v_shuffle32x4(v116, v51, 4, 1, 2, 7);
            v121 = v_shuffle32x4(v118, v56, 4, 1, 2, 7);
            v122 = v_fneg32x4(local_288);
            v123 = v_fmuladd32x4(v122, v_shuffle32x4(v120, v120, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v115, v_shuffle64x2(v51, v116, 1, 2), v_fmuladd32x4(v114, v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v51, v112))))));
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_118 = 0x3f800000;
            *(uint32_u *)&local_118[20] = 0x3f800000;
            *(uint32_u *)&local_118[40] = 0x3f800000;
            local_1d8 = v_shuffle32x4(v108, v108, 1, 1, 5, 5);
            v124 = v_fmuladd32x4(v122, v_shuffle32x4(v121, v121, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v115, v_shuffle64x2(v56, v118, 1, 2), v_fmuladd32x4(v114, v_shuffle32x4(v119, v119, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v56, v112))))));
            v125 = v_fadd32x4(v124, v124);
            v126 = v_shuffle32x4(v124, v124, 3, 3, 7, 7);
            v127 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
            v128 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
            v129 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
            v130 = v_fmuladd32x4(v128, v125, v_fmul32x4(v129, v126));
            v131 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
            v132 = v_fmuladd32x4(v_fneg32x4(v126), v131, v_fmul32x4(v127, v125));
            v133 = v_fmuladd32x4(v_fneg32x4(v131), v128, v_fneg32x4(v_fmuladd32x4(v127, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v134 = local_268;
            *(uint128_t *)local_158 = v_fmul32x4(v134, v_shuffle32x4(v132, v_shuffle32x4(v133, v130, 0, 5, 2, 3), 4, 5, 2, 3));
            v135 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
            *(uint128_t *)&local_158[16] = v_fmul32x4(v134, v_shuffle32x4(v130, v_shuffle32x4(v132, v133, 0, 5, 2, 3), 4, 5, 2, 3));
            *(uint128_t *)&local_158[32] = v_fmul32x4(v134, v_shuffle32x4(v133, v_shuffle32x4(v130, v132, 0, 5, 2, 3), 4, 5, 2, 3));
            v136 = v_fadd32x4(v123, v123);
            *(uint128_t *)&local_158[48] = v85;
            v137 = v_shuffle32x4(v123, v123, 3, 3, 7, 7);
            v138 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
            v139 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
            v140 = v_fmuladd32x4(v138, v136, v_fmul32x4(v139, v137));
            v141 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
            v142 = v_fmuladd32x4(v_fneg32x4(v137), v141, v_fmul32x4(v135, v136));
            v143 = v_fmuladd32x4(v_fneg32x4(v141), v138, v_fneg32x4(v_fmuladd32x4(v135, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v144 = local_258;
            *(uint128_t *)local_198 = v_fmul32x4(v_shuffle32x4(v142, v_shuffle32x4(v143, v140, 0, 5, 2, 3), 4, 5, 2, 3), v144);
            *(uint128_t *)&local_198[16] = v_fmul32x4(v_shuffle32x4(v140, v_shuffle32x4(v142, v143, 0, 5, 2, 3), 4, 5, 2, 3), v144);
            *(uint128_t *)&local_198[32] = v_fmul32x4(v_shuffle32x4(v143, v_shuffle32x4(v140, v142, 0, 5, 2, 3), 4, 5, 2, 3), v144);
            *(uint128_t *)&local_198[48] = v81;
            sub_140cf8030(local_118, ((struct s_140cf8030_1 *)(local_198)), ((struct s_140118050_0 *)(local_158)), ((struct s_140005a50_0 *)(&local_1d8)), (uint32_t)(v108 >> 32));
            v145 = *(uint128_t *)local_118;
            v146 = *(uint128_t *)&local_118[16];
            v147 = *(uint128_t *)&local_118[32];
            v148 = *(uint32_u *)&local_118[20];
            v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
            v150 = local_278;
            v151 = v_shuffle32x4(v147, v_shuffle32x4(v145, v146, 0, 5, 2, 3), 4, 5, 2, 3);
            v152 = v_shuffle32x4(v_shuffle32x4(v145, v146, 4, 5, 2, 3), v147, 0, 5, 2, 3);
            v153 = v_shuffle32x4(v152, v152, 1, 2, 4, 4);
            v154 = v_fadd32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 6), v_shuffle32x4(v151, v151, 1, 2, 4, 5));
            v155 = v_fadd32x4(v154, v_shuffle32x4(v151, v151, 0, 1, 6, 4));
            v156 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v151, v154), v155, 0, 1, 2, 7));
            v157 = rsqrtps(v156);
            v158 = v_shuffle32x4(v_shuffle32x4(v146, v147, 4, 5, 2, 3), v145, 2, 0, 5, 4);
            v159 = v_fadd32x4(v158, v153);
            v160 = v_fsub32x4(v158, v153);
            v161 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v162 = v_shuffle32x4(v159, v160, 1, 0, 4, 6);
            v163 = v_shuffle32x4(v159, v160, 0, 5, 2, 3);
            v164 = (uint32_t)v161;
            v165 = local_2b8;
            v166 = *(uint32_u *)local_118;
            v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
            v168 = local_248;
            v169 = *(uint32_u *)&local_118[40];
            v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
            v171 = (uint32_t)v_fcmp_olt32x4(0, v155);
            v172 = local_2c8;
            v173 = *(uint128_t *)&local_118[48];
            v174 = v_select32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v161, v161, 3, 3, 7, 7), v_shuffle32x4(v160, v156, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v167, v170) & v_fcmp_olt32x4(v149, v170), v_fmul32x4(v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_shuffle32x4(v162, v156, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v167, v149), v_fmul32x4(v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v163, v163, 1, 2), v156, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v159, v162, 0, 2, 4, 6), v156, 4, 1, 2, 3)))));
            v175 = v_fround_rtz32x4(v_fmul32x4(v173, v22));
            v176 = v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
            v177 = v_shuffle32x4(v_shuffle32x4(v173, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v173), 4, 5, 2, 3), ((uint128_t)v176 << 64) | v176, 0, 1, 2, 4);
            v178 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v177, v177, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v179 = v_fmuladd32x4(v147, v147, v_fmuladd32x4(v146, v146, v_fmul32x4(v145, v145)));
            v180 = v_fmul32x4(v165, v_fmuladd32x4(v_shuffle64x2(v178, v178, 1, 3), 0x4200000042000000, v177));
            v181 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
            v182 = v174 ^ local_2d8;
            local_238 = v150;
            v183 = v_fneg32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7));
            v184 = v_fmuladd32x4(v183, v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7), v181));
            v185 = v_shuffle32x4(v182, v174, 4, 1, 2, 7);
            v186 = v_fadd32x4(v184, v184);
            v187 = v_shuffle32x4(v182, v174, 0, 5, 2, 7);
            v188 = (uint32_t)v168;
            v189 = rsqrtps(v179);
            v190 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v172, v186, v_fadd32x4(v180, v150)), v_fmuladd32x4(v183, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7), v181))), local_238, 0, 1, 2, 7);
            v191 = v_fround_rtz32x4(v_fmul32x4(v190, v22));
            v192 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v191));
            *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v_fneg32x4(v191), u128(0x4200000042000000, 0x4200000042000000), v190), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v190), 0, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v185, v185, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle64x2(v174, v182, 1, 2), v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle32x4(v187, v187, 3, 2, 5, 4), v_fmul32x4(v172, v174))));
            *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v165, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v179) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v179));
        }
    }
    return;
}
