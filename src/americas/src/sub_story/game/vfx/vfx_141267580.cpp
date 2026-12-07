#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/task/ai_14068ac60.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/peds/peds_140e432b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/physics/physics_1416d1820.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ab0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c960.h"
#include "americas/src/sub_story/game/vfx/vfx_14211f700.h"
#include "americas/src/sub_story/game/vfx/vfx_14211f7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"
#include "americas/src/sub_story/game/vfx/vfx_1457411c0.h"

void sub_141267580(struct s_141267580_0 *a1, uint8_t a2)
{
    uint64_t v1, v7, v9, v10, v15, v19, v23, v27, v36, v38, v106, v129, v174, v178, v180, v181, v182,
        v183, v186, v190, v217, v243, v248, v253, v254, v259, v264, v265, v267, v298, v299, v307, v308;
    uint32_t v2, v3, v6, v8, v11, v14, v24, v173, v185, v189, v192, v194, v195, v196, v197, v199, v201,
        v202, v205, v206, v207, v208, v209, v210, v211, v212, v214, v215, v216, v218, v220, v221, v222,
        v223, v225, v226, v228, v229, v232, v233, v234, v235, v236, v237, v238, v240, v241, v242, v244,
        v249, v256, v260, v268, v269, v270, v271, v273, v274, v275, v277, v278, v281, v283, v284, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v302, v303, v305;
    struct s_144e68b90_0 *v4;
    struct s_141267580_34 *v5;
    struct s_144dd3550_0 *v12;
    struct s_141267580_35 *v13;
    struct s_141267580_38 *v16;
    struct s_141267580_39 *v17;
    struct s_141267580_40 *v18;
    uint128_t v20, v21, v22, v25, v28, v29, v33, v34, v35, v37, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v204, v231, v280;
    void *v26, *v30, *v32, *v39, *v175, *v187, *v188, *v191, *v200, *v203, *v213, *v227, *v230, *v239,
        *v246, *v247, *v255, *v258, *v266, *v276, *v279, *v282, *v300, *v301, *v304, *v306;
    struct s_141267580_41 *v31;
    struct s_141267580_42 *v102;
    uint16_t v176, v177, v193, v219;
    struct s_141267580_36 *v179;
    bool v184;
    uint8_t v198, v224, v252, v263, v272;
    struct s_144e68b90_0 *v245;
    struct s_144dd3550_0 *v250;
    struct s_141267580_44 *v251;
    struct s_144e68b90_0 *v257;
    struct s_144dd3550_0 *v261;
    struct s_141267580_45 *v262;
    uint8_t local_299;
    uint64_t local_298;
    uint32_t local_290;
    uint16_t local_28c;
    uint8_t local_288[160];
    uint8_t local_1e8[232];
    uint8_t local_100[24];

    local_299 = a2;
    *(uint128_t *)local_288 = 0;
    *(ptr_u *)&local_288[16] = ((char *)((void *)a1)) + 0x7178;
    *(ptr_u *)&local_288[40] = ((char *)((void *)a1)) + 0x7118;
    *(ptr_u *)&local_288[32] = ((char *)((void *)a1)) + 0x7128;
    *(uint64_u *)&local_288[64] = 0x8000000080000000;
    *(uint64_u *)&local_288[72] = 0x8000000080000000;
    *(uint64_u *)&local_288[96] = 0x3f0000003f000000;
    *(uint64_u *)&local_288[104] = 0x3f0000003f000000;
    *(uint64_u *)&local_288[80] = 0x100000001;
    *(uint64_u *)&local_288[88] = 0x100000001;
    v1 = 0;
    for (;;) {
        if (v1 >= *(uint16_u *)(((char *)(sub_144ddb100(0))) + 96)) break;
        v2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144ddb100(0))) + 88) + v1 * 248);
        if (v2 != 0x1d81bf03 && v2 != 0x44e21c90) break;
        v3 = local_299 != 0 ? (uint32_t)0xfc94e1ac : 0x8b802028;
        v4 = (struct s_144e68b90_0 *)sub_144ddb100(0);
        *(uint64_u *)&local_288[24] = v1;
        if ((uint8_t)sub_1408423a0(v4, v3, (uint32_t)v1, ((struct s_1408423a0_3 *)(local_288))) != 0) {
            v5 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_288));
            if ((uint8_t)sub_144dd33e0(v5, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_288[8])), 45, 0) != 0 && v5 != NULL) {
                v6 = a1->f0x7178_32;
                v7 = v5->f0x4_16;
                v8 = v6 + v7;
                if (__builtin_expect(!!(v6 < v8), 1)) {
                    sub_141d0c960(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[16])), v8);
                    v7 = v5->f0x4_16;
                }
                if ((uint16_t)v7 != 0) {
                    v9 = 0;
                    do {
                        v10 = (uint64_t)v5 + (v9 << 2) + 8;
                        v11 = *(uint32_u *)v10;
                        v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v11)), local_1e8);
                        v13 = (struct s_141267580_35 *)sub_144dd3550(v12, *(uint32_u *)local_1e8, 42);
                        if (v13 == NULL) goto L_b41;
                        if (v13->f0x20_8 < 2) goto L_b41;
                        if (__builtin_expect(!!((v13->f0x4_32 & 0x30) == 16), 0)) {
                            *(uint32_u *)&local_1e8[128] = 0;
                            *(uint64_u *)&local_1e8[136] = 0;
                            *(uint32_u *)&local_1e8[144] = 0;
                            *(uint64_u *)&local_1e8[152] = 0;
                            *(uint32_u *)&local_1e8[160] = 0;
                            *(uint64_u *)&local_1e8[168] = 0;
                            *(uint32_u *)&local_1e8[176] = 0;
                            *(uint64_u *)&local_1e8[184] = 0;
                            *(uint32_u *)&local_1e8[192] = 0;
                            *(uint64_u *)&local_1e8[200] = 0;
                            *(uint32_u *)&local_1e8[208] = 0;
                            *(uint128_u *)&local_1e8[216] = 0;
                            sub_144ed66c0(v13, ((struct s_144ed66c0_1 *)(local_1e8)));
                            v14 = *(uint32_u *)&local_1e8[208];
                            if (v14 == 0) goto L_b41;
                            v15 = *(uint64_u *)&local_1e8[200];
                            local_298 = v15;
                            *(uint64_u *)&local_288[56] = (uint64_t)v14 * 56 + v15;
                            for (;;) {
                                if (__builtin_expect(!!(*(uint8_t *)(local_298 + 17) == 3), 1)) {
                                    v16 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e72050));
                                    if (v16->f0xc_32 != v16->f0x10_32) {
                                        v17 = (struct s_141267580_39 *)sub_141269ef0();
                                        if (v17 != NULL) {
                                            sub_1412690a0(v17);
                                        }
                                        sub_141269160(v17, v13, 0, (uint32_t)sub_144e66270(*(uint32_u *)v10));
                                        sub_141268e40(v17);
                                        v18 = (struct s_141267580_40 *)local_298;
                                        v19 = v18->f0x18_64;
                                        v20 = v18->f0x14_32;
                                        v21 = v18->f0x2c_32;
                                        v22 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
                                        v23 = v18->f0x30_64;
                                        v24 = v17->f0x64_32;
                                        v25 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v21, 0, 1, 2, 4);
                                        *(uint128_t *)&local_288[112] = v25;
                                        if (v24 != 0) {
                                            v26 = (void *)v17->f0x68_64;
                                            *(uint128_t *)&local_288[128] = v22;
                                            v27 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                                            for (;;) {
                                                v28 = *(uint128_t *)&local_288[96];
                                                v29 = *(uint128_t *)&local_288[80];
                                                v30 = ((char *)(v26)) + ((uint32_t)((uint64_t)(uint8_t)(v27 - 1) * 3) << 4);
                                                v31 = ((struct s_141267580_41 *)(*(ptr_u *)v30));
                                                v32 = ((char *)(v30)) + 20;
                                                v33 = v_fadd32x4((uint128_t)v31->f0x8_64, (uint128_t)*(uint64_u *)(((char *)(v30)) + 24));
                                                v34 = v_fsub32x4(v22, v_shuffle32x4(insert128((uint128_t)as_u32(v31->f0x4_f32 + *(float_u *)v32), (uint64_t)v33, 64, 64), v33, 0, 2, 5, 7));
                                                v35 = *(uint128_t *)&local_288[64];
                                                *(uint64_u *)v32 = v34;
                                                *(uint32_u *)(((char *)(v30)) + 28) = (uint32_t)(v34 >> 64);
                                                v36 = v31->f0x20_64;
                                                v37 = v31->f0x1c_32;
                                                v38 = *(uint64_u *)(((char *)(v30)) + 12);
                                                v39 = ((char *)(v30)) + 8;
                                                v40 = *(uint32_u *)v39;
                                                v41 = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
                                                v42 = v_shuffle32x4(v_shuffle32x4(insert128(v40, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v40, 0, 1, 2, 4);
                                                v43 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v41);
                                                v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, v28 | (v43 & v35)));
                                                v45 = v_sitof32x4(v44);
                                                *(uint128_t *)&local_288[144] = v_sub32x4(v44, v_eq32x4(v25, v25));
                                                v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35), v41)));
                                                v47 = v_fmul32x4(v46, v46);
                                                v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v49 = v44 & v29;
                                                v50 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                                                v51 = v_fmul32x4(v42, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                                                v52 = v_select32x4(v_eq32x4(v49, 0), v50, v48);
                                                v53 = v_ftosi_rtz32x4(v_fadd32x4(v51, v28 | (v51 & v35)));
                                                v54 = v_sitof32x4(v53);
                                                v55 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v54, v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                                                v56 = v_select32x4(v_sub32x4(0, v49), v50, v48);
                                                v57 = v_fmul32x4(v55, v55);
                                                v58 = v_fmuladd32x4(v_fmul32x4(v57, v55), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
                                                v59 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                v60 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ v35);
                                                v61 = v53 & v29;
                                                v62 = v_select32x4(v_eq32x4(v61, 0), v58, v59);
                                                v63 = v_select32x4(v_sub32x4(0, v61), v58, v59);
                                                v64 = v_select32x4(v_eq32x4(*(uint128_u *)&local_288[144] & u128(0x200000002, 0x200000002), 0), v56, v56 ^ v35);
                                                v65 = (uint32_t)v64;
                                                v66 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ v35);
                                                v67 = v_shuffle32x4(v60, v64, 2, 2, 6, 6);
                                                v68 = v_shuffle32x4(v64, v60, 2, 2, 6, 6);
                                                v69 = (uint32_t)v60;
                                                v70 = v_select32x4(v_eq32x4(v_sub32x4(v53, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ v35);
                                                v71 = (uint32_t)v66;
                                                v72 = (uint32_t)v70;
                                                v73 = v_shuffle32x4(v66, v70, 2, 2, 6, 6);
                                                v74 = v_shuffle32x4(v70, v66, 2, 2, 6, 6);
                                                v75 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v64, 1, 1, 5, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0)), v_shuffle32x4(v67, v67, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v60, 1, 1, 5, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), v_shuffle32x4(v68, v68, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                                v76 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v66, v70, 1, 1, 5, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v70, v66, 1, 1, 5, 5)), v_shuffle32x4(v74, v74, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                                v77 = v75 ^ v35;
                                                v78 = v_shuffle32x4(v77, v75, 0, 5, 2, 7);
                                                v79 = (uint32_t)v76;
                                                v80 = v_shuffle32x4(v77, v75, 4, 1, 2, 7);
                                                v81 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle64x2(v75, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v75)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                                                v82 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
                                                v83 = v_fmul32x4(v81, v81);
                                                v84 = v_fmuladd32x4(v81, v82, v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 4, 4), v_shuffle32x4(v81, v81, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                                                v85 = (uint32_t)v81;
                                                v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v84, v84)));
                                                v87 = rsqrtps(v86);
                                                v88 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v84, v84, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                v89 = v_shuffle32x4(0, v88, 4, 1, 2, 3);
                                                v90 = v_select32x4(v89, v82, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v83, v_shuffle32x4(v83, v83, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 5, 2, 3));
                                                v91 = v_select32x4(v89, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v84);
                                                v92 = rcpps(v90);
                                                v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), v91);
                                                v94 = rcpps(v93);
                                                v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
                                                v97 = v_fmul32x4(v96, v96);
                                                v98 = v_fmul32x4(v97, v97);
                                                v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v93 & v35) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v95, v96)));
                                                v100 = v90 ^ v35;
                                                v22 = *(uint128_t *)&local_288[128];
                                                v101 = v_fmuladd32x4(v_select32x4(v88, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v90, v100), v_select32x4(v_fcmp_olt32x4(0, v91), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v90, v100), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v91, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)), u128(0xc2652ee1c2652ee1, 0xc2652ee1c2652ee1)), *(uint128_u *)&local_288[112]);
                                                *(uint64_u *)v39 = v101;
                                                *(uint32_u *)(((char *)(v30)) + 16) = (uint32_t)(v101 >> 64);
                                                if (__builtin_expect(!!(v24 > (uint8_t)v27), 0)) {
                                                    v27 = (uint64_t)(uint8_t)v27 + 1;
                                                    v25 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                                                } else {
                                                    v25 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                                                    break;
                                                }
                                            }
                                        }
                                        v102 = (struct s_141267580_42 *)v17->f0x30_64;
                                        v103 = *(uint128_t *)&local_288[64];
                                        v104 = v_fadd32x4((uint128_t)v102->f0x8_64, (uint128_t)v17->f0x48_64);
                                        v105 = v_fsub32x4(v22, v_shuffle32x4(insert128((uint128_t)as_u32(v102->f0x4_f32 + v17->f0x44_f32), (uint64_t)v104, 64, 64), v104, 0, 2, 5, 7));
                                        v17->f0x44_64 = v105;
                                        v17->f0x4c_32 = (uint32_t)(v105 >> 64);
                                        v106 = v102->f0x20_64;
                                        v107 = v102->f0x1c_32;
                                        v108 = v_shuffle32x4(v_shuffle32x4(insert128(v107, v106, 64, 64), (uint128_t)v106, 0, 2, 5, 7), v107, 0, 1, 2, 4);
                                        v109 = *(uint128_t *)&local_288[96];
                                        v110 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v108);
                                        v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v103 & v110) | v109));
                                        v112 = v_sitof32x4(v111);
                                        v113 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v108, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                                        v114 = v_fmul32x4(v113, v113);
                                        v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v116 = *(uint128_t *)&local_288[80];
                                        v117 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
                                        v118 = v116 & v111;
                                        v119 = v_select32x4(v_sub32x4(0, v118), v117, v115);
                                        v120 = v_select32x4(v_eq32x4(v118, 0), v117, v115);
                                        v121 = v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v120, v103 ^ v120);
                                        v122 = v_select32x4(v_eq32x4(v_sub32x4(v111, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v119, v103 ^ v119);
                                        v123 = (uint32_t)v121;
                                        v124 = (uint32_t)v122;
                                        v125 = v_shuffle32x4(v121, v122, 2, 2, 6, 6);
                                        v126 = v_shuffle32x4(v122, v121, 2, 2, 6, 6);
                                        v127 = v17->f0x38_32;
                                        v128 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v121, v122, 1, 1, 5, 5), v_shuffle32x4(v124, v124, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v122, v121, 1, 1, 5, 5), v_shuffle32x4(v123, v123, 0, 0, 0, 0)), v_shuffle32x4(v126, v126, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                        v129 = v17->f0x3c_64;
                                        v130 = v_shuffle32x4(v_shuffle32x4(insert128(v127, v129, 64, 64), (uint128_t)v129, 0, 2, 5, 7), v127, 0, 1, 2, 4);
                                        v131 = v_fmul32x4(u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60), v130);
                                        v132 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v103 & v131) | v109));
                                        v133 = v_sitof32x4(v132);
                                        v134 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v133, v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v130, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                                        v135 = v_fmul32x4(v134, v134);
                                        v136 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v137 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
                                        v138 = v116 & v132;
                                        v139 = v_select32x4(v_eq32x4(v138, 0), v137, v136);
                                        v140 = v_select32x4(v_sub32x4(0, v138), v137, v136);
                                        v141 = v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v139, v139 ^ v103);
                                        v142 = v_select32x4(v_eq32x4(v_sub32x4(v132, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v140, v103 ^ v140);
                                        v143 = (uint32_t)v141;
                                        v144 = (uint32_t)v142;
                                        v145 = v_shuffle32x4(v141, v142, 2, 2, 6, 6);
                                        v146 = v_shuffle32x4(v142, v141, 2, 2, 6, 6);
                                        v147 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v141, v142, 1, 1, 5, 5), v_shuffle32x4(v144, v144, 0, 0, 0, 0)), v_shuffle32x4(v145, v145, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v141, 1, 1, 5, 5)), v_shuffle32x4(v146, v146, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                        v148 = v103 ^ v128;
                                        v149 = v_shuffle32x4(v148, v128, 0, 5, 2, 7);
                                        v150 = (uint32_t)v147;
                                        v151 = v_shuffle32x4(v148, v128, 4, 1, 2, 7);
                                        v152 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v151, v151, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle64x2(v128, v148, 1, 2), v_fmuladd32x4(v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_shuffle32x4(v149, v149, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v128)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                                        v153 = v_fmul32x4(v152, v152);
                                        v154 = v_shuffle32x4(v152, v152, 3, 3, 7, 7);
                                        v155 = v_fmuladd32x4(v152, v154, v_fmul32x4(v_shuffle32x4(v152, v152, 1, 0, 4, 4), v_shuffle32x4(v152, v152, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                                        v156 = (uint32_t)v152;
                                        v157 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v155, v155)));
                                        v158 = rsqrtps(v157);
                                        v159 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v155, v155, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                        v160 = v_shuffle32x4(0, v159, 4, 1, 2, 3);
                                        v161 = v_select32x4(v160, v154, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v153, v_shuffle32x4(v153, v153, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v157) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v157), 0, 5, 2, 3));
                                        v162 = v_select32x4(v160, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v155);
                                        v163 = rcpps(v161);
                                        v164 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v161, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v162);
                                        v165 = rcpps(v164);
                                        v166 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                        v167 = v_select32x4(v166, v_fmuladd32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165)), v164);
                                        v168 = v_fmul32x4(v167, v167);
                                        v169 = v_fmul32x4(v168, v168);
                                        v170 = v103 ^ v161;
                                        v171 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v169, v169), v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v166 & ((v103 & v164) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v167)));
                                        v172 = v_fmuladd32x4(v_select32x4(v159, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v161, v170), v_select32x4(v_fcmp_olt32x4(0, v162), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v161, v170), v_fadd32x4(v171, v_select32x4(v_fcmp_olt32x4(v162, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v171)), u128(0xc2652ee1c2652ee1, 0xc2652ee1c2652ee1)), *(uint128_u *)&local_288[112]);
                                        v17->f0x38_64 = v172;
                                        v17->f0x40_32 = (uint32_t)(v172 >> 64);
                                        sub_141268dd0(v17, local_100);
                                        sub_141268fc0(a1, v17, 0, ((struct s_140303700_1 *)(local_100)));
                                        v173 = a1->f0x717c_32;
                                        if (v173 == a1->f0x7178_32) {
                                            sub_141d0c960(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[16])), (v173 > 1 ? v173 >> 1 : 1) + v173);
                                            v174 = a1->f0x717c_32;
                                        } else {
                                            v174 = v173;
                                        }
                                        v175 = (void *)a1->f0x7180_64;
                                        *(ptr_u *)&local_288[48] = v17;
                                        a1->f0x717c_32 = v174 + 1;
                                        *(ptr_u *)(((char *)(v175)) + ((uint64_t)(uint32_t)v174 << 3)) = v17;
                                        v176 = a1->f0x717c_32 - 1;
                                        local_290 = v17->f0xf4_32;
                                        local_28c = v176;
                                        sub_141269ea0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[40])), ((struct s_1400155c0_1 *)(local_100)), &local_290, &local_28c);
                                        v177 = a1->f0x717c_32 - 1;
                                        local_290 = *(uint32_u *)(*(uint64_u *)&local_288[48] + 240);
                                        local_28c = v177;
                                        sub_141269ea0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[32])), ((struct s_1400155c0_1 *)(local_100)), &local_290, &local_28c);
                                    }
                                }
                                v178 = local_298 + 56;
                                local_298 = v178;
                                if (v178 == *(uint64_u *)&local_288[56]) break;
                            }
                        } else {
                            v179 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
                            if (v179->f0xc_32 == v179->f0x10_32) goto L_b41;
                            v180 = v179->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v180 != 0xfffffe) goto continue_1412677a1;
                                __trap("bp");
                            continue_1412677a1:
                                v181 = (uint64_t)(uint32_t)v180 << 2;
                                v182 = (*(uint32_u *)(v179->f0x28_64 + v181) & 0xffffff) | (v180 & 0xffffffff00000000);
                                v183 = atomic_cas64((uint64_t)&v179->f0x20_64, v180, v182);
                                v184 = v180 == v183;
                                if (v180 != v183) {
                                    v180 = v184 ? v180 : v183;
                                } else {
                                    break;
                                }
                            }
                            v185 = atomic_add32((uint64_t)&v179->f0x10_32, 1);
                            v186 = v179->f0x28_64 + v181;
                            *(uint32_u *)v186 = *(uint32_u *)v186 | v179->f0x30_32;
                            v187 = (void *)v179->f0x0_64;
                            if (__builtin_expect(!!(v187 == NULL), 0)) {
                                __trap("bp");
                            }
                            v188 = ((char *)(v187)) + v179->f0x8_32 * (uint32_t)v180;
                            if (v179->f0x18_64 != 0) {
                                sub_14004c030(v179, v188);
                            }
                            sub_1412690a0(((struct s_14003ef50_0 *)(v188)));
                            sub_141269160(((struct s_14003ef50_0 *)(v188)), v13, 0, (uint32_t)sub_144e66270(*(uint32_u *)v10));
                            sub_141268e40(((struct s_14003ef50_0 *)(v188)));
                            sub_141268dd0(v188, local_1e8);
                            sub_141268fc0(a1, v188, 0, ((struct s_140303700_1 *)(local_1e8)));
                            v189 = a1->f0x717c_32;
                            if (__builtin_expect(!!(v189 == a1->f0x7178_32), 1)) {
                                sub_141d0c960(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[16])), (v189 > 1 ? v189 >> 1 : 1) + v189);
                                v190 = a1->f0x717c_32;
                            } else {
                                v190 = v189;
                            }
                            v191 = (void *)a1->f0x7180_64;
                            a1->f0x717c_32 = v190 + 1;
                            *(ptr_u *)(((char *)(v191)) + ((uint64_t)(uint32_t)v190 << 3)) = v188;
                            v192 = *(uint32_u *)(((char *)(v188)) + 244);
                            v193 = a1->f0x717c_32 - 1;
                            v194 = ((v192 >> 16) ^ v192) * 0x85ebca6b;
                            v195 = ((v194 >> 13) ^ v194) * 0xc2b2ae35;
                            v196 = (v195 >> 16) ^ v195;
                            v197 = v196 >> 7;
                            v198 = (uint8_t)v196 & 0x7f;
                            for (;;) {
                                v199 = *(uint32_u *)*(uint64_u *)&local_288[40];
                                if (v199 != 0) {
                                    v201 = v199 - 1;
                                    v200 = (void *)a1->f0x7120_64;
                                    v202 = v201 & v197;
                                    for (;;) {
                                        v203 = ((char *)(v200)) + (uint64_t)v202 * 144;
                                        v204 = *(uint128_t *)v203;
                                        v205 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v198, (uint128_t)v198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v204));
                                        if (__builtin_expect(!!(v205 != 0), 0)) {
                                            v206 = (uint16_t)v205;
                                            for (;;) {
                                                if (*(uint32_u *)(((char *)(v203)) + ((uint64_t)ctz32(v206) << 3) + 16) == v192) goto break_b31;
                                                v207 = (v206 - 1) & v206;
                                                if (v207 == 0) break;
                                                v206 = v207;
                                            }
                                        }
                                        v208 = movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0));
                                        if (v208 != 0) break;
                                        v202 = (v202 + 1) & v201;
                                    }
                                    v209 = a1->f0x711c_32;
                                    if (__builtin_expect(!!(v209 == v199 * 1392 / 100), 1)) {
                                        v210 = v209;
                                        goto continue_b53;
                                    }
                                    v211 = ctz32(v208);
                                    *(uint8_t *)(((char *)(v203)) + v211) = v198;
                                    a1->f0x711c_32 = a1->f0x711c_32 + 1;
                                    v212 = (v202 << 4) | v211;
                                    v213 = (void *)a1->f0x7120_64;
                                    v214 = a1->f0x7118_32 << 4;
                                    if (v212 == v214) {
                                        v215 = v212;
                                    } else {
                                        v215 = v212;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v213)) + (uint64_t)(v215 >> 4) * 144 + (v215 & 0xf)))) break;
                                            v216 = v215 + 1;
                                            if (v214 == v216) {
                                                v215 = v214;
                                                break;
                                            }
                                            v215 = v216;
                                        }
                                    }
                                    v217 = (uint64_t)v213 + (uint64_t)(v215 >> 4) * 144 + ((uint64_t)(v215 & 0xf) << 3);
                                    *(uint32_u *)(v217 + 16) = v192;
                                    *(uint16_u *)(v217 + 20) = v193;
                                    break;
                                }
                                v210 = 0;
                            continue_b53:
                                sub_1416d1c70(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[40])), v210 << 1);
                            }
                        break_b31:
                            v218 = *(uint32_u *)(((char *)(v188)) + 240);
                            v219 = a1->f0x717c_32 - 1;
                            v220 = ((v218 >> 16) ^ v218) * 0x85ebca6b;
                            v221 = ((v220 >> 13) ^ v220) * 0xc2b2ae35;
                            v222 = (v221 >> 16) ^ v221;
                            v223 = v222 >> 7;
                            v224 = (uint8_t)v222 & 0x7f;
                            for (;;) {
                                v225 = *(uint32_u *)*(uint64_u *)&local_288[32];
                                if (__builtin_expect(!!(v225 == 0), 0)) {
                                    v226 = 0;
                                } else {
                                    v228 = v225 - 1;
                                    v227 = (void *)a1->f0x7130_64;
                                    v229 = v228 & v223;
                                    for (;;) {
                                        v230 = ((char *)(v227)) + (uint64_t)v229 * 144;
                                        v231 = *(uint128_t *)v230;
                                        v232 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v224, (uint128_t)v224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v231));
                                        if (__builtin_expect(!!(v232 != 0), 0)) {
                                            v233 = (uint16_t)v232;
                                            for (;;) {
                                                if (*(uint32_u *)(((char *)(v230)) + ((uint64_t)ctz32(v233) << 3) + 16) == v218) goto L_b41;
                                                v234 = (v233 - 1) & v233;
                                                if (v234 == 0) break;
                                                v233 = v234;
                                            }
                                        }
                                        v235 = movemask8x16(v_select8x16(v231, v_neg8x16(v231), v231) & v_ne8x16(v231, 0));
                                        if (v235 == 0) goto continue_141267a39;
                                        v236 = a1->f0x712c_32;
                                        if (v236 == v225 * 1392 / 100) {
                                            v226 = v236;
                                            break;
                                        }
                                        v237 = ctz32(v235);
                                        *(uint8_t *)(((char *)(v230)) + v237) = v224;
                                        a1->f0x712c_32 = a1->f0x712c_32 + 1;
                                        v238 = (v229 << 4) | v237;
                                        v239 = (void *)a1->f0x7130_64;
                                        v240 = a1->f0x7128_32 << 4;
                                        if (v238 == v240) {
                                            v241 = v238;
                                        } else {
                                            v241 = v238;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v239)) + (uint64_t)(v241 >> 4) * 144 + (v241 & 0xf)))) break;
                                                v242 = v241 + 1;
                                                if (v240 == v242) {
                                                    v241 = v240;
                                                    break;
                                                }
                                                v241 = v242;
                                            }
                                        }
                                        v243 = (uint64_t)v239 + (uint64_t)(v241 >> 4) * 144 + ((uint64_t)(v241 & 0xf) << 3);
                                        *(uint32_u *)(v243 + 16) = v218;
                                        *(uint16_u *)(v243 + 20) = v219;
                                        goto L_b41;
                                    continue_141267a39:
                                        v229 = (v229 + 1) & v228;
                                    }
                                }
                                sub_1416d1c70(((struct s_140003fc0_0 *)(*(uint64_u *)&local_288[32])), v226 << 1);
                            }
                        }
                    L_b41:
                        v9 = v9 + 1;
                    } while (v9 < v5->f0x4_16);
                }
            }
        }
        v244 = local_299 != 0 ? (uint32_t)0xee6c4cde : 0xc10efd22;
        v245 = (struct s_144e68b90_0 *)sub_144ddb100(0);
        if (__builtin_expect(!!((uint8_t)sub_1408423a0(v245, v244, *(uint64_u *)&local_288[24], ((struct s_1408423a0_3 *)(local_288))) != 0), 1)) {
            v246 = *(ptr_u *)local_288;
            if ((uint8_t)sub_144dd33e0(v246, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_288[8])), 174, 0) != 0 && v246 != NULL) {
                v247 = ((char *)(v246)) + 4;
                if (*(uint32_u *)v247 != 0) {
                    v248 = 0;
                    do {
                        v249 = *(uint32_u *)(((char *)(v246)) + (v248 << 2) + 8);
                        v250 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v249)), local_1e8);
                        v251 = (struct s_141267580_44 *)sub_144dd3550(v250, *(uint32_u *)local_1e8, 250);
                        if (v251 == NULL) goto continue_b77;
                        v252 = v251->f0x40_8;
                        if (__builtin_expect(!!(v252 != 0), 0)) {
                            v253 = (uint64_t)((uint32_t)v252 << 2) * 3;
                            v254 = 0;
                            for (;;) {
                                v255 = ((char *)((void *)v251)) + v254;
                                *(uint32_u *)(((char *)(v255)) + 76) = *(uint32_u *)(((char *)(v255)) + 72);
                                v254 = v254 + 12;
                                if (v253 == v254) break;
                            }
                        }
                        sub_141269630(((struct s_141269630_0 *)(a1)), ((struct s_141269630_1 *)(v251)));
                    continue_b77:
                        v248 = v248 + 1;
                    } while (v248 < *(uint32_u *)v247);
                }
            }
        }
        v256 = local_299 != 0 ? (uint32_t)0x86304241 : 0xd227b91e;
        v257 = (struct s_144e68b90_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_1408423a0(v257, v256, *(uint64_u *)&local_288[24], ((struct s_1408423a0_3 *)(local_288))) == 0) goto continue_b116;
        v258 = *(ptr_u *)local_288;
        if ((uint8_t)sub_144dd33e0(v258, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_288[8])), 174, 0) == 0 || v258 == NULL) goto continue_b116;
        if (*(uint32_u *)(((char *)(v258)) + 4) == 0) goto continue_b116;
        local_298 = (uint64_t)v258;
        v259 = 0;
        do {
            v260 = *(uint32_u *)(((char *)(v258)) + (v259 << 2) + 8);
            v261 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v260)), local_1e8);
            v262 = (struct s_141267580_45 *)sub_144dd3550(v261, *(uint32_u *)local_1e8, 251);
            if (v262 == NULL) goto continue_b100;
            v263 = v262->f0x40_8;
            if (v263 != 0) {
                v264 = (uint64_t)((uint32_t)v263 << 2) * 3;
                v265 = 0;
                do {
                    v266 = ((char *)((void *)v262)) + v265;
                    *(uint32_u *)(((char *)(v266)) + 76) = *(uint32_u *)(((char *)(v266)) + 72);
                    v265 = v265 + 12;
                } while (v264 != v265);
            }
            v267 = sub_144e66270(v262->f0xc_32);
            v268 = (((uint32_t)v267 >> 16) ^ (uint32_t)v267) * 0x85ebca6b;
            v269 = ((v268 >> 13) ^ v268) * 0xc2b2ae35;
            v270 = (v269 >> 16) ^ v269;
            v272 = (uint8_t)v270 & 0x7f;
            v271 = v270 >> 7;
            for (;;) {
                v273 = *(uint32_u *)&g_149e71c40;
                if (v273 == 0) {
                    v274 = 0;
                    v275 = v267;
                } else {
                    v276 = *(ptr_u *)&g_149e71c48;
                    v277 = v273 - 1;
                    v278 = v277 & v271;
                    for (;;) {
                        v279 = ((char *)(v276)) + (uint64_t)v278 * 400;
                        v280 = *(uint128_t *)v279;
                        v281 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v272, (uint128_t)v272, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v280));
                        if (v281 != 0) {
                            v282 = ((char *)(v279)) + 16;
                            v283 = (uint16_t)v281;
                            do {
                                v284 = ctz32(v283);
                                if (*(uint32_u *)(((char *)(v282)) + (uint64_t)v284 * 24) != (uint32_t)v267) goto continue_141268d51;
                                v286 = v284 | (v278 << 4);
                                v285 = v273 << 4;
                                if (v286 == v285) {
                                    v287 = v285;
                                    v258 = (void *)local_298;
                                    goto break_b97;
                                }
                                v258 = (void *)local_298;
                                v288 = v286;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v276)) + (uint64_t)(v288 >> 4) * 400 + (v288 & 0xf)))) {
                                        v287 = v288;
                                        goto break_b97;
                                    }
                                    v289 = v288 + 1;
                                    v288 = v289;
                                } while (v285 != v288);
                                v287 = v285;
                                goto break_b97;
                            continue_141268d51:
                                v290 = (v283 - 1) & v283;
                                v283 = v290;
                            } while (v283 != 0);
                        }
                        v291 = movemask8x16(v_select8x16(v280, v_neg8x16(v280), v280) & v_ne8x16(v280, 0));
                        if (v291 != 0) break;
                        v278 = (v278 + 1) & v277;
                    }
                    v292 = *(uint32_u *)&g_149e71c44;
                    if (v292 != v273 * 1392 / 100) {
                        v293 = ctz32(v291);
                        v294 = v273 << 4;
                        v295 = (v278 << 4) | v293;
                        *(uint8_t *)(((char *)(v279)) + v293) = v272;
                        *(uint32_u *)&g_149e71c44 = v292 + 1;
                        if (v295 == v294) {
                            v287 = v294;
                            v258 = (void *)local_298;
                        } else {
                            v258 = (void *)local_298;
                            v296 = v295;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v276)) + (uint64_t)(v296 >> 4) * 400 + (v296 & 0xf)))) {
                                    v287 = v296;
                                    goto L_b113;
                                }
                                v297 = v296 + 1;
                                v296 = v297;
                            } while (v294 != v296);
                            v287 = v294;
                        }
                    L_b113:
                        v298 = (uint64_t)(v287 >> 4) * 400 + (uint64_t)v276 + (uint64_t)(v287 & 0xf) * 24;
                        *(uint32_u *)(v298 + 16) = v267;
                        *(uint128_u *)(v298 + 24) = 0;
                        break;
                    }
                    v274 = v292;
                    v275 = v267;
                }
                sub_1457411c0(v274 << 1);
                v267 = v275;
            }
        break_b97:
            v299 = (uint64_t)v276 + (uint64_t)(v287 >> 4) * 400 + (uint64_t)(v287 & 0xf) * 24;
            v300 = (void *)(v299 + 24);
            v301 = (void *)(v299 + 28);
            v302 = *(uint32_u *)v301;
            if (__builtin_expect(!!(v302 == *(uint32_u *)v300), 1)) {
                v303 = (v302 < 2 ? 1 : v302 >> 1) + v302;
                v304 = (void *)sub_144d9c140(8, (uint64_t)v303 << 3);
                v305 = *(uint32_u *)v301;
                if (v305 != 0) {
                    memcpy(v304, ((void *)(*(uint64_u *)(v299 + 32))), (uint64_t)v305 << 3);
                }
                v306 = (void *)(v299 + 32);
                v307 = *(uint64_u *)v306;
                if (v307 != 0) {
                    sub_144d9c130(v307);
                }
                *(ptr_u *)v306 = v304;
                *(uint32_u *)v300 = v303;
                v308 = *(uint32_u *)v301;
            } else {
                v308 = v302;
                v304 = *(ptr_u *)(v299 + 32);
            }
            *(uint32_u *)v301 = v308 + 1;
            *(ptr_u *)(((char *)(v304)) + ((uint64_t)(uint32_t)v308 << 3)) = v262;
        continue_b100:
            v259 = v259 + 1;
        } while (v259 < *(uint32_u *)(((char *)(v258)) + 4));
    continue_b116:
        v1 = *(uint64_u *)&local_288[24] + 1;
    }
    return;
}

