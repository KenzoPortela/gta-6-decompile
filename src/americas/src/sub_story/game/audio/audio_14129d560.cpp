#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421db90.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ba60.h"
#include "americas/src/sub_story/game/vfx/vfx_14574bca0.h"
#include "americas/src/sub_story/game/scene/scene_14574bd20.h"
#include "americas/src/sub_story/game/vfx/vfx_14574c400.h"
#include "americas/src/sub_story/game/camera/camera_14574c4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574c660.h"
#include "americas/src/sub_story/game/vfx/vfx_14574c820.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43310.h"
#include "americas/src/sub_story/game/renderer/renderer_145a435b0.h"
#include "americas/src/sub_story/game/animation/animation_145f05ea0.h"

int8_t class_1465b7af0::vf5()
{
    uint8_t v1, v2, v3, v7, v8, v10, v13, v14, v40, v43, v48, v49, v72, v75, v77, v79, v85, v94, v95,
        v97, v99, v100, v111, v113, v116, v118, v119, v144, v146, v149, v150, v152, v154, v155, v158,
        v159, v162, v163, v165, v166, v168, v178, v181, v189, v190, v191, v193, v195, v196, v198, v199,
        v200, v202, v207, v208, v209, v210, v211, v212, v213, v217, v220, v225, v234, v237, v242, v244,
        v245, v249;
    uint64_t v4, v17, v22, v23, v27, v38, v47, v52, v53, v60, v84, v87, v88, v89, v90, v91, v114, v131,
        v132, v135, v141, v143, v145, v153, v160, v161, v167, v169, v175, v176, v187, v188, v197, v205,
        v206, v216, v222, v228, v229, v233, v250;
    void *v5, *v9, *v11, *v86, *v92, *v174, *v203, *v219, *v221, *v224, *v226, *v235, *v236;
    uint32_t v6, v16, v19, v26, v29, v30, v33, v34, v36, v37, v39, v44, v51, v55, v57, v58, v61, v82,
        v93, v98, v101, v102, v103, v105, v106, v107, v115, v134, v137, v138, v156, v180, v183, v185,
        v201, v215, v227, v230, v231, v232, v239, v240, v241, v243, v248;
    struct s_14129d560_32 *v12, *v45, *v62, *v76, *v120, *v139, *v142, *v157, *v214, *v238, *v246, *v247;
    struct s_14129d560_33 *v15;
    struct s_14129d560_34 *v18, *v24, *v31, *v41;
    bool v20, v78;
    int32_t v21, v25, v32, v50, v54, v129, v133, v218, v223;
    struct s_14129d560_35 *v28;
    struct s_14129d560_38 *v35;
    struct s_14129d560_36 *v42, *v59, *v140;
    uint8_t v46, v73, v171;
    struct s_14129d560_39 *v56;
    uint128_t v63, v64, v65, v66, v67, v68, v70, v121, v122, v123, v124, v125, v126, v128;
    float v69, v127;
    struct s_1450bc1b0_0 *v71;
    struct s_14129d560_37 *v74;
    struct s_14129d560_40 *v80, *v172, *v186;
    struct s_14129d560_41 *v81, *v96, *v204;
    uint16_t v83, v184;
    struct s_14129d560_42 *v104;
    struct s_14129d560_43 *v108;
    struct s_14129d560_52 *v109, *v147;
    struct s_14129d560_53 *v110;
    struct s_14129d560_54 *v112;
    struct s_1450bc1b0_0 *v117;
    struct s_1450bc1b0_1 *v130;
    struct s_14129d560_44 *v136;
    struct s_14129d560_55 *v148;
    struct s_14129d560_56 *v151;
    struct s_14129d560_45 *v164;
    struct s_14129d560_49 *v170;
    struct s_14129d560_46 *v173;
    struct s_14129d560_47 *v177;
    struct s_14129d560_48 *v179, *v182;
    struct s_14129d560_50 *v192;
    struct s_14129d560_51 *v194;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_99;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_84[60];

    v1 = this->f0x338_8;
    this->f0x338_8 = v1 & 0xfa;
    this->sub_14129ed60();
    v2 = this->f0x339_8;
    if (this->f0x210_64 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)this->f0x218_64;
        if (v5 == NULL || *(uint8_t *)v5 != 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = 16;
            v4 = 1;
        }
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = (v2 & 0xef) | v3;
    this->f0x339_8 = v7;
    if (this->f0x220_64 == 0) {
        v8 = 32;
    } else {
        v9 = (void *)this->f0x228_64;
        if (v9 == NULL) {
            v8 = 32;
        } else if (*(uint8_t *)v9 == 1) {
            v8 = 32;
        } else {
            v8 = 0;
        }
    }
    local_9b = v1;
    local_88 = v6;
    this->f0x339_8 = (v7 & 0xdf) | v8;
    this->sub_14129e990(v4, v6);
    v10 = this->f0x339_8;
    if ((((v2 & 0x10) == 0) & (v10 >> 4)) == 1) {
        this->f0x2f0_32 = local_88;
    }
    this->f0x338_8 = this->f0x338_8 & 0xfd;
    v11 = ((char *)((void *)this)) + 464;
    v12 = (struct s_14129d560_32 *)this->f0x1c8_64;
    this->f0x339_8 = v10 & 0xbf;
    this->f0x33a_8 = this->f0x33a_8 & 0xe1;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v11)), 0);
    v13 = this->f0x33d_8;
    v14 = this->f0x33c_8;
    this->f0x33d_8 = v13 & 0xfd;
    this->f0x33b_8 = this->f0x33b_8 & 0x1d;
    this->f0x33c_8 = v14 & 0xfd;
    v15 = (struct s_14129d560_33 *)sub_14520d610();
    if (__builtin_expect(!!(v15 != NULL), 1)) {
        v16 = v15->f0x9c_32;
        *(ptr_u *)&local_84[12] = v12;
        v17 = sub_144da10f0(v16);
        local_90 = this->sub_14129ebd0(v15, ((struct s_140082570_33 *)(v17)));
        this->sub_14129f000();
        this->sub_14129e8b0();
        v18 = (struct s_14129d560_34 *)sub_145073c10();
        v19 = v18->f0x288_32;
        v20 = v17 == 0;
        if (!v20) {
            v21 = *(uint32_u *)(v17 + 420);
            if (v21 > 0) {
                v22 = v17 + 424;
                v23 = v22;
                v24 = (struct s_14129d560_34 *)(uint64_t)v21;
                for (;;) {
                    v25 = *(uint32_u *)(v23 + 4);
                    if (((uint32_t)v25 & 0x7fffffff) == 0x6f175677) {
                        if (v25 < 0) {
                            v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                            break;
                        }
                        v26 = *(uint32_u *)(v23 + 8);
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 == 0x1ffff) {
                            v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                            break;
                        }
                        v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                        if (v28 == NULL) {
                            v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                            break;
                        }
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                            v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                            break;
                        }
                        v30 = v28->f0x30_32;
                        if ((v29 & v30) != v30 || v28->f0x0_64 == 0) {
                            v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                            break;
                        }
                        v31 = (struct s_14129d560_34 *)(uint64_t)v21;
                        for (;;) {
                            v32 = *(uint32_u *)(v22 + 4);
                            if (((uint32_t)v32 & 0x7fffffff) != 0x6f175677) goto continue_14129d9e9;
                            if (v32 < 0) {
                                v33 = 0x1ffff;
                                break;
                            }
                            v33 = *(uint32_u *)(v22 + 8);
                            break;
                        continue_14129d9e9:
                            if ((uint64_t)v31 == 1) {
                                v33 = 0x1ffff;
                                break;
                            }
                            v22 = v22 + 16;
                            v31 = ((struct s_1400c0460_35 *)(((char *)((void *)v31)) - 1));
                        }
                        v34 = v33 & 0x1ffff;
                        v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                        v36 = v35->f0x30_32;
                        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v34 << 2));
                        v38 = v34 * v35->f0x8_32 + v35->f0x0_64;
                        v39 = ((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36);
                        v18 = (struct s_14129d560_34 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
                        *(ptr_u *)local_98 = v18;
                        if (*(uint8_t *)((v39 == 0 ? v38 : 0) + 48) == 3) {
                            v40 = 1;
                            goto L_b13;
                        }
                        break;
                    }
                    v23 = v23 + 16;
                    v41 = ((struct s_1400c0460_35 *)(((char *)((void *)v24)) - 1));
                    if ((uint64_t)v24 == 1) {
                        v18 = (struct s_14129d560_34 *)(uint64_t)v21;
                        break;
                    }
                    v24 = v41;
                }
            } else {
                v18 = (struct s_14129d560_34 *)(uint64_t)v21;
            }
        }
        v42 = (struct s_14129d560_36 *)this->f0x1b8_64;
        if (v42 != NULL) {
            v18 = (struct s_14129d560_34 *)sub_14574c400(v42);
            *(uint64_u *)local_98 = 0;
            v40 = (uint8_t)(uint64_t)v18;
        } else {
            *(uint64_u *)local_98 = 0;
            v40 = 0;
        }
    L_b13:
        v43 = this->f0x33a_8;
        v44 = ((uint64_t)v18 & 0xffffffffffffff00) | v43;
        local_99 = v13;
        if (v19 != 3) {
            v45 = NULL;
        } else if ((v43 & 2) != 0) {
            v45 = (struct s_14129d560_32 *)(((uint64_t)v19 & 0xffffffffffffff00) | 1);
        } else {
            v45 = (struct s_14129d560_32 *)(((uint64_t)v44 & 0xffffffffffffff00) | ((v43 & 4) >> 2));
        }
        v46 = this->f0x339_8;
        v47 = (uint64_t)this + 448;
        *(uint64_u *)&local_84[4] = v47;
        v48 = (v46 < 0) | v43;
        v49 = v48;
        if (__builtin_expect(!!(((~(uint8_t)*(uint64_u *)local_98 | v48) & 1) == 0), 0)) {
            v50 = *(uint32_u *)(v17 + 420);
            if (v50 < 1) {
                v51 = 0x1ffff;
            } else {
                v52 = v17 + 424;
                v53 = v50;
                for (;;) {
                    v54 = *(uint32_u *)(v52 + 4);
                    if (((uint32_t)v54 & 0x7fffffff) == 0x6f175677) break;
                    if (v53 == 1) {
                        v51 = 0x1ffff;
                        goto L_b64;
                    }
                    v52 = v52 + 16;
                    v53 = v53 - 1;
                }
                if (v54 < 0) {
                    v51 = 0x1ffff;
                } else {
                    v51 = *(uint32_u *)(v52 + 8);
                }
            }
        L_b64:
            v55 = v51 & 0x1ffff;
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            v57 = v56->f0x30_32;
            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v55 << 2));
            v49 = (uint8_t)this->sub_14129f540(v15, ((struct s_14002fc40_0 *)((((v51 >> 22) ^ ((v58 >> 17) & 0x3ff)) | ((v58 & v57) ^ v57)) == 0 ? v55 * v56->f0x8_32 + v56->f0x0_64 : 0)), this->f0x1c8_64 == 0, local_90);
            v47 = __clobbered_rcx;
        } else if (((~v40 | v48) & 1) == 0) {
            v59 = (struct s_14129d560_36 *)this->f0x1b8_64;
            if (v59 != NULL && v59->f0x30_8 == 3) {
                v60 = this->sub_14129f540(v15, ((struct s_14002fc40_0 *)(v59)), this->f0x1c8_64 == 0, local_90);
                v49 = v60;
                if ((uint8_t)v60 != 0) goto L_b112;
                v61 = this->f0x31c_32;
                *(uint64_u *)local_98 = (v60 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(v61 == 0), 0)) {
                    v47 = __clobbered_rcx;
                    goto L_b20;
                }
                goto L_b112;
            }
            v49 = 0;
        }
        if ((v49 & 1) != 0 || this->f0x31c_32 != 0) {
            if (*(uint8_t *)local_98 != 0) goto L_b112;
            v62 = (struct s_14129d560_32 *)this->f0x1c8_64;
            if (v62 == NULL) {
                *(uint64_u *)local_98 = 0;
                goto L_b123;
            }
            v63 = *(uint128_t *)(((char *)((void *)v15)) + 112);
            v64 = *(uint128_t *)(((char *)((void *)v62)) + 112);
            *(uint128_t *)&local_84[28] = v_sub16x8(v63, v64);
            v65 = v_shuffle32x4(v_fsub32x4(v63, v64), *(uint128_u *)&local_84[28], 0, 1, 2, 7);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v67 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = *(float_u *)(this->f0x8_64 + 128);
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > v69 * v69)) {
                *(uint64_u *)local_98 = 0;
                goto L_b121;
            }
            v71 = ((struct s_140030be0_0 *)(*(ptr_u *)&local_84[4]));
            *(uint64_u *)local_98 = 0;
            sub_1450bc1b0(v71, 0);
            goto L_b121;
        }
    L_b20:
        if (v20) {
            v72 = this->f0x339_8 & 0xbf;
            this->f0x339_8 = v72;
            v73 = v72;
            v74 = NULL;
            v75 = 0;
            v76 = NULL;
        } else {
            v17 = *(uint64_u *)(v17 + 1616);
            v74 = (struct s_14129d560_37 *)sub_1452dd690(((struct class_146628a10 *)(v17)));
            v76 = (struct s_14129d560_32 *)sub_1452f0240(((struct class_146628a10 *)(v17)));
            v77 = this->f0x339_8;
            v78 = v76 != NULL;
            v79 = (v77 & 0xbf) | (v78 << 6);
            v73 = v79;
            this->f0x339_8 = v79;
            if (v78) {
                v80 = (struct s_14129d560_40 *)this->f0x8_64;
                v81 = (struct s_14129d560_41 *)v76->f0x128_64;
                if (v81 == NULL) {
                    v82 = 0;
                } else {
                    v82 = v81->f0x10_32;
                }
                v83 = v80->f0x100_16;
                if (__builtin_expect(!!(v80->f0xf0_8 == 0), 0)) {
                    v84 = (v17 & 0xffffffffffffff00) | 1;
                    if (v83 == 0) {
                        v85 = 0;
                    } else {
                        v86 = (void *)v80->f0xf8_64;
                        v87 = (uint64_t)((uint32_t)v83 << 3) * 3;
                        v88 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v86)) + v88) == v82) {
                                v85 = 2;
                                v84 = 0;
                                goto L_b94;
                            }
                            v88 = v88 + 24;
                        } while (v87 != v88);
                        v85 = 0;
                    }
                } else if (v83 == 0) {
                    v84 = (v17 & 0xffffffffffffff00) | 1;
                    v85 = 0;
                } else {
                    v89 = v80->f0xf8_64;
                    local_90 = v83;
                    *(uint64_u *)&local_84[20] = v89;
                    v90 = v83;
                    do {
                        v91 = v90 >> 1;
                        v92 = (void *)(v89 + ((v91 + (v90 & 0xfffffffffffffffe)) << 3));
                        v93 = *(uint32_u *)v92;
                        v90 = v93 >= v82 ? v91 : ~v91 + v90;
                        v89 = v93 < v82 ? (uint64_t)v92 + 24 : v89;
                    } while ((int64_t)v90 > 0);
                    if (__builtin_expect(!!(v89 == *(uint64_u *)&local_84[20] + local_90 * 24), 0)) {
                        v85 = 0;
                        v84 = (v90 & 0xffffffffffffff00) | 1;
                    } else if (*(uint32_u *)v89 == v82) {
                        v85 = 2;
                        v84 = 0;
                    } else {
                        v84 = (v90 & 0xffffffffffffff00) | 1;
                        v85 = 0;
                    }
                }
            L_b94:
                v94 = local_99;
                v95 = (this->f0x33d_8 & 0xfd) | v85;
                this->f0x33d_8 = v95;
                v96 = (struct s_14129d560_41 *)v76->f0x128_64;
                if (v96 == NULL) {
                    v97 = 0;
                } else {
                    v98 = v96->f0x80_32;
                    v97 = ((uint8_t)v98 >> 3) & 2;
                }
                v75 = 1;
                v99 = (uint8_t)v84 | ((v94 & 2) >> 1);
                v17 = (v84 & 0xffffffffffffff00) | v99;
                this->f0x33c_8 = (this->f0x33c_8 & 0xfd) | v97;
                if (v99 == 0) {
                    this->f0x33d_8 = ((this->f0x33a_8 << 3) & 8) | ((v95 & 0xf3) | ((v77 >> 5) & 4));
                }
            } else {
                v75 = 0;
                v76 = NULL;
            }
        }
        v100 = this->f0x33c_8;
        v101 = v100 & 2;
        this->f0x33c_8 = (v100 & 0xfd) | (uint8_t)(v73 > -1 ? v101 : ((v14 & 2) == 0 ? v101 : 2));
        if (!(v74 != NULL)) {
            if (v75 == 0) {
                if ((uint8_t)(uint64_t)v45 == 0) goto L_b26;
                sub_1450bc1b0(((struct s_140030be0_0 *)(v11)), ((struct s_1400016d0_33 *)(sub_1407d4540(v15->f0x9c_32))));
                v109 = (struct s_14129d560_52 *)this->f0x1d8_64;
                if (v109 == NULL) goto L_b26;
                v110 = (struct s_14129d560_53 *)sub_144da10f0(v109->f0x9c_32);
                if (v110 == NULL) {
                    v111 = 0;
                    this->f0x33a_8 = (this->f0x33a_8 & 0xf7) | v111;
                    goto L_b26;
                }
                v112 = (struct s_14129d560_54 *)sub_144f3ea40(((struct class_146628a10 *)(v110->f0x650_64)), 82);
                if (v112 == NULL) {
                    v113 = 0;
                } else {
                    v114 = sub_14473cdb0(v112->f0x450_32);
                    v113 = (uint8_t)v114 << 3;
                }
                this->f0x33a_8 = (this->f0x33a_8 & 0xf7) | v113;
                goto L_b26;
            }
            v108 = (struct s_14129d560_43 *)sub_1413a8340(v76->f0x220_32, v76->f0x270_8);
            v45 = v76;
        } else {
            v102 = v74->f0x1a0_32;
            if ((uint8_t)sub_14501bbd0(v102, v74->f0x1f0_8) == 0) {
                v17 = v102;
                goto L_b26;
            }
            v103 = v102 & 0x1ffff;
            if (v103 == 0x1ffff) {
                v17 = v102;
                goto L_b26;
            }
            v104 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v110 == NULL), 0)) {
                v17 = v102;
                goto L_b26;
            }
            v105 = v102 >> 22;
            v106 = *(uint32_u *)(v104->f0x28_64 + ((uint64_t)v103 << 2));
            if (((v106 >> 17) & 0x3ff) != v105) {
                v17 = v105;
                goto L_b26;
            }
            v107 = v104->f0x30_32;
            if ((v106 & v107) != v107) {
                v17 = v105;
                goto L_b26;
            }
            v108 = (struct s_14129d560_43 *)(v103 * v104->f0x8_32 + v104->f0x0_64);
            v17 = v105;
        }
        if (v108 != NULL && v108->f0x30_8 == 3) {
            v115 = v108->f0x9c_32;
            if ((uint8_t)sub_144db7b20(v115) != 0) {
                v116 = v75;
            } else {
                v116 = v75 & (uint8_t)sub_144eb1320(v115);
            }
            if (v116 != 0 && (this->f0x1e0_64 == 0 || (this->f0x338_8 & 0x10) != 0)) {
                v117 = ((struct s_140030be0_0 *)(*(ptr_u *)&local_84[4]));
                *(uint32_u *)local_84 = 0xffffffff;
                sub_1450bc1b0(v117, ((struct s_1400016d0_33 *)(v108)));
                v118 = 1;
                this->sub_14574bd20(v15, ((void *)(this->f0x1c8_64)), local_84, 1);
                this->sub_14574ba60(v15, ((struct s_14002fc40_0 *)(this->f0x1c8_64)), *(uint32_u *)local_84, 1);
                this->f0x338_8 = this->f0x338_8 | 0x10;
                v17 = (uint64_t)local_84;
            } else {
                v118 = 0;
            }
            v45 = (struct s_14129d560_32 *)(uint64_t)v115;
            v119 = local_9b;
            this->f0x1e0_64 = (uint64_t)v76;
            v49 = 0;
            goto L_b30;
        }
    L_b26:
        this->f0x338_8 = this->f0x338_8 & 0xef;
        v120 = (struct s_14129d560_32 *)this->f0x1c8_64;
        if (v120 != NULL) {
            v121 = *(uint128_t *)(((char *)((void *)v15)) + 112);
            v122 = *(uint128_t *)(((char *)((void *)v120)) + 112);
            *(uint128_t *)&local_84[44] = v_sub16x8(v121, v122);
            v123 = v_shuffle32x4(v_fsub32x4(v121, v122), *(uint128_u *)&local_84[44], 0, 1, 2, 7);
            v119 = local_9b;
            v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v123, v123, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v125 = v_fmuladd32x4(v_shuffle64x2(v124, v124, 1, 3), 0x4200000042000000, v123);
            v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
            v127 = *(float_u *)(this->f0x8_64 + 128);
            v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > v127 * v127) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(*(uint64_u *)&local_84[4])), 0);
                v45 = v76;
                v118 = 0;
                this->f0x1e0_64 = (uint64_t)v76;
                v49 = 0;
                goto L_b30;
            }
            v118 = 0;
        } else {
            v119 = local_9b;
            v118 = 0;
        }
        this->f0x1e0_64 = (uint64_t)v76;
        v49 = 0;
        goto L_b30;
    L_b112:
        *(uint32_u *)local_84 = 0xffffffff;
        v129 = *(uint32_u *)(v17 + 420);
        if (v129 < 1) {
            v130 = NULL;
        } else {
            v131 = v17 + 424;
            v132 = (uint32_t)v129;
            for (;;) {
                v133 = *(uint32_u *)(v131 + 4);
                if (((uint32_t)v133 & 0x7fffffff) == 0x6f175677) break;
                if (v132 == 1) {
                    v130 = NULL;
                    goto L_b119;
                }
                v131 = v131 + 16;
                v132 = v132 - 1;
            }
            if (v133 < 0) {
                v130 = NULL;
            } else {
                v134 = *(uint32_u *)(v131 + 8);
                v135 = (uint64_t)v134 & 0x1ffff;
                if (v135 == 0x1ffff) {
                    v130 = NULL;
                } else {
                    v136 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v134 >> 17) & 0x1f) << 3))));
                    if (v136 == NULL) {
                        v130 = NULL;
                    } else {
                        v137 = v136->f0x30_32;
                        v138 = *(uint32_u *)(v136->f0x28_64 + (v135 << 2));
                        v130 = (struct s_1450bc1b0_1 *)((((v134 >> 22) ^ ((v138 >> 17) & 0x3ff)) | ((v138 & v137) ^ v137)) == 0 ? v136->f0x8_32 * (uint32_t)v135 + v136->f0x0_64 : 0);
                    }
                }
            }
        }
    L_b119:
        sub_1450bc1b0(((struct s_140030be0_0 *)(*(uint64_u *)&local_84[4])), v130);
        v139 = (struct s_14129d560_32 *)this->f0x1c8_64;
        if (((v40 ^ 1) | (v139 != NULL)) == 0) {
            v140 = (struct s_14129d560_36 *)this->f0x1b8_64;
            if (v140 == NULL) {
                v139 = NULL;
            } else {
                sub_1450bc1b0(((struct s_140030be0_0 *)(*(uint64_u *)&local_84[4])), v140);
                v139 = (struct s_14129d560_32 *)this->f0x1c8_64;
            }
        }
        this->sub_14574bd20(v15, v139, local_84, 0);
        this->sub_14574ba60(v15, ((struct s_14002fc40_0 *)(this->f0x1c8_64)), *(uint32_u *)local_84, 0, (uint64_t)(&v141));
        *(uint64_u *)local_98 = (v141 & 0xffffffffffffff00) | 1;
        v17 = 0;
    L_b121:
        v142 = (struct s_14129d560_32 *)this->f0x1c8_64;
        if (v142 != NULL) {
            sub_14574b8e0(((struct s_1400016d0_33 *)(v142)), 1);
        }
    L_b123:
        if ((uint8_t)(uint64_t)v45 != 0) {
            ((void (*)(FD_ANYARGS))sub_1450bc1b0)(v11, sub_1407d4540(v15->f0x9c_32),   &v143);
            v144 = this->f0x33a_8;
            v145 = (uint32_t)((v143 & 0xffffffffffffff00) | v144);
            v146 = v144 | 0x10;
            v45 = (struct s_14129d560_32 *)((v145 & 0xffffffffffffff00) | v146);
            this->f0x33a_8 = v146;
            v147 = (struct s_14129d560_52 *)this->f0x1d8_64;
            if (__builtin_expect(!!(v147 == NULL), 0)) {
                if ((v144 & 1) != 0) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v11)), ((struct s_1400016d0_33 *)(this->f0x1c8_64)));
                }
            } else {
                v148 = (struct s_14129d560_55 *)sub_144da10f0(v147->f0x9c_32);
                if (v148 == NULL) {
                    v149 = 0;
                    v150 = (v146 & 0xf7) | v149;
                    this->f0x33a_8 = v150;
                    v45 = (struct s_14129d560_32 *)((v145 & 0xffffffffffffff00) | v150);
                } else {
                    v151 = (struct s_14129d560_56 *)sub_144f3ea40(((struct class_146628a10 *)(v148->f0x650_64)), 82);
                    if (v151 == NULL) {
                        v152 = 0;
                    } else {
                        v153 = sub_14473cdb0(v151->f0x450_32);
                        v152 = (uint8_t)v153 << 3;
                    }
                    v154 = (v146 & 0xf7) | v152;
                    this->f0x33a_8 = v154;
                    v45 = (struct s_14129d560_32 *)((v145 & 0xffffffffffffff00) | v154);
                }
            }
        }
        this->sub_14129f9f0(v15);
        v155 = this->f0x33b_8;
        v156 = (v17 & 0xffffffffffffff00) | v155;
        this->f0x33b_8 = v155 & 0xef;
        v157 = (struct s_14129d560_32 *)this->f0x1c8_64;
        if (v157 == NULL) {
            v158 = v155 & 0x6f;
            this->f0x33b_8 = v158;
            v159 = v158;
            v160 = 0;
        } else {
            v161 = sub_140b74700(v157->f0x9c_32);
            if ((uint8_t)v161 != 0) {
                v162 = 128;
            } else {
                v162 = 0;
            }
            v163 = (v155 & 0x6f) | v162;
            v159 = v163;
            this->f0x33b_8 = v163;
            v164 = (struct s_14129d560_45 *)sub_144fab120(v157->f0x9c_32);
            if (v164 != NULL) {
                v160 = sub_14062de20(*(uint32_u *)v164->f0x1a0_64);
            } else {
                v160 = 0;
            }
        }
        v165 = this->f0x33c_8;
        v166 = this->f0x339_8;
        v167 = local_90;
        *(ptr_u *)&local_84[20] = v157;
        local_9a = v166;
        v168 = (v165 & 0xfe) | (uint8_t)v160;
        v169 = ((uint64_t)v45 & 0xffffffffffffff00) | v168;
        this->f0x33c_8 = v168;
        if (__builtin_expect(!!((v166 & 0x40) == 0), 0)) {
            v170 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_84[20]));
            v171 = local_9a;
        } else {
            v172 = (struct s_14129d560_40 *)this->f0x8_64;
            v173 = ((struct s_140003340_34 *)(*(ptr_u *)(v167 + 296)));
            v174 = ((char *)((void *)v172)) + 240;
            if (v173 == NULL) {
                v175 = 0;
            } else {
                v175 = v173->f0x10_32;
            }
            v176 = sub_14129f890(((struct s_140bb2c30_34 *)(v174)), v175);
            v177 = (struct s_14129d560_47 *)local_90;
            v178 = (this->f0x33d_8 & 0xfd) | (uint8_t)(v176 << 1);
            this->f0x33d_8 = v178;
            v179 = (struct s_14129d560_48 *)v177->f0x128_64;
            if (v179 == NULL) {
                v180 = 0;
            } else {
                v180 = v179->f0x10_32;
            }
            v181 = (v159 & 0xbf) | ((v180 == v172->f0x9c_32) << 6);
            this->f0x33b_8 = v181;
            v182 = (struct s_14129d560_48 *)v177->f0x128_64;
            if (__builtin_expect(!!(v182 == NULL), 1)) {
                v183 = 0;
            } else {
                v183 = v182->f0x10_32;
            }
            v184 = v172->f0x120_16;
            if (v184 == 0) {
                v185 = 0xffffffff;
            } else {
                v186 = (struct s_14129d560_40 *)v172->f0x118_64;
                v172 = v186;
                v187 = (uint32_t)v184 << 2;
                for (;;) {
                    if (v172->f0x0_32 == v183) {
                        v188 = (uint64_t)v172 - (uint64_t)v186;
                        v185 = (uint32_t)(v188 >> 2);
                        v172 = (struct s_14129d560_40 *)(v188 >> 2);
                        break;
                    }
                    v172 = ((struct s_14129d560_40 *)(((char *)((void *)v172)) + 4));
                    if (v187 == 4) {
                        v185 = 0xffffffff;
                        break;
                    }
                    v187 = v187 - 4;
                }
            }
            v170 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_84[20]));
            v189 = local_9a;
            v171 = v189;
            v190 = v185 != -1;
            v191 = (((v155 & 0x10) >> 4) ^ v190) << 5;
            v156 = (v17 & 0xffffffffffffff00) | v191;
            v192 = (struct s_14129d560_50 *)local_90;
            v193 = v191 | ((v181 & 0xcf) | (v190 << 4));
            this->f0x33b_8 = v193;
            v194 = (struct s_14129d560_51 *)v192->f0x128_64;
            if (v194 == NULL) {
                v159 = v193;
            } else {
                v195 = (v193 & 0xfd) | ((v194->f0x80_8 >> 5) & 2);
                this->f0x33b_8 = v195;
                v196 = (v168 & 0xfd) | ((*(uint8_t *)(v192->f0x128_64 + 128) >> 3) & 2);
                this->f0x33c_8 = v196;
                v159 = v195;
                v169 = ((uint64_t)v45 & 0xffffffffffffff00) | v196;
            }
            if ((((uint8_t)v176 ^ 1) | ((local_99 & 2) >> 1)) == 0) {
                this->f0x33d_8 = ((this->f0x33a_8 << 3) & 8) | ((v178 & 0xf3) | ((v189 >> 5) & 4));
            }
        }
        if (__builtin_expect(!!((v159 & 0x40) == 0 && v170 != NULL && v170->f0x30_8 == 3), 1)) {
            v197 = sub_144da10f0(v170->f0x9c_32);
            if (v197 != 0) {
                this->f0x33b_8 = (((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v197 + 848)), 380) != -1) << 6) | v159;
            }
        }
        v198 = (uint8_t)v169 & 2;
        v199 = v171 > -1 ? (uint32_t)v198 : ((v14 & 2) == 0 ? (uint32_t)v198 : 2);
        v200 = ((uint8_t)v169 & 0xfd) | v199;
        v45 = (struct s_14129d560_32 *)((v169 & 0xffffffffffffff00) | v200);
        this->f0x33c_8 = v200;
        if (__builtin_expect(!!(v199 != 0), 0)) {
            v201 = local_88;
            this->f0x314_32 = v201;
            v76 = (struct s_14129d560_32 *)(uint64_t)v201;
            v119 = local_9b;
            v118 = *(uint64_u *)local_98;
            v17 = v156;
        } else {
            v76 = (struct s_14129d560_32 *)(uint64_t)v198;
            v119 = local_9b;
            v118 = *(uint64_u *)local_98;
            v17 = v156;
        }
    L_b30:
        v202 = this->f0x33d_8;
        if ((v202 & 2) == 0) {
            v76 = (struct s_14129d560_32 *)this->f0x1c8_64;
            if (v76 != NULL) {
                v76 = (struct s_14129d560_32 *)sub_144da10f0(v76->f0x9c_32);
                if (v76 != NULL) {
                    v76 = (struct s_14129d560_32 *)sub_1452f0240(((struct class_146628a10 *)(v76->f0x650_64)));
                    if (v76 != NULL) {
                        v203 = (void *)(this->f0x8_64 + 240);
                        v204 = (struct s_14129d560_41 *)v76->f0x128_64;
                        if (v204 == NULL) {
                            v205 = 0;
                        } else {
                            v205 = v204->f0x10_32;
                        }
                        v206 = sub_14129f890(((struct s_140bb2c30_34 *)(v203)), v205);
                        v207 = (uint8_t)v206 << 1;
                        v208 = v202 | v207;
                        this->f0x33d_8 = v208;
                        v76 = (struct s_14129d560_32 *)((v206 & 0xffffffffffffff00) | v207);
                    }
                }
            }
        }
        v209 = this->f0x33a_8;
        this->f0x33a_8 = ((v209 >> 3) & 8) | v209;
        if ((v119 & 4) != 0) {
            if (v118 == 0) {
                this->sub_14574bd20(v15, 0, local_84, 0);
                v210 = 1;
            } else {
                v210 = 0;
            }
        } else {
            if (v118 == 0) {
                v211 = this->f0x338_8;
                v12 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_84[12]));
                goto L_b36;
            }
            v210 = 0;
        }
        v212 = this->f0x338_8;
        v213 = v212;
        if (((~((uint8_t)*(uint64_u *)local_98 & v49) | v212) & 1) == 0) {
            v214 = (struct s_14129d560_32 *)this->f0x1c8_64;
            if ((((uint64_t)v214 == *(uint64_u *)&local_84[12]) & (v214 != NULL)) == 1) {
                v215 = v214->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v215) == 0) {
                    if ((uint8_t)sub_144eb1320(v215) == 0) {
                        v216 = sub_144da10f0(v215);
                        if (__builtin_expect(!!(v216 == 0), 1)) {
                            v217 = 0;
                        } else {
                            v218 = *(uint32_u *)(v216 + 420);
                            if (v218 < 1) {
                                v219 = NULL;
                                v220 = v219 == v15;
                                v213 = (v212 & 0xfe) | v220;
                                goto L_b232;
                            }
                            v221 = (void *)(v216 + 424);
                            v222 = v218;
                            for (;;) {
                                v223 = *(uint32_u *)(((char *)(v221)) + 4);
                                if (((uint32_t)v223 & 0x7fffffff) == 0x6f175677) break;
                                v221 = ((char *)(v221)) + 16;
                                if (v222 == 1) {
                                    v224 = NULL;
                                    v225 = v224 == v15;
                                    v213 = (v212 & 0xfe) | v225;
                                    goto L_b232;
                                }
                                v222 = v222 - 1;
                            }
                            if (v223 < 0) {
                                v226 = NULL;
                                v217 = v226 == v15;
                            } else {
                                v227 = *(uint32_u *)(((char *)(v221)) + 8);
                                v228 = (uint64_t)v227 & 0x1ffff;
                                if (v228 != 0x1ffff) {
                                    v229 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v227 >> 17) & 0x1f) << 3));
                                    if (v229 != 0) {
                                        v230 = *(uint32_u *)(v229 + 48);
                                        v231 = *(uint32_u *)(*(uint64_u *)(v229 + 40) + (v228 << 2));
                                        v232 = ((v227 >> 22) ^ ((v231 >> 17) & 0x3ff)) | ((v231 & v230) ^ v230);
                                        v233 = v232 == 0 ? *(uint32_u *)(v229 + 8) * (uint32_t)v228 + *(uint64_u *)v229 : 0;
                                        v234 = v233 == (uint64_t)v15;
                                        v213 = (v212 & 0xfe) | v234;
                                        goto L_b232;
                                    }
                                    v235 = NULL;
                                    v217 = v235 == v15;
                                } else {
                                    v236 = NULL;
                                    v217 = v236 == v15;
                                }
                            }
                        }
                        v213 = (v212 & 0xfe) | v217;
                    }
                }
            }
        L_b232:
            v119 = local_9b;
        }
        v237 = v213 & 1;
        this->f0x338_8 = (v213 & 0xfb) | (v237 << 2);
        if ((v119 & 4) == 0 && v237 != 0) {
            this->sub_14574b9c0();
        }
        v238 = (struct s_14129d560_32 *)sub_144d9f7c0(v15->f0x9c_32);
        if (v238 != NULL) {
            v238 = (struct s_14129d560_32 *)sub_144eea720(v238, 1, 0);
            if ((v210 & (uint8_t)(uint64_t)v238) == 1) {
                this->f0x338_8 = this->f0x338_8 & 0xfb;
                goto L_b109;
            }
        }
        if (this->f0x2f8_32 == 0) {
            v238 = (struct s_14129d560_32 *)this->f0x1c8_64;
            if (v238 != NULL) {
                v239 = v238->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v239) != 0) {
                    v240 = *(uint32_u *)&g_14abbef40;
                    this->f0x2f8_32 = v240;
                    v238 = (struct s_14129d560_32 *)(uint64_t)v240;
                } else {
                    v238 = (struct s_14129d560_32 *)sub_144eb1320(v239);
                    if ((uint8_t)(uint64_t)v238 != 0) {
                        v241 = *(uint32_u *)&g_14abbef40;
                        this->f0x2f8_32 = v241;
                        v238 = (struct s_14129d560_32 *)(uint64_t)v241;
                    }
                }
            }
        }
    L_b109:
        v242 = this->f0x338_8;
        v211 = v242;
        if ((v242 & 4) == 0) {
            v243 = this->f0x2f8_32;
            if (v243 == 0) {
                v12 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_84[12]));
            } else {
                v12 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_84[12]));
                if (*(uint32_u *)&g_14abbef40 < v243 + *(uint32_u *)(this->f0x8_64 + 60)) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(*(uint64_u *)&local_84[4])), ((struct s_1400016d0_33 *)(v12)));
                    v244 = this->f0x1c8_64 != 0;
                    v245 = (this->f0x338_8 & 0xfa) | (uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v244) << 2) | v244;
                    this->f0x338_8 = v245;
                    v211 = v245;
                }
            }
        } else {
            this->f0x2f8_32 = 0;
            v12 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_84[12]));
        }
    L_b36:
        if ((v211 & 4) == 0) {
            this->sub_14129ea80();
        }
        v246 = (struct s_14129d560_32 *)this->f0x1c8_64;
        if (__builtin_expect(!!(v246 != NULL), 1)) {
            this->sub_14129f780(v15, ((struct s_1400016d0_33 *)(v246)), local_88);
        }
    }
    v247 = (struct s_14129d560_32 *)this->f0x1c8_64;
    v248 = v12 == NULL ? 0 : (v247 == NULL ? 0 : (uint32_t)(uint8_t)((v247 != v12) << 1));
    this->f0x338_8 = (this->f0x338_8 & 0xfd) | (uint8_t)v248;
    v249 = this->f0x33d_8;
    v250 = ((uint64_t)v248 & 0xffffffffffffff00) | v249;
    this->f0x33d_8 = (((uint8_t)(v250 << 1) | 0xf3) & v249 & 0xf7) | ((uint8_t)(v250 << 2) & v249 & 8);
    return v249;
}

