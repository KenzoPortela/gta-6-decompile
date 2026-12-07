#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3280.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e33c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e35a0.h"
#include "americas/src/sub_story/game/stats/stats_1407e35e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3720.h"
#include "americas/src/sub_story/game/stats/stats_1407e3cd0.h"
#include "americas/src/sub_story/game/stats/stats_1407e4140.h"
#include "americas/src/sub_story/game/stats/stats_1407e4690.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413d9d40.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142407f70.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abdc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1461d7020::vf3()
{
    uint64_t v1, v3, v4, v6, v7, v9, v19, v24, v40, v41, v50, v51, v53, v54, v55, v57, v59, v60, v61,
        v63, v64, v65, v66, v67, v78, v79, v80, v82, v85, v86, v87, v91, v92, v93, v97, v98, v99, v103,
        v104, v105, v109, v110, v111, v118, v121, v123, v133, v145, v146, v147, v154, v155, v166, v170,
        v179, v180, v211, v213, v219, v220, v224, v229, v235, v243, v244, v245, v246, v249, v253, v259,
        v261, v262, v264, v270, v272, v273, v274, v275, v281, v289, v291, v292, v294, v299, v301, v302,
        v306, v311, v314;
    struct s_1453df220_32 *v2, *v8;
    struct s_140066b50_0 *v5;
    struct s_1453df220_34 *v10;
    void *v11, *v31, *v32, *v72, *v73, *v115, *v125, *v127, *v130, *v149, *v157, *v163, *v164, *v165,
        *v175, *v177, *v181, *v186, *v212, *v216, *v221, *v222, *v228, *v239, *v265, *v295, *v304;
    uint128_t v12, v13, v14, v15, v23, v46, v47, v48, v49, v129, v135, v136, v137, v138, v139, v168, v169,
        v172, v174, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v230, v231, v232, v315, v316, v317, v318, v319, v320, v325,
        v326, v327, v328;
    float v16, v17, v113, v131, v140, v141, v142, v161, v171, v173, v184, v185, v207, v208, v209, v210,
        v233, v234, v238, v241, v242, v250, v268, v271, v282, v298, v303, v312, v321;
    struct s_1453df220_36 *v18, *v25, *v162, *v218, *v237, *v240, *v247, *v267, *v297;
    uint32_t v20, v21, v27, v29, v30, v33, v36, v39, v43, v44, v56, v58, v62, v68, v70, v71, v74, v81,
        v83, v84, v88, v89, v90, v94, v95, v96, v100, v101, v102, v106, v107, v108, v112, v122, v124,
        v128, v132, v144, v148, v150, v152, v153, v156, v158, v167, v176, v178, v182, v214, v217, v223,
        v226, v227, v236, v252, v254, v255, v256, v257, v263, v266, v269, v276, v278, v279, v284, v285,
        v286, v287, v293, v296, v300, v305, v308, v309, v322, v323;
    int64_t v22;
    struct s_1453df220_37 *v26;
    struct s_1453df220_38 *v28;
    struct s_1453df220_39 *v34;
    bool v35, v260, v288, v290;
    struct s_1453df220_40 *v37;
    struct s_1453df220_41 *v38;
    struct s_1453df220_42 *v42;
    uint8_t v45, v258;
    struct s_1453df220_43 *v52;
    struct s_1453df220_51 *v69;
    struct s_1453df220_53 *v75;
    struct s_1453df220_54 *v76;
    struct s_1407e33c0_2 *v77;
    struct class_1462e68f0 *v114;
    struct s_145037940_0 *v116;
    struct s_1453df220_44 *v117, *v119;
    int32_t v120, v183, v248, v251, v280, v283, v310, v313;
    v256_t v126, v134;
    struct s_1453df220_45 *v143, *v151;
    struct s_144db5c70_0 *v159;
    struct s_144db5c70_0 *v160;
    struct s_1407e35a0_0 *v215;
    struct s_1453df220_46 *v225;
    struct s_1453df220_50 *v277;
    struct s_1453df220_52 *v307;
    struct s_1453df220_48 *v324;
    struct s_1414ea9b0_0 *v329;
    uint8_t local_2888[96];
    uint8_t local_2828[64];
    uint32_t local_27e0;
    uint32_t local_27dc;
    uint128_t local_27d8;
    uint128_t local_27c8;
    uint128_t local_27b8;
    uint128_t local_27a8;
    uint128_t local_2798;
    uint128_t local_2788;
    uint128_t local_2778;
    uint128_t local_2768;
    uint128_t local_2758;
    uint128_t local_2748;
    uint8_t local_2738[64];
    uint8_t local_26f8[1600];
    uint8_t local_1f38[784];
    uint8_t local_1c28[776];
    uint8_t local_1920[776];
    uint8_t local_1618[776];
    uint8_t local_1310[3880];

    __chkstk();
    if (this->f0x7498_64 == 0) {
        return 0x2848;
    }
    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint64_u *)&local_2888[56] = v1;
    if (v1 == 0) {
        return v1;
    }
    sub_1407e35e0(((char *)((void *)this)) + 0xaf18);
    if ((this->f0xaf18_8 & 1) == 0) {
        this->f0xaf88_8 = 0;
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2888[56]));
        this->f0xaf9a_16 = this->f0x10_16;
        v3 = sub_144e6ea40(v2->f0x9c_32);
        if (v3 == 0) {
            v4 = ((uint64_t)v2 & 0xffffffffffff0000) | 1;
            sub_140813660(((struct class_1463da560 *)(this)), v4);
        } else {
            v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
            if ((uint8_t)sub_140066b50(v5, 0x85f13c30) != 0) {
                v6 = (__clobbered_rdx & 0xffffffffffff0000) | 3;
                sub_140813660(((struct class_1463da560 *)(this)), v6);
            } else if ((uint8_t)sub_140066b50(v5, 0x2e5e37fd) != 0) {
                v7 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
                sub_140813660(((struct class_1463da560 *)(this)), v7);
            } else {
                v8 = (struct s_1453df220_32 *)__clobbered_rdx;
                v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 1;
                sub_140813660(((struct class_1463da560 *)(this)), v9);
            }
        }
    }
    v10 = (struct s_1453df220_34 *)sub_1450bd950(*(uint32_u *)(*(uint64_u *)&local_2888[56] + 156));
    if (v10 != NULL) {
        if (v10->f0x1280_64 == -1 || v10->f0x1264_8 == 4) {
            this->f0x7494_32 = 0x4cbebc20;
        } else {
            v11 = ((char *)((void *)v10)) + 4416;
            sub_140066dc0(((struct s_140066dc0_0 *)(v11)));
            v12 = *(uint128_t *)v11;
            sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_2888[56] + 156)) + 1600)), local_1f38);
            v13 = v_fsub32x4(v12, *(uint128_u *)local_1f38);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            this->f0x7494_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        }
    }
    this->f0x73c8_32 = 0;
    this->f0x73f0_32 = 0;
    this->f0x7418_32 = 0;
    this->f0x7440_32 = 0;
    this->f0x7468_32 = 0;
    this->f0x748c_32 = 63;
    v18 = (struct s_1453df220_36 *)this->f0x7498_64;
    v20 = v18->f0xcca0_32;
    v19 = v18->f0xd1a8_32;
    *(uint64_u *)local_1f38 = 96;
    *(uint64_u *)&local_1f38[776] = 96;
    *(uint64_u *)&local_1c28[768] = 96;
    *(uint64_u *)&local_1920[768] = 96;
    *(uint64_u *)&local_1310[768] = 96;
    *(uint64_u *)&local_1310[1544] = 96;
    *(uint64_u *)&local_1310[2320] = 96;
    *(uint64_u *)&local_1310[3096] = 96;
    *(uint64_u *)&local_26f8[24] = 96;
    *(uint64_u *)&local_26f8[416] = 96;
    *(uint64_u *)&local_26f8[808] = 96;
    *(uint64_u *)&local_26f8[1200] = 96;
    *(uint64_u *)&local_1618[768] = 96;
    *(uint64_u *)&local_1310[3872] = 96;
    *(uint64_u *)&local_26f8[1592] = 96;
    *(uint64_u *)&local_2888[88] = v19;
    *(uint64_u *)&local_2888[72] = v20;
    if (v20 == 0) {
        v21 = 0;
        v22 = v20;
    } else {
        v23 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v20), 0, 32);
        v24 = 0;
        v21 = 0;
        v22 = v20;
        do {
            v25 = (struct s_1453df220_36 *)this->f0x7498_64;
            v26 = (struct s_1453df220_37 *)sub_1407e3280(((struct class_1461dcdf0 *)(v25)), (uint32_t)v24);
            if (v26 == NULL) goto continue_b39;
            if (v26->f0xc_32 == -1) goto continue_b39;
            v27 = v26->f0x0_32;
            if (v27 == 0x1ffff) goto continue_b39;
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v28->f0x30_32) != 0) goto continue_b39;
            if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b39;
            v31 = (void *)v28->f0x0_64;
            if (v31 == NULL) goto continue_b39;
            v32 = ((char *)(v31)) + v29 * v28->f0x8_32;
            v33 = *(uint32_u *)(((char *)(v32)) + 156);
            v34 = (struct s_1453df220_39 *)sub_144fa1860(v33);
            if (v34 != NULL && (v34->f0xe59_8 & 0x10) != 0) goto continue_b39;
            v35 = v26->f0x10_32 == 0;
            *(ptr_u *)&local_2888[80] = v26;
            v36 = v21 + v35;
            v37 = (struct s_1453df220_40 *)sub_145311f50(v33);
            if (v37 == NULL) {
                v21 = v36;
                goto continue_b39;
            }
            v38 = (struct s_1453df220_41 *)sub_1452cd160(v37, (uint32_t)(int16_t)v37->f0x2d4_16);
            if (v38 == NULL) {
                v21 = v36;
                goto continue_b39;
            }
            v39 = v38->f0x18_32;
            *(uint32_u *)&local_2888[64] = v36;
            v40 = (uint64_t)v39 & 0x1ffff;
            if (__builtin_expect(!!(v40 == 0x1ffff), 0)) {
                v41 = 0;
            } else {
                v42 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                if (v42 == NULL) {
                    v41 = 0;
                } else {
                    v43 = v42->f0x30_32;
                    v44 = *(uint32_u *)(v42->f0x28_64 + (v40 << 2));
                    v41 = (((v39 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) != 0 ? 0 : v42->f0x8_32 * (uint32_t)v40 + v42->f0x0_64;
                }
            }
            v45 = 1;
            if (v41 == *(uint64_u *)&local_2888[56]) {
                if ((uint8_t)sub_144ebbeb0(((struct s_1400016d0_33 *)(v32))) != 0) {
                    v46 = v_fcmp_ole32x4((uint128_t)*(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v25->f0xbaa4_8 << 2) + 0xba98), v23);
                    sub_144f2b0e0(&local_2748);
                    local_2798 = *(uint128_t *)(((char *)(v32)) + 112);
                    sub_144dc3790(&local_2798, &local_2758);
                    v47 = v_fsub32x4(local_2758, local_2748);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v45 = (uint32_t)(v46 & v_fcmp_olt32x4((uint128_t)*(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v25->f0xba84_8 << 2) + 0xba78), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))));
                }
            }
            v50 = sub_1407e32b0(v33);
            v51 = sub_1407e33c0(this, ((struct class_1462e68f0 *)(v32)), v38, (uint8_t)v50);
            if ((v45 & 1) == 0) {
                v22 = *(uint64_u *)&local_2888[72];
            } else {
                v22 = *(uint64_u *)&local_2888[72];
                if ((uint8_t)v51 != 0) {
                    v52 = ((struct s_140253370_32 *)(*(ptr_u *)&local_2888[80]));
                    v53 = (int32_t)v52->f0xc_32;
                    if (v41 == *(uint64_u *)&local_2888[56]) {
                        v54 = (uint64_t)local_2888 + v53 * 776;
                        v55 = v54 + 2388;
                        v56 = *(uint32_u *)v55;
                        v57 = v54 + 2384;
                        if (v56 != *(uint32_u *)v57) {
                            v58 = v52->f0x4_32;
                            *(uint32_u *)v55 = v56 + 1;
                            v59 = v57 + ((uint64_t)v56 << 3);
                            *(uint32_u *)(v59 + 8) = v24;
                            *(uint32_u *)(v59 + 12) = v58;
                            v53 = (int32_t)v52->f0xc_32;
                        }
                    }
                    v60 = (uint64_t)local_2888 + v53 * 776;
                    v61 = v60 + 6268;
                    v62 = *(uint32_u *)v61;
                    v63 = v60 + 6264;
                    if ((((uint8_t)v50 ^ 1) | (v62 == *(uint32_u *)v63)) == 0) {
                        v64 = *(uint64_u *)&local_2888[56];
                        *(uint32_u *)v61 = v62 + 1;
                        *(uint64_u *)(v63 + ((uint64_t)v62 << 3) + 8) = (v41 != v64 ? (uint64_t)0 : 0x100000000) + v24;
                    }
                }
            }
            v21 = *(uint32_u *)&local_2888[64];
        continue_b39:
            v24 = v24 + 1;
        } while ((uint64_t)v22 != v24);
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_2888[88] != 0), 0)) {
        v65 = 0xcf34;
        v66 = 0;
        for (;;) {
            v67 = this->f0x7498_64 + v65;
            if (*(uint32_u *)v67 != -1) {
                v68 = *(uint32_u *)(v67 - 12);
                if (v68 != 0x1ffff) {
                    v69 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v70 = v68 & 0x1ffff;
                    v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
                    if ((~v71 & v69->f0x30_32) == 0) {
                        if ((v71 & 0x7fe0000) == (v68 & 0xfffe0000)) {
                            v72 = (void *)v69->f0x0_64;
                            if (v72 != NULL) {
                                v73 = ((char *)(v72)) + v70 * v69->f0x8_32;
                                v74 = *(uint32_u *)(((char *)(v73)) + 156);
                                v75 = (struct s_1453df220_53 *)sub_144fa1860(v74);
                                if (v75 == NULL || (v75->f0xe59_8 & 0x10) == 0) {
                                    v76 = (struct s_1453df220_54 *)sub_145311f50(v74);
                                    if (v76 != NULL) {
                                        v77 = (struct s_1407e33c0_2 *)sub_1452cd160(v76, (uint32_t)(int16_t)v76->f0x2d4_16);
                                        if (v77 != NULL) {
                                            v78 = sub_1407e32b0(v74);
                                            if ((uint8_t)sub_1407e33c0(this, ((struct class_1462e68f0 *)(v73)), v77, (uint8_t)v78) != 0) {
                                                v79 = (uint64_t)local_2888 + (int64_t)*(int32_u *)v67 * 392;
                                                v80 = v79 + 428;
                                                v81 = *(uint32_u *)v80;
                                                v82 = v79 + 424;
                                                if ((((uint8_t)v78 ^ 1) | (v81 == *(uint32_u *)v82)) == 0) {
                                                    *(uint32_u *)v80 = v81 + 1;
                                                    *(uint32_u *)(v82 + ((uint64_t)v81 << 2) + 8) = v66;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v66 = v66 + 1;
            v65 = v65 + 20;
            if (__builtin_expect(!!(*(uint64_u *)&local_2888[88] == v66), 0)) {
                v22 = *(uint64_u *)&local_2888[72];
                break;
            }
        }
    }
    qsort(&local_1f38[8], *(uint32_u *)&local_1f38[4], 8, sub_142408790);
    v83 = *(uint32_u *)&local_1f38[4];
    if (v83 != 0) {
        v84 = this->f0x73c4_32;
        v85 = 0;
        v86 = this->f0x73c8_32;
        do {
            v87 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(this->f0x7498_64)), *(uint32_u *)(local_2888 + (v85 << 3) + 2392))));
            if (v87 == 0) goto continue_b48;
            if ((uint32_t)v86 != v84) {
                v88 = v86 + 1;
                this->f0x73c8_32 = v88;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v86 << 2) + 0x73cc) = *(uint32_u *)v87;
                v86 = v88;
            }
        continue_b48:
            v85 = v85 + 1;
        } while (v83 != v85);
    }
    qsort(local_1c28, *(uint32_u *)&local_1f38[780], 8, sub_142408790);
    v89 = *(uint32_u *)&local_1f38[780];
    if (v89 != 0) {
        v90 = this->f0x73ec_32;
        v91 = 0;
        v92 = this->f0x73f0_32;
        do {
            v93 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(this->f0x7498_64)), *(uint32_u *)(local_2888 + (v91 << 3) + 3168))));
            if (v93 == 0) goto continue_b54;
            if ((uint32_t)v92 != v90) {
                v94 = v92 + 1;
                this->f0x73f0_32 = v94;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v92 << 2) + 0x73f4) = *(uint32_u *)v93;
                v92 = v94;
            }
        continue_b54:
            v91 = v91 + 1;
        } while (v89 != v91);
    }
    qsort(local_1920, *(uint32_u *)&local_1c28[772], 8, sub_142408790);
    v95 = *(uint32_u *)&local_1c28[772];
    if (v95 != 0) {
        v96 = this->f0x7414_32;
        v97 = 0;
        v98 = this->f0x7418_32;
        do {
            v99 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(this->f0x7498_64)), *(uint32_u *)(local_2888 + (v97 << 3) + 3944))));
            if (v99 == 0) goto continue_b60;
            if ((uint32_t)v98 != v96) {
                v100 = v98 + 1;
                this->f0x7418_32 = v100;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v98 << 2) + 0x741c) = *(uint32_u *)v99;
                v98 = v100;
            }
        continue_b60:
            v97 = v97 + 1;
        } while (v95 != v97);
    }
    qsort(local_1618, *(uint32_u *)&local_1920[772], 8, sub_142408790);
    v101 = *(uint32_u *)&local_1920[772];
    if (v101 != 0) {
        v102 = this->f0x743c_32;
        v103 = 0;
        v104 = this->f0x7440_32;
        do {
            v105 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(this->f0x7498_64)), *(uint32_u *)(local_2888 + (v103 << 3) + 4720))));
            if (v105 == 0) goto continue_b66;
            if ((uint32_t)v104 != v102) {
                v106 = v104 + 1;
                this->f0x7440_32 = v106;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v104 << 2) + 0x7444) = *(uint32_u *)v105;
                v104 = v106;
            }
        continue_b66:
            v103 = v103 + 1;
        } while (v101 != v103);
    }
    qsort(local_1310, *(uint32_u *)&local_1618[772], 8, sub_142408790);
    v107 = *(uint32_u *)&local_1618[772];
    if (v107 != 0) {
        v108 = this->f0x7464_32;
        v109 = 0;
        v110 = this->f0x7468_32;
        do {
            v111 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(this->f0x7498_64)), *(uint32_u *)(local_2888 + (v109 << 3) + 5496))));
            if (v111 == 0) goto continue_b72;
            if ((uint32_t)v110 != v108) {
                v112 = v110 + 1;
                this->f0x7468_32 = v112;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v110 << 2) + 0x746c) = *(uint32_u *)v111;
                v110 = v112;
            }
        continue_b72:
            v109 = v109 + 1;
        } while (v107 != v109);
    }
    if (this->f0x73c8_32 == 0) {
        this->f0x748c_8 = this->f0x748c_8 & 0xdc;
    }
    if (this->f0x73f0_32 == 0) {
        this->f0x748c_8 = this->f0x748c_8 & 0xd2;
    }
    if (this->f0x7418_32 == 0) {
        this->f0x748c_8 = this->f0x748c_8 & 0xcb;
    }
    if (this->f0x7440_32 == 0) {
        this->f0x748c_8 = this->f0x748c_8 & 0xc5;
    }
    if (v22 == 0) {
        v113 = 0.0f;
    } else {
        v113 = (float)(int64_t)(uint64_t)(v21 / (uint32_t)v22);
    }
    v114 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_2888[56]));
    this->f0x7490_32 = as_u32(v113);
    v115 = (void *)class_1462e68f0__vf44(v114);
    if (v115 != NULL) {
        v116 = (struct s_145037940_0 *)VCALL(v115, 20)(v115, 0);
        if (v116 != NULL) {
            v117 = (struct s_1453df220_44 *)sub_145037940(v116);
            if (__builtin_expect(!!(v117 != NULL), 0)) {
                v118 = sub_1451155a0(v116);
                v119 = (struct s_1453df220_44 *)this->f0xaf28_64;
                if (v119 != NULL) {
                    v120 = this->f0xaf30_32;
                    if ((uint32_t)v118 == (uint32_t)v120 && v119 == v117 && v120 > -1) goto L_b85;
                }
                this->f0xaf1c_64 = 0x4cbebc20ffffffff;
                this->f0xaf28_64 = (uint64_t)v117;
                this->f0xaf30_32 = v118;
                this->f0xaf3c_32 = 0;
                v121 = (uint64_t)(uint32_t)v118 * 80;
                v122 = *(uint32_u *)(v117->f0x118_64 + v121 + 44);
                if (this->f0xaf38_32 < v122) {
                    sub_1424087b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0xaf38)), v122);
                }
                if ((int32_t)v122 >= 1) {
                    v123 = 0;
                    do {
                        sub_1451a2770(v117->f0x134_32, ((void *)(v117->f0x138_64)), local_2828, *(uint32_u *)(*(uint64_u *)(v117->f0x118_64 + v121 + 48) + (v123 << 2)));
                        v125 = (void *)this->f0xaf40_64;
                        v124 = this->f0xaf3c_32;
                        v123 = v123 + 1;
                        this->f0xaf3c_32 = v124 + 1;
                        v126 = *(v256_u *)local_2828;
                        v127 = ((char *)(v125)) + ((uint64_t)v124 << 6);
                        *(v256_u *)(((char *)(v127)) + 32) = *(v256_u *)&local_2828[32];
                        *(v256_u *)v127 = v126;
                    } while (v122 != v123);
                }
            } else {
                this->f0xaf1c_64 = 0x4cbebc20ffffffff;
                this->f0xaf28_64 = 0;
                this->f0xaf30_32 = 0xffffffff;
                this->f0xaf3c_32 = 0;
            }
        }
    }