void sub_141268dd0(void *a1, void *a2)
{
    sub_141268de0(((struct s_14005acb0_0 *)(((char *)(a1)) + 48)), a2); return;
}

void sub_141268de0(struct s_1450c73d0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];

    sub_1450c73d0(a1, local_38);
    v2 = *(uint128_t *)&local_38[16];
    v1 = *(uint128_t *)local_38;
    v3 = (uint64_t)v_fsub32x4(v2, v1);
    v4 = (uint64_t)v_fadd32x4(v2, v1);
    v5 = v_fmul32x4(v_shuffle64x2(v3, v3, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_u *)a2 = v_shuffle32x4(v_fsub32x4(v6, v5), v_fadd32x4(v6, v5), 0, 5, 6, 3);
    return;
}

void sub_141268e40(struct s_141268e40_0 *a1)
{
    struct s_141268e40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_141268e40_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 * 360;
            v4 = 0;
            do {
                sub_141268eb0(((struct s_141268eb0_0 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v4 + 240))));
                sub_14036c100(((struct s_1400485b0_0 *)(*(uint64_u *)(a1->f0x8_64 + 24) + v4)));
                v4 = v4 + 360;
            } while (v3 != v4);
        }
    }
    return;
}

void sub_141268eb0(struct s_141268eb0_0 *a1)
{
    struct s_144dd33e0_1 *v1;
    void *v2, *v3;
    uint8_t local_4a;
    uint8_t local_49;
    uint8_t local_48[16];
    uint32_t local_34;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a1->f0x55_8 != 0) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144e59620(a1->f0x2c_32, ((struct s_140194450_2 *)(local_48))) != 0) {
        v1 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
        if ((uint32_t)sub_1450864b0(v1) == 1) {
            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_48)), v1, 64, 1) != 0) {
                a1->f0x55_8 = 2;
                return;
            }
            v2 = ((char *)((void *)a1)) + 56;
            local_49 = 0;
            local_4a = 0;
            v3 = ((char *)((void *)a1)) + 52;
            sub_145171d80(((struct s_140c6e9c0_1 *)(local_48)), &local_34);
            sub_14036c3b0((uint64_t)local_34 | 0xffffffff00000000, v3, v2, &local_49, ((uint64_t)(&local_4a)));
            a1->f0x4_32 = ((uint32_t)local_49 << 8) | (((uint32_t)local_4a << 24) | (a1->f0x4_32 & 0xfcfffcff));
            a1->f0x55_8 = 1;
            return;
        }
    }
    a1->f0x34_32 = 0xffffffff;
    a1->f0x55_8 = 1;
    return;
}