void class_1465b7af0::sub_14129e8b0()
{
    uint8_t v1, v2, v3, v4;
    struct class_146645950 *v5;
    float v6, v7, v8, v9, v10;

    v1 = this->f0x339_8;
    if ((v1 & 8) != 0) {
        *(v256_u *)(((char *)((void *)this)) + 336) = *(v256_u *)(((char *)((void *)this)) + 272);
        *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)(((char *)((void *)this)) + 304);
        this->f0x180_32 = this->f0x140_32;
        v2 = this->f0x144_8;
        this->f0x184_8 = v2;
        v3 = (this->f0x338_8 & 0xbf) | (v2 << 6);
        this->f0x338_8 = v3;
        this->f0x339_8 = v1 & 0xf7;
        v4 = v3;
    } else {
        v4 = this->f0x338_8;
    }
    if ((v4 & 0x40) == 0) {
        return;
    }
    v5 = (struct class_146645950 *)this->f0x8_64;
    v7 = v5->f0x44_f32;
    v6 = this->f0x180_f32;
    v8 = v5->f0x4c_f32;
    if (v7 >= 1e-6f) {
        v9 = v6 / v7;
        v10 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), 1.0f - v8, v8);
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= v6), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v8)));
    }
    this->f0x330_f32 = v10;
    return;
}