L_b85:
    v128 = this->f0xaf3c_32;
    if (v128 != 0) {
        v129 = *(uint128_t *)(*(uint64_u *)&local_2888[56] + 112);
        v130 = (void *)this->f0xaf40_64;
        v131 = 100000000.0f;
        v132 = 0xffffffff;
        v133 = 0;
        for (;;) {
            v134 = *(v256_u *)v130;
            *(v256_u *)&local_2828[32] = *(v256_u *)(((char *)(v130)) + 32);
            *(v256_u *)local_2828 = v134;
            local_27a8 = v129;
            sub_144dc3790(&local_27a8, local_2738);
            sub_144f578c0(local_2828, &local_27d8);
            v135 = local_27d8;
            v136 = v_fsub32x4(v_shuffle32x4(v135, *(uint128_u *)local_2738, 4, 5, 2, 7), v135);
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = as_f32(rsqrtss((uint32_t)v139));
            v141 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v139)), 0, 32) & insert128(v139, as_u32(f32_fma(f32_fma(-0.5f, v140 * v140 * as_f32((uint32_t)v139), 0.5f), v140, v140) * as_f32((uint32_t)v139)), 0, 32)));
            v142 = f32_min_x86(v141, v131);
            v132 = v131 > v141 ? (uint32_t)v133 : v132;
            v133 = v133 + 1;
            v130 = ((char *)(v130)) + 64;
            if (v128 == v133) break;
            v131 = v142;
        }
    } else {
        v142 = 100000000.0f;
        v132 = 0xffffffff;
    }
    this->f0xaf20_f32 = v142;
    this->f0xaf1c_32 = v132;
    v143 = (struct s_1453df220_45 *)this->f0x74a0_64;
    if (v143 != NULL) {
        v144 = v143->f0x8_32;
        if (v144 == 0) {
            v145 = 0xffffffff;
        } else if ((int32_t)v144 < 1) {
            v145 = 0xffffffff;
        } else {
            v146 = 0;
            v147 = v144 - 1;
            do {
                v148 = (uint32_t)(v146 + v147) >> 1;
                if (v144 > v148) {
                    v149 = ((char *)((void *)v143)) + ((uint64_t)v148 << 3);
                    v150 = *(uint32_u *)(((char *)(v149)) + 12);
                    if (v150 >= 0x606068c4) {
                        if (v150 == 0x606068c4) {
                            v145 = *(uint32_u *)(((char *)(v149)) + 16);
                            goto L_b99;
                        }
                        v147 = v148 - 1;
                        continue;
                    }
                }
                v146 = v148 + 1;
            } while ((int32_t)v146 <= (int32_t)v147);
            v145 = 0xffffffff;
        }
    L_b99:
        sub_144dd3330(((void *)(v145)), &local_27dc);
        sub_144f1a9b0(local_2828, local_27dc);
        v151 = (struct s_1453df220_45 *)this->f0x74a0_64;
        if (v151 == NULL) {
            v152 = 0xffffffff;
        } else {
            v153 = v151->f0x8_32;
            if (v153 == 0) {
                v152 = 0xffffffff;
            } else if ((int32_t)v153 < 1) {
                v152 = 0xffffffff;
            } else {
                v154 = 0;
                v155 = v153 - 1;
                do {
                    v156 = (uint32_t)(v154 + v155) >> 1;
                    if (v153 > v156) {
                        v157 = ((char *)((void *)v151)) + ((uint64_t)v156 << 3);
                        v158 = *(uint32_u *)(((char *)(v157)) + 12);
                        if (v158 >= 0x9838d707) {
                            if (v158 == 0x9838d707) {
                                v152 = *(uint32_u *)(((char *)(v157)) + 16);
                                goto L_b111;
                            }
                            v155 = v156 - 1;
                            continue;
                        }
                    }
                    v154 = v156 + 1;
                } while ((int32_t)v154 <= (int32_t)v155);
                v152 = 0xffffffff;
            }
        }
    L_b111:
        sub_144dd3330(((void *)(v152)), &local_27e0);
        sub_144f1a9b0(local_2738, local_27e0);
        v159 = ((struct s_140014c20_0 *)(*(ptr_u *)local_2828));
        if (__builtin_expect(!!(v159 != NULL), 1)) {
            v160 = ((struct s_140014c20_0 *)(*(ptr_u *)local_2738));
            if (v160 != NULL) {
                v161 = *(float_u *)&g_14abbef4c;
                v162 = (struct s_1453df220_36 *)this->f0x7498_64;
                *(ptr_u *)&local_2888[64] = ((char *)((void *)this)) + 0x73bc;
                v163 = ((char *)((void *)v162)) + 0xbd28;
                v164 = ((char *)((void *)v162)) + 0xbd60;
                *(ptr_u *)&local_2888[80] = ((char *)((void *)v162)) + 0xbcf0;
                *(ptr_u *)&local_2888[72] = ((char *)((void *)this)) + 0x73c0;
                v165 = (void *)&g_1461dccf0;
                v166 = 0;
                do {
                    v167 = *(uint32_u *)v165;
                    ((void (*)(FD_ANYARGS))sub_144db33a0)(v159, v167,   &v168);
                    if (f32_lessgreater(as_f32((uint32_t)v168), 0.0f) || f32_unordered(as_f32((uint32_t)v168), 0.0f)) {
                        ((void (*)(FD_ANYARGS))sub_144db33a0)(v160, v167,   &v169);
                        v170 = (uint64_t)this + (v166 << 2) + 0x738c;
                        v171 = f32_min_x86(as_f32((uint32_t)v168), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v169)), (uint128_t)as_u32(v161 * as_f32((uint32_t)v168) / as_f32((uint32_t)v169)), u128(0x3f8000003f800000, 0x3f8000003f800000))) + *(float_u *)v170);
                        *(float_u *)v170 = v171;
                        v172 = sub_144f1a900(((struct s_140004c80_0 *)(v163)), 0.0f, v168, 0.0f, 0x3f800000, 1.0f - as_f32((uint32_t)v168) + v171 / as_f32((uint32_t)v168));
                        v173 = f32_min_x86(as_f32((uint32_t)v172), as_f32((uint32_t)v168));
                    } else {
                        *(uint32_u *)(((char *)((void *)this)) + (v166 << 2) + 0x738c) = 0;
                        v173 = 0.0f;
                    }
                    *(float_u *)(((char *)((void *)this)) + (v166 << 2) + 0x73a8) = v173;
                    if (__builtin_expect(!!((uint8_t)v166 == 6), 1)) {
                        v174 = sub_144d9ff70(((struct s_140004c80_0 *)(v164)), this->f0xaf20_32);
                        v175 = *(ptr_u *)&local_2888[72];
                    } else {
                        if ((uint8_t)v166 != 5) goto continue_b119;
                        v174 = sub_144d9ff70(((struct s_140004c80_0 *)(*(uint64_u *)&local_2888[80])), this->f0x7494_32);
                        v175 = *(ptr_u *)&local_2888[64];
                    }
                    *(float_u *)v175 = as_f32((uint32_t)v174) * *(float_u *)v175;
                continue_b119:
                    v165 = ((char *)(v165)) + 4;
                    v166 = v166 + 1;
                } while (v166 != 7);
            }
        }
    }
    v176 = this->f0xb34_32;
    v177 = ((char *)((void *)this)) + 2880;
    if (v176 == 0) {
        v178 = 0;
    } else {
        v179 = (uint64_t)v176 * 208;
        v180 = 0;
        do {
            v181 = ((char *)((void *)this)) + v180;
            v182 = *(uint32_u *)(((char *)(v181)) + 2884);
            if (__builtin_expect(!!(v182 != 0), 0)) {
                v183 = popcnt32((uint32_t)*(uint8_t *)(((char *)(v181)) + 3024));
                if (v182 != (uint32_t)v183) {
                    v184 = (float)v183 / (float)(int64_t)(uint64_t)v182;
                    *(float_u *)(((char *)(v181)) + 3068) = v184;
                    v185 = f32_max_x86(v184, 0.001f * *(float_u *)(((char *)(v181)) + 3064));
                    v186 = ((char *)(v181)) + 3060;
                    *(uint32_u *)v186 = ~(int32_t)-(int32_t)(0.0f <= -1.0f + v185) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v185 <= 0.8f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40a00001, as_u32(f32_fma(-v185, 5.0000005f, 5.0000005f)), 0, 32));
                    sub_14520bce0(local_2828);
                    v187 = *(uint128_t *)local_2828;
                    v188 = this->f0x7520_32;
                    v189 = *(uint128_t *)&local_2828[16];
                    v190 = this->f0x7524_32;
                    v191 = *(uint128_t *)&local_2828[32];
                    v192 = this->f0x7528_32;
                    v193 = this->f0x7518_32;
                    v194 = this->f0x7510_32;
                    v195 = this->f0x7514_32;
                    v196 = *(uint128_t *)(((char *)(v181)) + 3040);
                    v197 = v_fsub32x4(v196, v_fadd32x4(v189, *(uint128_u *)&local_2828[48]));
                    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v201 = rsqrtps(v200);
                    v202 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v197);
                    v203 = v_shuffle32x4(v_fmul32x4(v202, v_fmuladd32x4(v191, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v189, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmul32x4(v187, v_shuffle32x4(v188, v188, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
                    v204 = v_shuffle32x4(v_fmul32x4(v202, v_fmuladd32x4(v191, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(v189, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v187)))), 0, 0, 1, 2, 7);
                    v205 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                    v206 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v207 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
                    v208 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)));
                    v209 = f32_max_x86(v208 * v208, v207 * v207);
                    v210 = f32_fma(v209, v209 * v209, 1.0f) * *(float_u *)v186;
                    *(float_u *)v186 = v210;
                    local_2768 = v_shuffle32x4(v196, (uint128_t)*(uint32_u *)(((char *)(v181)) + 3056), 0, 1, 2, 4);
                    if ((uint8_t)sub_1453e1030(&local_2768) != 0) goto continue_b131;
                    *(float_u *)v186 = v210 * 0.1f;
                    goto continue_b131;
                }
            }
            *(uint8_t *)(((char *)(v181)) + 3076) = 1;
        continue_b131:
            v180 = v180 + 208;
        } while (v179 != v180);
        v178 = this->f0xb34_32;
    }
    v211 = *(uint64_u *)qsort;
    ((fn_t)v211)(v177, v178, 208, sub_1455abd80);
    v212 = ((char *)((void *)this)) + 1832;
    ((fn_t)v211)(((char *)((void *)this)) + 1840, this->f0x72c_32, 8, sub_1455abda0);
    v213 = sub_1453e1100(((struct s_140001550_33 *)(v212)));
    if ((uint32_t)v213 == f32_to_i32_trunc((float)(int64_t)(uint64_t)this->f0x72c_32 * 0.2f)) {
        this->f0x72c_32 = 0;
    }
    v214 = this->f0x324_32;
    v215 = ((struct s_140001550_33 *)(((char *)((void *)this)) + 800));
    v216 = ((char *)((void *)this)) + 808;
    if (v214 == 0) {
        v217 = 0;
    } else {
        v218 = (struct s_1453df220_36 *)this->f0x7498_64;
        *(ptr_u *)&local_2888[64] = v215;
        v219 = (uint64_t)v214 << 3;
        *(ptr_u *)&local_2888[80] = v216;
        v220 = 0;
        do {
            v221 = ((char *)((void *)this)) + v220;
            v222 = ((char *)(v221)) + 812;
            if (*(uint8_t *)v222 != 0) goto continue_b137;
            v223 = *(uint32_u *)(((char *)(v221)) + 808);
            v213 = (v213 & 0xffffffffffffff00) | 1;
            v224 = (uint64_t)v223 & 0x1ffff;
            if (__builtin_expect(!!(v224 != 0x1ffff), 1)) {
                v225 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v223 >> 17) & 0x1f) << 3))));
                if (v225 != NULL) {
                    v226 = *(uint32_u *)(v225->f0x28_64 + (v224 << 2));
                    if (__builtin_expect(!!(((v226 >> 17) & 0x3ff) == v223 >> 22), 1)) {
                        v227 = v225->f0x30_32;
                        if (__builtin_expect(!!((v226 & v227) == v227), 1)) {
                            v228 = (void *)v225->f0x0_64;
                            if (__builtin_expect(!!(v228 != NULL), 1)) {
                                v229 = (uint32_t)v224 * v225->f0x8_32;
                                local_27b8 = *(uint128_t *)(*(uint64_u *)&local_2888[56] + 112);
                                sub_144dc3790(&local_27b8, &local_2778);
                                local_27c8 = *(uint128_t *)(((char *)(v228)) + v229 + 112);
                                sub_144dc3790(&local_27c8, &local_2788);
                                v230 = v_fsub32x4(local_2788, local_2778);
                                v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                v233 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)));
                                v234 = as_f32(rsqrtss(as_u32(v233)));
                                v213 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v233) & as_u32(f32_fma(f32_fma(-0.5f, v234 * v234 * v233, 0.5f), v234, v234) * v233)) > *(float_u *)(((char *)((void *)v218)) + ((uint64_t)v218->f0xb814_8 << 2) + 0xb808);
                            }
                        }
                    }
                }
            }
            *(uint8_t *)v222 = v213;
        continue_b137:
            v220 = v220 + 8;
        } while (v219 != v220);
        v217 = this->f0x324_32;
        v216 = *(ptr_u *)&local_2888[80];
        v215 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2888[64]));
    }
    qsort(v216, v217, 8, sub_1455abdc0);
    v235 = sub_1407e35a0(v215);
    v236 = *(uint32_u *)&g_149f13f40;
    v237 = (struct s_1453df220_36 *)this->f0x7498_64;
    if ((uint32_t)v235 == (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0x324_32 * 0.2f) || (float)(int64_t)(uint64_t)(v236 - this->f0xaf64_32) > *(float_u *)(((char *)((void *)v237)) + ((uint64_t)v237->f0xb874_8 << 2) + 0xb868)) {
        this->f0x324_32 = 0;
        this->f0xaf64_32 = v236;
    }
    v238 = *(float_u *)(((char *)((void *)v237)) + ((uint64_t)v237->f0xb734_8 << 2) + 0xb728);
    if (__builtin_expect(!!(v238 != 0.0f), 0)) {
        v239 = ((char *)((void *)this)) + 0x74e8;
        if (sub_144da31b0(((struct s_140837590_37 *)(v239))) == 0) {
            if (v236 >= this->f0xaf6c_32) {
                if ((uint8_t)sub_1407e32b0(*(uint32_u *)(*(uint64_u *)&local_2888[56] + 156)) != 0) {
                    v240 = (struct s_1453df220_36 *)this->f0x7498_64;
                    v241 = *(float_u *)(((char *)((void *)v240)) + ((uint64_t)v240->f0xb8c4_8 << 2) + 0xb8b8);
                    if (!(v241 >= 0.0f)) {
                        v241 = as_f32((uint32_t)sub_1407e4690(((struct class_1462e6510 *)(*(uint64_u *)&local_2888[56]))));
                    }
                    v242 = 1.0f - v241;
                    if (!(v242 >= 1.0f)) {
                        v243 = *(uint64_u *)&g_14ab7ef38;
                        v244 = (uint64_t)(uint32_t)v243 * 0x5cdcfaa7 + (v243 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v244;
                        if (!(v242 > (float)(int32_t)((uint32_t)v244 & 0x7fffff) * 1.1920929e-7f)) goto L_1453e0996;
                    }
                    sub_1413da170(((struct s_1413da170_0 *)(local_2828)));
                    v245 = *(uint64_u *)&g_14ab56e38;
                    *(uint32_u *)&local_2828[8] = 0x3195e9dd;
                    *(uint64_u *)local_2828 = v245;
                    *(uint16_u *)&local_2828[24] = 0;
                    *(uint8_t *)&local_2828[27] = 1;
                    sub_1407e4140(this, ((struct s_1407e4140_1 *)(local_2828)), ((struct s_140837590_37 *)(v239)));
                L_1453e0996:
                    v246 = *(uint64_u *)&g_146df5b88;
                    v247 = (struct s_1453df220_36 *)this->f0x7498_64;
                    v248 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v247)) + ((uint64_t)v247->f0xb8f4_8 << 2) + 0xb8e8));
                    v249 = (uint64_t)(uint32_t)v246 * 0x5cdcfaa7 + (v246 >> 32);
                    v250 = f32_fma((float)(int32_t)((uint32_t)v249 & 0x7fff), 6.103702e-5f, -1.0f) * *(float_u *)(((char *)((void *)v247)) + ((uint64_t)v247->f0xb904_8 << 2) + 0xb8f8);
                    *(uint64_u *)&g_146df5b88 = v249;
                    v251 = f32_to_i32_trunc(v250) + v248;
                    this->f0xaf6c_32 = (~(v251 >> 31) & v251) + *(uint32_u *)&g_149f13f40;
                }
            }
        }
        v252 = *(uint32_u *)&local_1310[772];
        v253 = *(uint64_u *)&g_14ab7ef38;
        v254 = *(uint32_u *)&local_1310[2324];
        v255 = *(uint32_u *)&local_1310[1548];
        v256 = *(uint32_u *)&local_1310[3100];
        v257 = v252 | v254;
        v258 = v257 != 0;
        v259 = (uint64_t)(uint32_t)v253 * 0x5cdcfaa7 + (v253 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v259;
        v260 = 0.3f > (float)(int32_t)((uint32_t)v259 & 0x7fffff) * 1.1920929e-7f;
        if ((v255 | v256) == 0 || (v260 & v258) != 0) {
            if (v257 == 0) goto L_b158;
            v261 = *(uint64_u *)&g_146df5b88;
            v262 = (uint64_t)(uint32_t)v261 * 0x5cdcfaa7 + (v261 >> 32);
            *(uint64_u *)&g_146df5b88 = v262;
            v263 = (uint32_t)(((((uint32_t)v262 & 0x7fff) < 0x3fff) & (v254 != 0)) | (v252 == 0)) << 1;
        } else {
            v264 = *(uint64_u *)&g_146df5b88;
            v262 = (uint64_t)(uint32_t)v264 * 0x5cdcfaa7 + (v264 >> 32);
            *(uint64_u *)&g_146df5b88 = v262;
            v263 = v255 != 0 ? (v256 != 0 ? (uint32_t)(((uint64_t)(((uint32_t)v262 & 0x7fff) < 0x3fff) << 1) + 1) : 1) : 3;
        }
        v265 = ((char *)((void *)this)) + 0x74f0;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v265))) == 0), 0)) {
            v266 = *(uint32_u *)&g_149f13f40;
            if (v266 >= this->f0xaf70_32) {
                v267 = (struct s_1453df220_36 *)this->f0x7498_64;
                v268 = 1.0f - *(float_u *)(((char *)((void *)v267)) + ((uint64_t)v267->f0xb8d4_8 << 2) + 0xb8c8);
                if (!(v268 >= 1.0f)) {
                    v259 = (uint64_t)(uint32_t)v259 * 0x5cdcfaa7 + (v259 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v259;
                    if (!(v268 > (float)(int32_t)((uint32_t)v259 & 0x7fffff) * 1.1920929e-7f)) {
                        v269 = v266;
                        goto L_b180;
                    }
                }
                sub_1413da170(((struct s_1413da170_0 *)(local_2828)));
                *(uint32_u *)&local_2828[8] = ((uint8_t)v263 & 1) == 0 ? (uint32_t)0x3195e9dd : 0x8752aaad;
                v270 = (uint64_t)local_2888 + (uint64_t)v263 * 776;
                v271 = (float)*(int32_u *)(v270 + 6268);
                v272 = (uint64_t)(uint32_t)v262 * 0x5cdcfaa7 + (v262 >> 32);
                *(uint64_u *)&g_146df5b88 = v272;
                v273 = v270 + 6264 + ((uint64_t)f32_to_i32_trunc(v271 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v272 & 0x7fff)) << 3);
                v274 = ((uint64_t)(sub_1407e3280(((struct class_1461dcdf0 *)(v267)), *(uint32_u *)(v273 + 8))));
                if (v274 == 0) {
                    v275 = 0;
                } else {
                    v276 = *(uint32_u *)v274;
                    if (v276 == 0x1ffff) {
                        v275 = 0;
                    } else {
                        v277 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v278 = v276 & 0x1ffff;
                        v279 = *(uint32_u *)(v277->f0x28_64 + ((uint64_t)v278 << 2));
                        if ((~v279 & v277->f0x30_32) != 0) {
                            v275 = 0;
                        } else if ((v279 & 0x7fe0000) != (v276 & 0xfffe0000)) {
                            v275 = 0;
                        } else {
                            v275 = v278 * v277->f0x8_32 + v277->f0x0_64;
                        }
                    }
                }
                *(uint64_u *)local_2828 = v275;
                *(uint8_t *)&local_2828[24] = *(uint8_t *)(v273 + 12);
                *(uint8_t *)&local_2828[25] = 2;
                *(uint8_t *)&local_2828[27] = 1;
                sub_1407e4140(this, ((struct s_1407e4140_1 *)(local_2828)), ((struct s_140837590_37 *)(v265)));
                v262 = *(uint64_u *)&g_146df5b88;
                v267 = (struct s_1453df220_36 *)this->f0x7498_64;
                v269 = *(uint32_u *)&g_149f13f40;
                v259 = *(uint64_u *)&g_14ab7ef38;
            L_b180:
                v280 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v267)) + ((uint64_t)v267->f0xb8f4_8 << 2) + 0xb8e8));
                v281 = (uint64_t)(uint32_t)v262 * 0x5cdcfaa7 + (v262 >> 32);
                v282 = f32_fma((float)(int32_t)((uint32_t)v281 & 0x7fff), 6.103702e-5f, -1.0f) * *(float_u *)(((char *)((void *)v267)) + ((uint64_t)v267->f0xb904_8 << 2) + 0xb8f8);
                *(uint64_u *)&g_146df5b88 = v281;
                v283 = f32_to_i32_trunc(v282) + v280;
                this->f0xaf70_32 = (~(v283 >> 31) & v283) + v269;
            }
        }
    L_b158:
        v284 = *(uint32_u *)&local_26f8[28];
        v285 = *(uint32_u *)&local_26f8[812];
        v286 = *(uint32_u *)&local_26f8[420];
        v287 = *(uint32_u *)&local_26f8[1204];
        v288 = (v284 | v285) != 0;
        v289 = (uint64_t)(uint32_t)v259 * 0x5cdcfaa7 + (v259 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v289;
        v290 = 0.3f > (float)(int32_t)((uint32_t)v289 & 0x7fffff) * 1.1920929e-7f;
        if ((v286 | v287) == 0 || (v290 & v288) != 0) {
            if (!v288) goto L_b161;
            v291 = *(uint64_u *)&g_146df5b88;
            v292 = (uint64_t)(uint32_t)v291 * 0x5cdcfaa7 + (v291 >> 32);
            *(uint64_u *)&g_146df5b88 = v292;
            v293 = (uint32_t)(((((uint32_t)v292 & 0x7fff) < 0x3fff) & (v285 != 0)) | (v284 == 0)) << 1;
        } else {
            v294 = *(uint64_u *)&g_146df5b88;
            v292 = (uint64_t)(uint32_t)v294 * 0x5cdcfaa7 + (v294 >> 32);
            *(uint64_u *)&g_146df5b88 = v292;
            v293 = v286 != 0 ? (v287 != 0 ? (uint32_t)(((uint64_t)(((uint32_t)v292 & 0x7fff) < 0x3fff) << 1) + 1) : 1) : 3;
        }
        v295 = ((char *)((void *)this)) + 0x74f8;
        if (sub_144da31b0(((struct s_140837590_37 *)(v295))) == 0) {
            v296 = *(uint32_u *)&g_149f13f40;
            if (v296 >= this->f0xaf74_32) {
                v297 = (struct s_1453df220_36 *)this->f0x7498_64;
                v298 = 1.0f - *(float_u *)(((char *)((void *)v297)) + ((uint64_t)v297->f0xb8e4_8 << 2) + 0xb8d8);
                if (!(v298 >= 1.0f)) {
                    v299 = (uint64_t)(uint32_t)v289 * 0x5cdcfaa7 + (v289 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v299;
                    if (!(v298 > (float)(int32_t)((uint32_t)v299 & 0x7fffff) * 1.1920929e-7f)) {
                        v300 = v296;
                        goto L_b230;
                    }
                }
                sub_1413da170(((struct s_1413da170_0 *)(local_2828)));
                *(uint32_u *)&local_2828[8] = ((uint8_t)v293 & 1) == 0 ? (uint32_t)0x3195e9dd : 0x8752aaad;
                v301 = (uint64_t)(uint32_t)v292 * 0x5cdcfaa7 + (v292 >> 32);
                v302 = (uint64_t)local_2888 + (uint64_t)v293 * 392;
                v303 = (float)*(int32_u *)(v302 + 428);
                *(uint64_u *)&g_146df5b88 = v301;
                v304 = ((char *)((void *)v297)) + (uint64_t)*(uint32_u *)(v302 + 424 + ((uint64_t)f32_to_i32_trunc(v303 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v301 & 0x7fff)) << 2) + 8) * 20;
                v305 = *(uint32_u *)(((char *)(v304)) + 0xcf28);
                if (v305 == 0x1ffff) {
                    v306 = 0;
                } else {
                    v307 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v308 = v305 & 0x1ffff;
                    v309 = *(uint32_u *)(v307->f0x28_64 + ((uint64_t)v308 << 2));
                    if ((~v309 & v307->f0x30_32) != 0) {
                        v306 = 0;
                    } else if ((v309 & 0x7fe0000) != (v305 & 0xfffe0000)) {
                        v306 = 0;
                    } else {
                        v306 = v308 * v307->f0x8_32 + v307->f0x0_64;
                    }
                }
                *(uint64_u *)local_2828 = v306;
                *(uint16_u *)&local_2828[24] = 256;
                *(uint8_t *)&local_2828[27] = 1;
                sub_1407e4140(this, ((struct s_1407e4140_1 *)(local_2828)), ((struct s_140837590_37 *)(v295)));
                v292 = *(uint64_u *)&g_146df5b88;
                v297 = (struct s_1453df220_36 *)this->f0x7498_64;
                v300 = *(uint32_u *)&g_149f13f40;
            L_b230:
                v310 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v297)) + ((uint64_t)v297->f0xb8f4_8 << 2) + 0xb8e8));
                v311 = (uint64_t)(uint32_t)v292 * 0x5cdcfaa7 + (v292 >> 32);
                v312 = f32_fma((float)(int32_t)((uint32_t)v311 & 0x7fff), 6.103702e-5f, -1.0f) * *(float_u *)(((char *)((void *)v297)) + ((uint64_t)v297->f0xb904_8 << 2) + 0xb8f8);
                *(uint64_u *)&g_146df5b88 = v311;
                v313 = f32_to_i32_trunc(v312) + v310;
                this->f0xaf74_32 = (~(v313 >> 31) & v313) + v300;
            }
        }
    }