void sub_141268fc0(void *a1, void *a2, uint32_t a3, struct s_14525ef80_2 *a4)
{
    struct s_141268fc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71458));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((char *)(v10)) + 8;
            *(uint32_u *)v11 = a3;
            *(uint64_u *)v11 = 0;
            *(ptr_u *)v10 = a2;
            sub_14525ef80(((struct s_14041de20_0 *)(((char *)(a1)) + 0x7020)), v10, a4); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1412690a0_0 *sub_1412690a0(struct s_1412690a0_0 *a1)
{
    uint32_t v1;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)&g_149e72058;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 60) = v256(0, 0, 0, 0);
    a1->f0x68_64 = (uint64_t)a1 + 112;
    a1->f0x60_64 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x1ffffffffffff;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0x1ffff;
    a1->f0xdc_64 = 0;
    a1->f0xe4_64 = 0xfffcffff;
    a1->f0xec_32 = 0xffffffff;
    a1->f0xf4_64 = 0;
    a1->f0xfa_64 = 0;
    a1->f0x104_8 = (a1->f0x104_8 & 4) | 0x21;
    a1->f0x105_8 = a1->f0x105_8 & 0xfc;
    v1 = *(uint32_u *)&g_149e727a4 + 1;
    *(uint32_u *)&g_149e727a4 = v1;
    a1->f0xf0_32 = v1;
    return a1;
}