void class_1465b7af0::sub_14129e990(uint8_t a2, uint32_t a3)
{
    uint8_t v1, v2, v6, v7;
    struct s_14129e990_32 *v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t local_28;

    if (a2 == 0) {
        v1 = this->f0x338_8;
        v2 = v1;
        if ((v1 & 8) == 0) {
            return;
        }
        v3 = (struct s_14129e990_32 *)sub_140512ae0();
        if (v3 != NULL) {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v3->f0x2a6c_16, v3->f0x2a6e_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), v4);
            v6 = this->f0x338_8;
            if (1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
                this->f0x2f4_32 = 0;
                v7 = v6 & 0xf7;
                this->f0x338_8 = v7;
                return;
            }
            v2 = v6;
        }
        v7 = (v2 & 0xf7) | ((*(uint32_u *)(this->f0x8_64 + 48) + this->f0x2f4_32 > a3) << 3);
        this->f0x338_8 = v7;
    } else {
        this->f0x2f4_32 = a3;
        this->f0x338_8 = this->f0x338_8 & 0xf7;
    }
    return;
}

void class_1465b7af0::sub_14129ea80()
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;

    if (this->f0x1e8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x1e8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 488);
        }
        this->f0x1e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x208_8 = 0;
    if (this->f0x1f0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x1f0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 496);
        }
        this->f0x1f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x209_8 = 0;
    if (this->f0x1f8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0x1f8_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 504);
        }
        this->f0x1f8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x20a_8 = 0;
    if (this->f0x200_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)this->f0x200_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)this)) + 512);
        }
        this->f0x200_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x20b_8 = 0;
    this->f0x338_8 = this->f0x338_8 & 0xfe;
    return;
}