L_b161:
    sub_14520bce0(local_2828);
    v314 = *(uint128_t *)&local_2828[16];
    *(uint128_t *)local_26f8 = *(uint128_t *)(*(uint64_u *)&local_2888[56] + 112);
    sub_144dc3790(local_26f8, &local_27d8);
    this->f0xaf10_32 = 2;
    v315 = v_fsub32x4(local_27d8, *(uint128_u *)&local_2828[48]);
    v316 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
    v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
    v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
    v319 = rsqrtps(v318);
    v320 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v319, v319), v318), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v319, v319);
    v321 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v318)) & as_u32(as_f32((uint32_t)v320) * as_f32((uint32_t)v318)) & 0x7fffffff);
    if (__builtin_expect(!!(!(3.0f > v321)), 1)) {
        if (4.0f > v321) {
            v322 = 1;
            this->f0xaf10_32 = v322;
        }
    } else {
        v323 = 0;
        this->f0xaf10_32 = v323;
    }
    v324 = ((struct s_140001440_32 *)(*(ptr_u *)&local_2888[56]));
    *(v256_u *)local_2738 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2738[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2738[20] = 0x3f800000;
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v324->f0x9c_32))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_2738)));
    v325 = v_shuffle32x4(v_fmul32x4((uint128_t)*(uint64_u *)&local_2738[16], (uint128_t)v314), 0, 0, 1, 2, 7);
    v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
    this->f0xaf8c_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7))) >= 0.5f;
    v327 = v_shuffle32x4(v_fmul32x4(v320, v_fmul32x4(v315, *(uint128_u *)local_2828)), 0, 0, 1, 2, 7);
    v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
    this->f0xaf8b_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7))) >= 0.0f;
    sub_1407e3cd0(this);
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 0x74e0))) == 0) {
        v329 = (struct s_1414ea9b0_0 *)this->f0x7500_64;
        if (__builtin_expect(!!(v329 != NULL), 0)) {
            sub_1414ea9b0(v329, 0);
            this->f0x7500_64 = 0;
        }
    }
    sub_1407e3720(this);
    this->f0xaf88_8 = 1;
    v1 = ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    return v1;
}

int32_t sub_1453e1030(void *a1)
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a1;
        v2 = sub_144e3bfb0(sub_144e3bfa0(((void *)(v1))), &local_18);
    }
    return v2;
}

void *sub_1453e1070(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v7;
    void *v3;
    struct s_1453e1070_32 *v4;

    if ((uint32_t)a2 == -1) {
        v1 = *(uint64_u *)(*(uint64_u *)a1 + 1160);
        if (__builtin_expect(!!(v1 != (uint64_t)sub_14503f490), 0)) {
            a2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, 0, sub_14503f490);
        } else {
            a2 = 0;
        }
    }
    v2 = *(uint32_u *)(((char *)(a1)) + ((int64_t)(int32_t)a2 << 2) + 832);
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            v3 = NULL;
        } else {
            v3 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return v3;
}

int32_t sub_1453e1100(struct s_1453e1100_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint8_t *)(((char *)(v3)) + 4) == 0) {
        if (v4 == 8) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3);
}