void sub_141269160(struct s_141269160_0 *a1, struct s_141269160_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_141269160_32 *v1, *v3, *v7, *v9;
    uint64_t v2, v6, v8, v12, v13, v16;
    struct s_145405e00_0 *v4;
    uint32_t v5, v11, v18;
    struct s_140892300_0 *v10;
    void *v14, *v15;
    uint8_t v17;
    struct s_144dd3550_0 *v19;
    uint32_t local_3c;

    v1 = (struct s_141269160_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = v1->f0x8_64;
        if (v2 == 0) {
            v3 = v1;
        } else {
            sub_144d9c130(v2);
            v3 = (struct s_141269160_32 *)a1->f0x8_64;
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        v4 = (struct s_145405e00_0 *)v3->f0x18_64;
        v5 = v3->f0x14_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 360;
            do {
                sub_145405e00(v4);
                v4 = ((struct s_1404be3f0_0 *)(((char *)((void *)v4)) + 360));
                v6 = v6 - 360;
            } while (v6 != 0);
            v4 = (struct s_145405e00_0 *)v3->f0x18_64;
        }
        v3->f0x14_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v3->f0x18_64 = 0;
        v3->f0x10_32 = 0;
        v7 = (struct s_141269160_32 *)a1->f0x8_64;
        v7->f0x24_32 = 0;
        v8 = v7->f0x28_64;
        if (v8 == 0) {
            v9 = v7;
        } else {
            sub_144d9c130(v8);
            v9 = (struct s_141269160_32 *)a1->f0x8_64;
        }
        v7->f0x28_64 = 0;
        v7->f0x20_32 = 0;
        v10 = (struct s_140892300_0 *)v9->f0x38_64;
        v11 = v9->f0x34_32;
        if (v11 == 0) {
            v12 = (uint32_t)a4;
        } else {
            v13 = (uint64_t)v11 * 272 + (uint64_t)v10;
            do {
                ((uint128_t (*)(FD_ANYARGS))sub_140892300)(v10, 0x89bdd2b5,   &v9,   &v12);
                ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)v10 + 128)))->dtor();
                sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)v10)) + 112)));
                v10 = ((struct s_14021ff90_2 *)(((char *)((void *)v10)) + 272));
            } while ((uint64_t)v10 != v13);
            v10 = (struct s_140892300_0 *)v9->f0x38_64;
        }
        v9->f0x34_32 = 0;
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v9->f0x38_64 = 0;
        v9->f0x30_32 = 0;
        a4 = (uint32_t)v12;
    }
    v14 = (void *)a1->f0x68_64;
    v15 = ((char *)((void *)a1)) + 112;
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(v15 != v14 && v14 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v14)));
        a4 = (uint32_t)a4;
    }
    a1->f0x68_64 = (uint64_t)v15;
    a1->f0x60_32 = 1;
    v16 = a1->f0xb8_64;
    a1->f0xb4_32 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
        a4 = (uint32_t)a4;
    }
    a1->f0xb8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xf4_32 = a4;
    a1->f0x102_8 = 2;
    a1->f0xcc_32 = 0x1ffff;
    a1->f0x104_8 = a1->f0x104_8 & 0xaf;
    v17 = a1->f0x105_8;
    a1->f0x105_8 = v17 & 0xfe;
    a1->f0x100_16 = 0;
    a1->f0x105_8 = (v17 & 0xfc) | (((a2->f0x4_32 & 0xc0) == 64) << 1);
    a1->f0x10_64 = (uint64_t)a2;
    sub_1412693f0(a1, a2);
    v18 = a2->f0xc_32;
    v19 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v18)), &local_3c);
    sub_141269840(a1, ((uint64_t)(sub_144dd3550(v19, local_3c, 43))), a3); return;
}