uint64_t class_1465b7af0::sub_14129ebd0(struct s_1400016d0_33 *a2, struct s_140082570_33 *a3)
{
    uint8_t v1, v4, v5, v7, v9, v11, v13, v14, v15, v17, v19, v20;
    struct s_14129ebd0_32 *v2;
    uint32_t v3, v8, v10;
    struct s_14129ebd0_33 *v6;
    struct class_146645950 *v12;
    bool v16;
    uint64_t v18, v21;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = 0;
        v2 = NULL;
        this->f0x339_8 = (this->f0x339_8 & 0xbf) | v1;
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = 0;
        v5 = 0;
    } else {
        v2 = (struct s_14129ebd0_32 *)sub_1452f0240(((struct class_146628a10 *)(a3->f0x650_64)));
        if (v2 != NULL) {
            v6 = (struct s_14129ebd0_33 *)v2->f0x128_64;
            if (v6 == NULL) {
                v7 = 64;
                this->f0x339_8 = (this->f0x339_8 & 0xbf) | v7;
                v3 = *(uint32_u *)&g_14abbef40;
                v4 = 0;
                v5 = 0;
            } else {
                v8 = v6->f0x7c_32;
                v9 = v6->f0x80_32;
                v5 = (v9 & 8) == 0 ? (uint32_t)((uint8_t)(v8 >> 23) & 8) : 8;
                this->f0x339_8 = this->f0x339_8 | 0x40;
                v4 = v8 >> 31;
                v10 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!((v9 & 4) != 0), 0)) {
                    this->f0x2fc_32 = v10;
                }
                if ((v9 & 2) == 0) {
                    v3 = v10;
                } else {
                    this->f0x300_32 = v10;
                    v3 = v10;
                }
            }
        } else {
            v11 = 0;
            v2 = NULL;
            this->f0x339_8 = (this->f0x339_8 & 0xbf) | v11;
            v3 = *(uint32_u *)&g_14abbef40;
            v4 = 0;
            v5 = 0;
        }
    }
    v12 = (struct class_146645950 *)this->f0x8_64;
    v13 = this->f0x33a_8;
    v14 = (v13 & 0x7f) | ((v12->f0x34_32 + this->f0x2fc_32 >= v3) << 7);
    this->f0x33a_8 = v14;
    v15 = (this->f0x33b_8 & 0xfe) | v4;
    this->f0x33b_8 = v15;
    this->f0x33b_8 = (v15 & 0xf3) | v5 | ((v12->f0x38_32 + this->f0x300_32 >= v3) << 2);
    v16 = (v13 & 0x60) != 0;
    if (__builtin_expect(!!(v16), 0)) {
        v17 = 2;
    } else {
        v18 = sub_1400818b0(a2->f0x9c_32);
        v17 = (uint8_t)v18 << 1;
    }
    v19 = (v14 & 0xfd) | v17;
    this->f0x33a_8 = v19;
    if (v16) {
        v20 = 4;
    } else {
        v21 = sub_144f68b50(a2->f0x9c_32);
        v20 = (uint8_t)v21 << 2;
    }
    this->f0x33a_8 = (v19 & 0xfb) | v20;
    return (uint64_t)v2;
}