void sub_1412693f0(struct s_1412693f0_0 *a1, struct s_1412693f0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v6, v14, v15;
    uint64_t v4, v9, v10, v11, v17, v18;
    void *v5, *v7, *v8, *v12, *v13, *v16;
    uint8_t local_148[40];
    uint8_t local_120[232];

    *(uint32_u *)&local_120[128] = 0;
    *(uint64_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[144] = 0;
    *(uint64_u *)&local_120[152] = 0;
    *(uint32_u *)&local_120[160] = 0;
    *(uint64_u *)&local_120[168] = 0;
    *(uint32_u *)&local_120[176] = 0;
    *(uint64_u *)&local_120[184] = 0;
    *(uint32_u *)&local_120[192] = 0;
    *(uint64_u *)&local_120[200] = 0;
    *(uint32_u *)&local_120[208] = 0;
    *(uint128_u *)&local_120[216] = 0;
    sub_144ed66c0(a2, ((struct s_144ed66c0_1 *)(local_120)));
    v1 = *(uint32_u *)&local_120[128];
    if (v1 < 2) {
        return;
    }
    sub_1400f2130(((char *)((void *)a1)) + 48, ((void *)(*(uint64_u *)local_120)));
    v2 = a1->f0x64_32;
    v3 = v1 - 1;
    if (__builtin_expect(!!(v2 > v3), 1)) {
        v4 = v2;
        do {
            v4 = v4 - 1;
        } while (v4 > v3);
        a1->f0x64_32 = v4;
    } else {
        v4 = v2;
    }
    if ((uint32_t)v4 < v3) {
        v5 = ((char *)((void *)a1)) + 112;
        for (;;) {
            if ((uint32_t)v4 == a1->f0x60_32) {
                v6 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                if (v6 < 2) {
                    v7 = v5;
                } else {
                    v7 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
                    v4 = a1->f0x64_32;
                }
                v8 = (void *)a1->f0x68_64;
                if ((uint32_t)v4 != 0) {
                    v9 = (uint32_t)v4;
                    v10 = (v9 << 4) + (v9 << 5);
                    v11 = 0;
                    do {
                        v12 = ((char *)(v7)) + v11;
                        if (v12 != NULL) {
                            v13 = ((char *)(v8)) + v11;
                            *(uint64_u *)v12 = *(uint64_u *)v13;
                            *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)(((char *)(v13)) + 8);
                            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v13)) + 16);
                            *(uint64_u *)(((char *)(v12)) + 24) = *(uint64_u *)(((char *)(v13)) + 24);
                            *(uint64_u *)(((char *)(v12)) + 32) = *(uint64_u *)(((char *)(v13)) + 32);
                            *(uint32_u *)(((char *)(v12)) + 40) = *(uint32_u *)(((char *)(v13)) + 40);
                        }
                        v11 = v11 + 48;
                    } while (v10 != v11);
                }
                if (__builtin_expect(!!(((v8 == NULL) | (v5 == v8)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v8)));
                    v4 = a1->f0x64_32;
                }
                a1->f0x68_64 = (uint64_t)v7;
                a1->f0x60_32 = v6;
            } else {
                v7 = (void *)a1->f0x68_64;
            }
            v14 = v4 + 1;
            a1->f0x64_32 = v14;
            if (v7 == NULL) {
                v15 = v14;
            } else {
                v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v4 * 48;
                *(v256_u *)(((char *)(v16)) + 12) = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                v15 = a1->f0x64_32;
            }
            if (v15 >= v3) break;
            v4 = v15;
        }
    }
    if (a2->f0x20_8 >= 2) {
        v17 = 1;
        v18 = 0;
        do {
            sub_1400f2130(((void *)(a1->f0x68_64 + v18)), ((void *)(*(uint64_u *)(local_148 + (v17 << 3) + 40))));
            v17 = v17 + 1;
            v18 = v18 + 48;
        } while (v17 < a2->f0x20_8);
    }
    return;
}

void sub_141269630(struct s_141269630_0 *a1, struct s_141269630_1 *a2)
{
    float v1, v2, v4, v11;
    bool v3;
    struct s_144dd3390_0 *v5;
    void *v6, *v19;
    struct s_144dd33e0_1 *v7;
    uint64_t v8, v10, v21, v22;
    uint32_t v9, v17, v18, v20;
    uint128_t v12, v13, v14, v15;
    struct s_141269630_32 *v16;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a2->f0x10_f32;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        v2 = a2->f0x14_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            v4 = a2->f0x18_f32;
            if (!f32_lessgreater(v4, 0.0f)) {
                if (!f32_unordered(v4, 0.0f)) {
                    return;
                }
            }
        }
    }
    *(uint128_t *)local_68 = 0;
    v5 = (struct s_144dd3390_0 *)sub_144ddb100(0);
    if ((uint8_t)sub_144ffdf80(v5, a2->f0xc_32, ((struct s_1412df150_1 *)(local_68))) == 0) {
        return;
    }
    v6 = *(ptr_u *)local_68;
    v7 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_68[8]));
    v8 = sub_144dd3460(v6, v7);
    if (__builtin_expect(!!((uint32_t)v8 != 12), 1)) {
        if ((uint32_t)v8 != 44) {
            v9 = 0x41200000;
            goto L_b6;
        }
        v10 = 64;
    } else {
        v10 = 4;
    }
    v11 = *(float_u *)(((uint8_t)sub_144dd33e0(v6, v7, (uint32_t)v8, 0) != 0 ? (uint64_t)v6 : 0) + v10) + 10.0f;
    if (!(v11 > 0.0f)) {
        return;
    }
    v9 = as_u32(v11);