void class_1465b7af0::sub_14129ed60()
{
    uint32_t v1, v20, v21, v23, v24;
    void *v2, *v26;
    uint8_t v3, v4, v5, v6, v11, v13, v15, v16, v18;
    struct s_14129ed60_32 *v7;
    struct s_14129ed60_33 *v8;
    struct s_144f3ea40_0 *v9;
    struct s_14129ed60_34 *v10;
    struct s_14129ed60_38 *v12;
    struct s_14129ed60_35 *v14;
    struct s_14129ed60_39 *v17;
    struct s_14129ed60_36 *v19;
    struct s_14129ed60_37 *v22;
    struct s_1450bc1b0_1 *v25;
    uint128_t v27, v28;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((char *)((void *)this)) + 432;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
    v3 = this->f0x339_8;
    v4 = this->f0x33a_8 & 0x9e;
    this->f0x339_8 = v3 & 0x7f;
    this->f0x33a_8 = v4;
    v5 = this->f0x33c_8;
    this->f0x33c_8 = v5 & 0xf3;
    v6 = (v1 > *(uint32_u *)(this->f0x8_64 + 140) + this->f0x314_32) << 4;
    this->f0x33c_8 = (v5 & 0xe3) | v6;
    v7 = (struct s_14129ed60_32 *)((void * (*)(FD_ANYARGS))sub_14520d610)(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14129ed60_33 *)sub_144da10f0(v7->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = (struct s_144f3ea40_0 *)v8->f0x650_64;
    v10 = (struct s_14129ed60_34 *)sub_1407f0910(v9);
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        this->f0x339_8 = v3 | 0x80;
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(sub_144f3a220(v10->f0x838_32))));
        v11 = (this->f0x33c_8 & 0xfb) | (((v10->f0xd0_32 & 0x1fc0000) == 0x100000) << 2);
        this->f0x33c_8 = v11;
        v12 = (struct s_14129ed60_38 *)v10->f0x160_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v13 = 0;
        } else {
            v13 = v12->f0x7b_8 & 8;
        }
        this->f0x33c_8 = (v11 & 0xf7) | v13;
    } else {
        v14 = (struct s_14129ed60_35 *)sub_14061ae20(v9);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            this->f0x33a_8 = v4 | 1;
            sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(sub_144f3a220(v14->f0x948_32))));
            v15 = v14->f0xc0_32;
            v16 = (this->f0x33c_8 & 0xfb) | (((v14->f0xd0_32 & 0x1fc0000) == 0x80000) << 2);
            this->f0x33c_8 = v16;
            v17 = (struct s_14129ed60_39 *)v14->f0x180_64;
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v18 = 0;
            } else {
                v18 = v17->f0x7b_8 & 8;
            }
            this->f0x33c_8 = (v16 & 0xf7) | v18;
            this->sub_14421e250(v7->f0x9c_32, (v15 & 2) == 0);
        } else {
            v19 = (struct s_14129ed60_36 *)sub_1452dd690(v9);
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                v20 = v19->f0x1a0_32;
                if ((uint8_t)sub_14501bbd0(v20, v19->f0x1f0_8) != 0) {
                    v21 = v20 & 0x1ffff;
                    if (v21 != 0x1ffff) {
                        v22 = ((struct s_14129ed60_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v22 != NULL) {
                            v23 = v22->f0x30_32;
                            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v21 << 2));
                            v25 = (struct s_1450bc1b0_1 *)((((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v21 * v22->f0x8_32 + v22->f0x0_64 : 0);
                            goto L_b11;
                        }
                    }
                }
                v25 = NULL;
            L_b11:
                sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), v25);
            }
        }
    }
    v26 = (void *)this->f0x1b8_64;
    if (v26 != NULL) {
        v27 = *(uint128_t *)(((char *)(v26)) + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 400) = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    }
    return;
}

uint32_t class_1465b7af0::sub_14129f000()
{
    uint32_t v1, v29, v30, v37, v38, v41, v44, v51, v52;
    int8_t v2, v3, v6, v7, v10, v15, v16, v17, v18, v19, v20, v23, v24, v40;
    uint128_t v4, v5, v8, v9, v11, v12, v13, v14, v22, v48, v49, v50;
    struct class_146645950 *v21;
    float v25, v26, v27, v28, v31, v32, v33, v34, v45, v46, v47;
    struct s_14129f000_32 *v35;
    struct s_14170f600_0 *v36;
    int16_t v39;
    struct s_14129f000_33 *v42;
    uint64_t v43;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = this->f0x339_8;
    v3 = v2;
    if ((v2 & 4) != 0) {
        sub_14574bca0(((struct s_14574bca0_0 *)(((char *)((void *)this)) + 144)), ((struct s_14574bca0_1 *)(((char *)((void *)this)) + 16)));
        v4 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 192);
        v6 = this->f0xf9_8;
        v7 = this->f0xf8_8;
        v8 = v_sub16x8(v5, v4);
        local_38 = v8;
        v9 = v_shuffle32x4(v_fsub32x4(v5, v4), v8, 0, 1, 2, 7);
        if (v7 != 0 || (v6 & 1) != 0) {
            v10 = this->f0x338_8;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0025000002f)), 0)) {
                v15 = 0;
                v16 = (v10 & 0xdf) | v15;
                v3 = this->f0x339_8;
            } else {
                v17 = 32;
                v16 = (v10 & 0xdf) | v17;
                v3 = this->f0x339_8;
            }
        } else {
            v18 = this->f0x338_8;
            v19 = 0;
            v16 = (v18 & 0xdf) | v19;
            v3 = this->f0x339_8;
        }
    } else {
        v16 = this->f0x338_8;
    }
    v20 = v3 & 0xf8;
    this->f0x338_8 = v16 & 0x7f;
    this->f0x339_8 = v20;
    if ((v16 & 0x20) != 0) {
        v21 = (struct class_146645950 *)this->f0x8_64;
        if ((int8_t)this->f0x33a_8 < 0) {
            v22 = v21->f0x54_32;
        } else if ((this->f0x33b_8 & 1) != 0) {
            v22 = v21->f0x54_32;
        } else if (this->f0x100_8 != 0 || this->f0xff_8 == 1) {
            v22 = v21->f0x58_32;
        } else {
            v22 = v21->f0x4c_32;
        }
        v23 = this->f0xfa_8;
        v24 = this->f0xfb_8;
        this->f0x32c_32 = v21->f0x48_32;
        if (v23 == 0) {
            if ((v24 & 1) == 0) {
                if (__builtin_expect(!!(this->f0xf9_8 != 1), 0)) {
                    if (this->f0xf8_8 == 1) {
                        v26 = this->f0xf4_f32;
                        v25 = v21->f0x44_f32;
                        if (v25 >= 1e-6f) {
                            v27 = v26 / v25;
                            v28 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), 1.0f - as_f32((uint32_t)v22), as_f32((uint32_t)v22));
                        } else {
                            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 <= v26), u128(0x3f8000003f800000, 0x3f8000003f800000), v22));
                        }
                        this->f0x32c_f32 = v28;
                        this->f0x31c_32 = 0;
                        if (this->f0xfd_8 != 1) {
                            this->f0x318_32 = 0;
                        } else {
                            this->f0x32c_f32 = f32_max_x86(v28, v21->f0x50_f32);
                            this->f0x30c_32 = v1;
                            v29 = v21->f0x90_32;
                            v30 = this->f0x318_32 + 1;
                            this->f0x318_32 = v30 >= v29 ? v29 : v30;
                        }
                    }
                } else {
                    v32 = this->f0xf4_f32;
                    v31 = v21->f0x40_f32;
                    if (!(v31 >= 1e-6f)) {
                        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= v32), u128(0x3f8000003f800000, 0x3f8000003f800000), v22));
                    } else {
                        v34 = v32 / v31;
                        v33 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32))), 1.0f - as_f32((uint32_t)v22), as_f32((uint32_t)v22));
                    }
                    this->f0x32c_f32 = v33;
                    this->f0x318_32 = 0;
                    v35 = (struct s_14129f000_32 *)sub_14520d610();
                    if (v35 != NULL) {
                        v36 = (struct s_14170f600_0 *)sub_144eda700(v35->f0x9c_32);
                        if (__builtin_expect(!!((uint8_t)sub_14170f600(v36) != 0), 0)) {
                            if (this->f0xfe_8 != 1) {
                                this->f0x32c_f32 = f32_max_x86(v33, v21->f0x50_f32);
                                this->f0x31c_32 = 0;
                            } else {
                                this->f0x310_32 = v1;
                                v37 = v21->f0x94_32;
                                v38 = this->f0x31c_32 + 1;
                                this->f0x31c_32 = v38 >= v37 ? v37 : v38;
                                this->f0x32c_32 = v21->f0x60_32;
                            }
                        } else {
                            this->f0x31c_32 = 0;
                        }
                        v39 = v21->f0x110_16;
                        if (v39 != 0) {
                            v40 = this->f0x101_8;
                            v41 = this->f0xf0_32;
                            v42 = (struct s_14129f000_33 *)v21->f0x108_64;
                            v43 = v39;
                            do {
                                v44 = v42->f0x4_32;
                                if (__builtin_expect(!!(v44 != 0 && ((~v42->f0x10_8 | v40) & 1) != 0 && v41 == v42->f0x0_32), 0)) {
                                    sub_140b2cb00(v44, 21, 0, *(uint32_u *)(((char *)((void *)v42)) + ((uint64_t)((uint32_t)v40 & 1) << 2) + 8), 0);
                                    break;
                                }
                                v42 = ((struct s_14129f000_33 *)(((char *)((void *)v42)) + 20));
                                v43 = v43 - 1;
                            } while (v43 != 0);
                        }
                    }
                }
                if (this->f0xfe_8 != 0 || this->f0xfd_8 != 0) goto L_b37;
                if (__builtin_expect(!!((int8_t)this->f0x339_8 < 0 || (this->f0x33a_8 & 1) != 0), 0)) {
                    v45 = *(float_u *)(this->f0x8_64 + 92);
                } else {
                    v45 = 1.0f;
                }
                this->f0x32c_f32 = f32_min_x86(this->f0x32c_f32, v45);
                goto L_b37;
            }
        }
        if (this->f0xf8_8 == 1) {
            this->f0x339_8 = v20 | 2;
            this->f0x318_32 = 0;
            if (((v23 | ~v24) & 1) == 0) {
                this->f0x32c_32 = v21->f0x64_32;
                this->f0x339_8 = v20;
            }
        }
    L_b37:
        if (__builtin_expect(!!(this->f0xf9_8 != 1), 0)) {
            if (this->f0xf8_8 != 1) goto L_b3;
            v46 = this->f0x32c_f32;
            if (this->f0xfb_8 == 0) {
                if (this->f0xfd_8 != 1) goto L_b3;
                if (v46 > 1e-6f) goto L_14129f2e0;
                goto L_b3;
            }
            v47 = v46;
        } else {
            v47 = this->f0x32c_f32;
        }
        if (!(v47 > 1e-6f)) goto L_b3;
    L_14129f2e0:
        v48 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 1e-12f) {
            this->sub_14574c820();
        }
    }