L_b6:
    v12 = a2->f0x10_64;
    v13 = v_shuffle64x2(v12, v12, 0, 0);
    v14 = v9;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    local_58 = v_shuffle32x4(v_fsub32x4(v13, v15), v_fadd32x4(v13, v15), 0, 5, 6, 3);
    v16 = (struct s_141269630_32 *)sub_144f97130(32);
    v16->f0x10_64 = 0;
    *(uint128_u *)v16 = 0;
    v16->f0x8_64 = (uint64_t)a2;
    v16->f0x18_f32 = as_f32(v9) * as_f32(v9);
    sub_141268fc0(a1, v16, 1, ((struct s_140303700_1 *)(&local_58)));
    v17 = a1->f0x716c_32;
    if (__builtin_expect(!!(v17 == a1->f0x7168_32), 0)) {
        v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
        v20 = a1->f0x716c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x7170_64)), (uint64_t)v20 << 3);
        }
        v21 = a1->f0x7170_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x7170_64 = (uint64_t)v19;
        a1->f0x7168_32 = v18;
        v22 = a1->f0x716c_32;
    } else {
        v22 = v17;
        v19 = (void *)a1->f0x7170_64;
    }
    a1->f0x716c_32 = v22 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v22 << 3)) = v16;
    return;
}