L_b3:
    v51 = *(uint32_u *)(this->f0x8_64 + 152);
    if (v1 > this->f0x30c_32 + v51) {
        this->f0x318_32 = 0;
    }
    v52 = v51 + this->f0x310_32;
    if (v1 > v52) {
        this->f0x31c_32 = 0;
    }
    return v52;
}

int32_t class_1465b7af0::sub_14129f540(void *a2, struct s_14002fc40_0 *a3, uint8_t a4, uint64_t a5)
{
    struct s_14129f540_40 *v1;
    uint64_t v2, v3, v10, v11, v21, v23, v26;
    uint32_t v4, v14, v15, v17, v25, v28, v29;
    struct s_14129f540_32 *v5;
    struct s_144f3ea40_0 *v6;
    struct s_14129f540_33 *v7;
    struct s_14129f540_39 *v8;
    uint8_t v9, v12, v16;
    struct s_14129f540_34 *v13;
    struct s_14129f540_35 *v18;
    struct s_14129f540_37 *v19;
    int32_t v20, v24;
    void *v22;
    struct s_14129f540_38 *v27;

    v1 = (struct s_14129f540_40 *)a5;
    v2 = sub_144f47340(((struct s_1400016d0_33 *)(a3)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = a3->f0x9c_32;
        v5 = (struct s_14129f540_32 *)sub_144da10f0(v4);
        if (v5 != NULL) {
            v6 = (struct s_144f3ea40_0 *)v5->f0x650_64;
            v7 = (struct s_14129f540_33 *)sub_1452f0240(v6);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = (struct s_14129f540_39 *)v7->f0x128_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x78_32 >> 11;
                }
            } else {
                v9 = 0;
            }
            if ((a3->f0xe8_32 & 0x380000) != 0x180000) {
                v10 = 0;
            } else {
                v11 = sub_1452dd690(v6);
                v10 = (v11 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
            }
            v12 = (uint8_t)v10 | v9;
            if ((v12 & 1) != 0) {
                v3 = (v10 & 0xffffffffffffff00) | v12;
                goto L_b9;
            }
        }
        v13 = (struct s_14129f540_34 *)sub_1450f21c0(v4);
        if (v13 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64)));
        }
    L_b9:
        if (v1 != NULL) {
            if (((uint8_t)v3 & 1) == 0) {
                v14 = *(uint32_u *)(v1->f0x128_64 + 120);
                v15 = (v14 & 0x84000) == 0 ? v14 >> 11 : 1;
                v3 = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v3);
            }
        }
    }
    if (((uint8_t)v3 & 1) == 0 || (int8_t)this->f0x33a_8 <= -1) {
        return 0;
    }
    v16 = this->f0x33b_8;
    if ((v16 & 0xc) != 0 || (v16 & 1) != 0) {
        return 0;
    }
    v17 = a3->f0x9c_32;
    if (a4 != 0) {
        v18 = (struct s_14129f540_35 *)sub_144da10f0(v17);
        if (v18 == NULL) {
            return 0;
        }
        if (sub_1452f0240(((struct class_146628a10 *)(v18->f0x650_64))) == 0 || (this->f0x339_8 & 0x40) == 0) {
            return 0;
        }
    }
    v19 = (struct s_14129f540_37 *)sub_144da10f0(v17);
    if (v19 != NULL) {
        v20 = v19->f0x1a4_32;
        if (v20 < 1) {
            v21 = 0;
            return (v21 & 0xffffffffffffff00) | (uint8_t)(v21 == (uint64_t)a2);
        }
        v22 = ((char *)((void *)v19)) + 424;
        v23 = (uint32_t)v20;
        for (;;) {
            v24 = *(uint32_u *)(((char *)(v22)) + 4);
            if (((uint32_t)v24 & 0x7fffffff) == 0x6f175677) break;
            if (v23 == 1) {
                v21 = 0;
                return (v21 & 0xffffffffffffff00) | (uint8_t)(v21 == (uint64_t)a2);
            }
            v22 = ((char *)(v22)) + 16;
            v23 = v23 - 1;
        }
        if (v24 >= 0) {
            v25 = *(uint32_u *)(((char *)(v22)) + 8);
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v27 != NULL) {
                    v28 = v27->f0x30_32;
                    v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                    v21 = (((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
                    return (v21 & 0xffffffffffffff00) | (uint8_t)(v21 == (uint64_t)a2);
                }
            }
        }
        v21 = 0;
        return (v21 & 0xffffffffffffff00) | (uint8_t)(v21 == (uint64_t)a2);
    }
    return 0;
}

void class_1465b7af0::sub_14129f780(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    struct s_14129f780_33 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint128_t local_38;

    v1 = ((struct s_1402ee3f0_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0) {
        return;
    }
    v2 = this->f0x260_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        if (*(uint32_u *)(this->f0x8_64 + 136) + this->f0x308_32 >= a4) {
            return;
        }
        local_38 = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 48);
        if ((this->f0x33d_8 & 0x20) != 0) {
            this->sub_14574c4c0(a2, a3, &local_38);
        } else {
            this->sub_14574c660(a2, a3, &local_38);
        }
        this->f0x33d_8 = this->f0x33d_8 ^ 0x20;
        this->f0x308_32 = a4;
        v3 = this->f0x260_32;
    }
    if (v3 != 0 && v3 != 3) {
        v4 = (this->f0x33d_8 & 0xef) | ((this->f0x25e_16 != 0) << 4);
        this->f0x33d_8 = v4;
        ((void (*)(FD_ANYARGS))sub_144e710b0)(((char *)((void *)this)) + 576, v4); return;
    }
    return;
}

int8_t sub_14129f890(struct s_14129f890_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v7, *v11, *v13;
    uint64_t v3, v4, v8, v9, v10;
    uint8_t v5;
    bool v6;
    uint32_t v12;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 24 - 24;
        v4 = 0;
        v5 = (uint64_t)v1 * 3;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v2)) + v4) == a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if (v3 != v4) {
                v4 = v4 + 24;
            } else {
                break;
            }
        }
        return v5;
    }
    if (v1 == 0) {
        return 0;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = v1;
    v9 = (uint64_t)v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
        v12 = *(uint32_u *)v11;
        v8 = v12 >= a2 ? v10 : ~v10 + v8;
        v9 = v12 < a2 ? (uint64_t)v11 + 24 : v9;
    } while ((int64_t)v8 > 0);
    v13 = ((char *)(v7)) + (uint64_t)v1 * 24;
    if (v9 != (uint64_t)v13) {
        v5 = 1;
        if (*(uint32_u *)v9 == a2) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_14129f920(struct s_14129f920_0 *a1, struct s_14129f920_1 *a2)
{
    struct s_14129f920_32 *v1;
    struct s_14129f920_33 *v2;
    struct s_14129f920_34 *v3;
    struct s_14129f920_35 *v4;
    struct s_14129f920_36 *v5;
    struct s_14129f920_37 *v6;
    uint64_t v7;

    v1 = (struct s_14129f920_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_14129f920_33 *)sub_1452f0240(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            v3 = (struct s_14129f920_34 *)v2->f0x128_64;
            if (v3 != NULL) {
                if (((uint64_t)(sub_14185d330(v2->f0x220_32, v2->f0x270_8))) == (uint64_t)a2 && ((v3->f0x80_8 & 4) != 0 || (int32_t)v3->f0x7c_32 < 0)) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_14129f920_35 *)sub_144da10f0(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14129f920_36 *)sub_1452f0240(((struct class_146628a10 *)(v4->f0x650_64)));
    if (v5 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_14185d330(v5->f0x220_32, v5->f0x270_8))) != (uint64_t)a1) {
        return 0;
    }
    v6 = (struct s_14129f920_37 *)v5->f0x128_64;
    if (v6 == NULL || (v6->f0x80_8 & 4) != 0 || (int32_t)v6->f0x7c_32 < 0) {
        return 0;
    }
    v7 = sub_141a71e80(v6);
    return (uint8_t)v7 ^ 1;
}

void class_1465b7af0::sub_14129f9f0(void *a2)
{
    uint8_t v1, v34;
    void *v2, *v3, *v10, *v14, *v25, *v40, *v49;
    bool v4, v11;
    uint64_t v5, v6, v7, v13, v19, v26, v27, v28, v38, v39, v48;
    struct s_14129f9f0_34 *v8, *v12;
    int32_t v9, v54;
    float v15, v17, v20, v21, v33, v41, v44, v45, v51;
    uint32_t v16, v37, v52, v53;
    struct class_146645950 *v18, *v36;
    struct s_14129f9f0_38 *v22;
    uint16_t v23;
    uint128_t v24, v29, v30, v31, v32, v46, v50, v55;
    struct s_14129f9f0_39 *v35;
    struct s_14129f9f0_40 *v42;
    struct s_145162240_0 *v43;
    struct s_14129f9f0_36 *v47, *v56;
    uint64_t local_110;
    uint32_t local_108;
    uint8_t local_104[28];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = this->f0x33d_8;
    this->f0x33d_8 = v1 & 0xfe;
    if (this->f0x230_64 != 0) {
        v2 = (void *)this->f0x238_64;
        if (__builtin_expect(!!(v2 != NULL && *(uint8_t *)v2 != 1), 1)) {
            return;
        }
    }
    local_110 = (uint64_t)a2;
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1f13c983)   != 0 ? (uint64_t)v3 : 0;
    }
    v6 = sub_144fd3950() + 152;
    v7 = *(uint64_u *)v6;
    v8 = (struct s_14129f9f0_34 *)sub_145f05ea0(((void *)(v7)));
    v9 = v8->f0x4_32;
    v10 = (void *)local_110;
    v11 = v9 < 1;
    if (!v11) {
        v12 = (struct s_14129f9f0_34 *)v8->f0x8_64;
        v13 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)v12)) + (v13 << 3)) + 64) == 4) goto continue_14129fb21;
            if ((this->f0x33d_8 & 1) != 0) {
                return;
            }
            this->f0x328_32 = 0x40c90fdb;
            this->f0x320_32 = 12;
            return;
        continue_14129fb21:
            v13 = v13 + 1;
        } while ((uint64_t)v9 != v13);
    }
    if (__builtin_expect(!!(((v7 == 0) | v4) == 0), 1)) {
        v14 = ((char *)(v3)) + 408;
        if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v14))) == 0) {
            v10 = (void *)local_110;
        } else {
            this->f0x33d_8 = this->f0x33d_8 & 0xbf;
            *(ptr_u *)&local_104[4] = v14;
            *(uint64_u *)&local_104[12] = v5;
            *(ptr_u *)&local_104[20] = v3;
            if (v11) {
                v15 = -1.0f;
                v16 = v9;
                v17 = 3.4028235e38f;
            } else {
                v18 = (struct class_146645950 *)this->f0x8_64;
                v19 = 0;
                v17 = 3.4028235e38f;
                v20 = -1.0f;
                v16 = v9;
                do {
                    v21 = *(float_u *)(((char *)(sub_141ce9ac0(((struct s_140067900_33 *)(*(uint64_u *)(*(uint64_u *)v6 + 8))), (uint32_t)v19))) + 8);
                    v22 = ((struct s_14129f9f0_38 *)(*(ptr_u *)(v8->f0x8_64 + (v19 << 3))));
                    v23 = v22->f0x3e_16;
                    if (v23 == 0) goto continue_b18;
                    v24 = *(uint128_t *)(((char *)((void *)v22)) + 16);
                    v25 = (void *)v22->f0x20_64;
                    v26 = (uint32_t)v23 << 6;
                    v27 = 0;
                    do {
                        v28 = v27 + 64;
                        v29 = v_fsub32x4(*(uint128_t *)(((char *)(v25)) + v27), v24);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = as_f32(rsqrtss((uint32_t)v32));
                        v21 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32))), v21);
                        v27 = v28;
                    } while (v26 != v27);
                continue_b18:
                    v34 = this->f0x33d_8;
                    v17 = f32_min_x86(v21, v17);
                    v15 = f32_max_x86(v21, v20);
                    this->f0x33d_8 = (v34 & 0xbf) | (uint8_t)(v18->f0xe8_f32 > v21 ? 64 : (uint32_t)(v34 & 0x40));
                    *(float_u *)(((char *)((void *)this)) + (v19 << 2) + 704) = v21;
                    v16 = v21 > v20 ? (uint32_t)v19 : v16;
                    v19 = v19 + 1;
                    v20 = v15;
                } while (v19 != (uint64_t)v9);
            }
            v35 = (struct s_14129f9f0_39 *)local_110;
            *(float_u *)local_104 = v15;
            local_108 = v16;
            v36 = (struct class_146645950 *)this->f0x8_64;
            if ((~v35->f0xa4_32 & 0x7ffe) != 0) {
                v37 = v35->f0xa0_32;
                v38 = (uint32_t)(uint8_t)sub_144d9d7a0((uint16_t)v37, v37 >> 16) << 2;
                v39 = v38 + 220;
                v40 = ((char *)((void *)v36)) + v38 + 172;
            } else {
                v39 = 220;
                v40 = ((char *)((void *)v36)) + 172;
            }
            v41 = *(float_u *)(((char *)((void *)v36)) + v39);
            v42 = ((struct s_14129f9f0_40 *)(*(ptr_u *)&local_104[12]));
            v43 = ((struct s_1405cb100_0 *)(*(ptr_u *)&local_104[4]));
            if (v42 == NULL) {
                v44 = 1.0f;
            } else {
                v44 = as_f32(v42->f0x6ee8_32);
            }
            if (v41 >= v44) {
                v45 = *(float_u *)v40;
                v46 = *(uint32_u *)(((char *)(sub_145162240(v43))) + 16);
                v47 = ((struct s_14129d560_40 *)(*(ptr_u *)v6));
                v48 = sub_145a435b0(this->f0x320_32, v47, v46, 12, 0);
                v49 = (void *)local_110;
                v50 = *(uint128_t *)(((char *)(v49)) + 80);
                local_c8 = *(uint128_t *)(((char *)(v49)) + 112);
                local_b8 = v50;
                this->sub_14421dbe0(v47, &local_b8, &local_c8, (uint32_t)v48, ((uint64_t)(local_104)), ((uint64_t)(&local_108)));
                v51 = *(float_u *)local_104;
                if (v51 - v17 > *(float_u *)(this->f0x8_64 + 172)) {
                    v52 = local_108;
                    v53 = this->f0x320_32;
                    v54 = (uint32_t)sub_145a435b0(v53, ((struct s_14129d560_40 *)(*(uint64_u *)v6)), v46, v52, v1 & 1);
                    if (v51 - *(float_u *)(((char *)((void *)this)) + ((int64_t)v54 << 2) + 704) > v45) {
                        this->f0x33d_8 = this->f0x33d_8 | 1;
                        this->f0x328_32 = (uint32_t)sub_14421e210(*(uint32_u *)sub_141ce9ac0(((struct s_140067900_33 *)(*(uint64_u *)(*(uint64_u *)v6 + 8))), v52));
                        if (v53 == 12) {
                            this->f0x320_32 = v54;
                        }
                    }
                }
            }
            v10 = (void *)local_110;
            v3 = *(ptr_u *)&local_104[20];
        }
    }
    if ((this->f0x33d_8 & 1) != 0) {
        return;
    }
    this->f0x328_32 = 0x40c90fdb;
    this->f0x320_32 = 12;
    v55 = *(uint128_t *)(((char *)(v10)) + 80);
    v56 = ((struct s_14129d560_40 *)(*(ptr_u *)v6));
    local_e8 = *(uint128_t *)(((char *)(v10)) + 112);
    local_d8 = v55;
    this->sub_145a43310(v56, &local_d8, &local_e8, ((uint64_t)(v3)));
    return;
}