void sub_141269840(struct s_141269840_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140893fc0_0 *r15;
    struct s_141269840_32 *v1, *v9;
    uint64_t v2, v14, v16, v17, v20, v22, v25, v28, v29, v31, v32, v42, v44, v48, v50, v52;
    uint32_t v3, v5, v12, v19, v21, v24, v34, v40, v47;
    uint8_t v4, v26;
    struct s_144dd3390_0 *v6;
    struct s_144dd3390_0 *v7;
    struct s_144dd3390_0 *v8;
    struct s_141269840_34 *v10, *v11, *v23, *v43, *v45, *v49, *v51, *v53;
    struct s_140893fc0_0 *v13, *v15, *v27, *v36, *v46;
    void *v18, *v35, *v37, *v41;
    struct s_141269840_36 *v30;
    struct s_141269840_35 *v33;
    uint128_t v38, v39;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[128];

    a1->f0x20_64 = a2;
    a1->f0x103_8 = a3;
    sub_14211f700(a1);
    v1 = (struct s_141269840_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x10_64 + 4;
    v3 = *(uint32_u *)v2;
    v4 = (uint8_t)(v3 >> 8) & 3;
    v5 = v4 == 2 ? (uint32_t)((v1->f0x4_8 >> 4) & 3) : (uint32_t)v4;
    a1->f0x102_8 = v5;
    *(uint32_u *)v2 = v5 | (v3 & 0xfffffffc);
    if ((v3 & 0x30) == 16) {
        a1->f0x103_8 = 1;
    }
    *(uint128_t *)local_108 = 0;
    v6 = (struct s_144dd3390_0 *)sub_144ddb100(8);
    if ((uint8_t)sub_144ffdf80(v6, v1->f0x18_32, ((struct s_1412df150_1 *)(local_108))) != 0) {
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_108)), local_e8);
        a1->f0xc0_32 = *(uint32_u *)local_e8;
    }
    v7 = (struct s_144dd3390_0 *)sub_144ddb100(8);
    if ((uint8_t)sub_144ffdf80(v7, *(uint32_u *)(a1->f0x20_64 + 56), ((struct s_1412df150_1 *)(local_108))) != 0) {
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_108)), local_e8);
        a1->f0xc4_32 = *(uint32_u *)local_e8;
    }
    v8 = (struct s_144dd3390_0 *)sub_144ddb100(8);
    if ((uint8_t)sub_144ffdf80(v8, *(uint32_u *)(a1->f0x20_64 + 60), ((struct s_1412df150_1 *)(local_108))) != 0) {
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_108)), local_e8);
        a1->f0xc8_32 = *(uint32_u *)local_e8;
    }
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint32_u *)&local_e8[40] = 0;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint32_u *)&local_e8[56] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(uint32_u *)&local_e8[72] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    *(uint32_u *)&local_e8[88] = 0;
    *(uint64_u *)&local_e8[96] = 0;
    *(uint32_u *)&local_e8[104] = 0;
    *(uint128_u *)&local_e8[112] = 0;
    v9 = (struct s_141269840_32 *)a1->f0x20_64;
    if (v9 != NULL) {
        sub_144ed6550(v9, ((struct s_144ed6550_1 *)(local_e8)));
    }
    v10 = (struct s_141269840_34 *)a1->f0x8_64;
    if (v10 != NULL) {
        v11 = v10;
    } else {
        v11 = (struct s_141269840_34 *)sub_144f97130(160);
        if (v11 != NULL) {
            v11->f0x68_64 = 0xfffffffffffcffff;
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            *(v256_u *)&v11->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)&v11->f0x40_32 = v256(0, 0, 0, 0);
            v11->f0x70_32 = 0xffffffff;
            v11->f0x80_64 = 0xffffffffffffffff;
            v11->f0x88_32 = 0xffffffff;
            sub_144ecf6c0(((struct s_140799f90_1 *)(((char *)((void *)v11)) + 96)));
            v11->f0x90_64 = 0xffffffffffffffff;
            v11->f0x98_8 = v11->f0x98_8 & 0xfe;
        }
        a1->f0x8_64 = (uint64_t)v11;
    }
    if (__builtin_expect(!!(v11->f0x10_32 <= 127), 0)) {
        r15 = (struct s_140893fc0_0 *)sub_144d9c140(8, 0xb400);
        v12 = v11->f0x14_32;
        if (v12 != 0) {
            v13 = (struct s_140893fc0_0 *)v11->f0x18_64;
            v14 = (uint64_t)v12 * 360;
            *(ptr_u *)&local_108[24] = v10;
            *(ptr_u *)&local_108[16] = r15;
            v15 = v13;
            v16 = v14;
            do {
                if (r15 != NULL) {
                    sub_140893fc0(r15, v15);
                }
                r15 = ((struct s_1404be3f0_0 *)(((char *)((void *)r15)) + 360));
                v15 = ((struct s_1404be3f0_0 *)(((char *)((void *)v15)) + 360));
                v16 = v16 - 360;
            } while (v16 != 0);
            v10 = ((struct s_14021fd30_32 *)(*(ptr_u *)&local_108[24]));
            r15 = ((struct s_1404be3f0_0 *)(*(ptr_u *)&local_108[16]));
            do {
                sub_145405e00(v13);
                v13 = ((struct s_1404be3f0_0 *)(((char *)((void *)v13)) + 360));
                v14 = v14 - 360;
            } while (v14 != 0);
        }
        v17 = v11->f0x18_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v11->f0x18_64 = (uint64_t)r15;
        v11->f0x10_32 = 128;
        v11 = (struct s_141269840_34 *)a1->f0x8_64;
    }
    if (v11->f0x20_32 <= 127) {
        v18 = (void *)sub_144d9c140(2, 256);
        v19 = v11->f0x24_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            memcpy(v18, ((void *)(v11->f0x28_64)), (uint64_t)v19 << 1);
        }
        v20 = v11->f0x28_64;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            sub_144d9c130(v20);
        }
        v11->f0x28_64 = (uint64_t)v18;
        v11->f0x20_32 = 128;
        v11 = (struct s_141269840_34 *)a1->f0x8_64;
    }
    sub_140893700(a1, ((struct s_140893700_1 *)(((char *)((void *)v11)) + 16)), ((struct s_140054850_0 *)(((char *)((void *)v11)) + 32)), ((void *)(*(uint64_u *)local_e8)), *(uint32_u *)&local_e8[8], *(uint64_u *)&local_e8[16], *(uint32_u *)&local_e8[24]);
    v21 = *(uint32_u *)(a1->f0x20_64 + 92);
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = ((uint64_t)(sub_144f22cb0(v21)));
    }
    a1->f0x28_64 = v22;
    v23 = (struct s_141269840_34 *)a1->f0x8_64;
    v24 = v23->f0x14_32;
    a1->f0xfc_16 = v24;
    v25 = (uint64_t)v24 & 0xffff;
    a1->f0xfe_16 = v23->f0x24_16;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (struct s_140893fc0_0 *)v23->f0x18_64;
        if (a1->f0x103_8 == 0) {
            v28 = v25 * 360;
            v29 = 0;
            v26 = 0;
            do {
                v30 = ((struct s_141269840_36 *)(*(ptr_u *)(((char *)((void *)v27)) + v29 + 240)));
                if (v30 == NULL) goto continue_b37;
                v30->f0x30_32 = 0;
                if ((v26 & 1) == 0) {
                    v26 = v30->f0x6a_8 != 2 ? 1 : (uint32_t)v26;
                }
            continue_b37:
                v29 = v29 + 360;
            } while (v28 != v29);
        } else {
            v31 = v25 * 360;
            v32 = 0;
            do {
                v33 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)((void *)v27)) + v32 + 240)));
                if (v33 != NULL) {
                    v33->f0x30_32 = 0;
                }
                v32 = v32 + 360;
            } while (v31 != v32);
            v26 = 0;
        }
    }
    v34 = *(uint32_u *)&local_e8[40];
    if (v34 != 0) {
        v35 = *(ptr_u *)&local_e8[32];
        v36 = (struct s_140893fc0_0 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        for (;;) {
            v37 = ((char *)(v35)) + (uint64_t)(uint8_t)((uint64_t)v36 - 1) * 12;
            v38 = *(uint32_u *)(((char *)(v37)) + 8);
            v39 = *(uint32_u *)(((char *)(v37)) + 4);
            sub_144dd3330(((void *)(*(uint32_u *)v37)), &local_10c);
            sub_140896d00(local_10c, 0, v39, v38);
            r15 = (struct s_140893fc0_0 *)((uint64_t)(uint8_t)(uint64_t)v36 + 1);
            if (v34 > (uint8_t)(uint64_t)v36) {
                v36 = r15;
            } else {
                break;
            }
        }
    }
    v40 = *(uint32_u *)&local_e8[56];
    if (v40 != 0) {
        v41 = *(ptr_u *)&local_e8[48];
        v42 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint8_t)(v42 - 1) << 2)))), &local_110);
            sub_140896ad0(local_110, 0);
            if (v40 > (uint8_t)v42) {
                v42 = (uint64_t)(uint8_t)v42 + 1;
            } else {
                break;
            }
        }
    }
    v43 = (struct s_141269840_34 *)a1->f0x8_64;
    v43->f0x44_32 = 0;
    v44 = v43->f0x48_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    v43->f0x48_64 = 0;
    v43->f0x40_32 = 0;
    sub_141268e40(a1);
    if ((a1->f0x105_8 & 2) != 0) {
        sub_14486c320(a1);
        sub_140e432b0(((struct s_140e42930_0 *)(a1)));
    }
    v45 = (struct s_141269840_34 *)a1->f0x8_64;
    v46 = (struct s_140893fc0_0 *)v45->f0x18_64;
    v47 = v45->f0x14_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 360;
        do {
            sub_145405e00(v46);
            v46 = ((struct s_1404be3f0_0 *)(((char *)((void *)v46)) + 360));
            v48 = v48 - 360;
        } while (v48 != 0);
        v46 = (struct s_140893fc0_0 *)v45->f0x18_64;
    }
    v45->f0x14_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    v45->f0x18_64 = 0;
    v45->f0x10_32 = 0;
    v49 = (struct s_141269840_34 *)a1->f0x8_64;
    v49->f0x24_32 = 0;
    v50 = v49->f0x28_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    v49->f0x28_64 = 0;
    v49->f0x20_32 = 0;
    if ((v26 & 1) != 0) {
        sub_140891f90(a1);
        v51 = (struct s_141269840_34 *)a1->f0x8_64;
        a1->f0x100_16 = v51->f0x4_16;
        v51->f0x4_32 = 0;
        v52 = v51->f0x8_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        v51->f0x8_64 = 0;
        v51->f0x0_32 = 0;
    }
    sub_14211f7f0(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 176)), ((void *)(*(uint64_u *)&local_e8[80])), *(uint32_u *)&local_e8[88]);
    if (v10 == NULL) {
        v53 = (struct s_141269840_34 *)a1->f0x8_64;
        if (v53 != NULL) {
            sub_14068ac60(v53);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 160);
        }
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_141269ea0(struct s_1416d1ab0_0 *a1, struct s_141269ea0_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_1416d1ab0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a2->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint16_u *)(v2 + 20) = *(uint16_u *)a4;
    }
    return;
}

void *sub_141269ef0(void)
{
    struct s_141269ef0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
