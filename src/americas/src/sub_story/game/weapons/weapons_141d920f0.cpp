#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d920f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/system/system_140b168f0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/game/network/network_141906810.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff520.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff5c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1420ff6e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445a05d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"
#include "americas/src/sub_story/game/animation/animation_14554ef60.h"

void sub_141d920f0(struct s_141d920f0_0 *a1, struct s_141d920f0_1 *a2)
{
    struct s_141d920f0_32 *v1, *v2;
    uint32_t v3, v6, v9, v11, v12;
    uint64_t v4;
    void *v5, *v13, *v15, *v16;
    uint8_t v7, v10;
    struct s_141d920f0_33 *v8;
    struct class_146635af0 *v14;
    struct s_140d07710_0 *v17;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_141d920f0_32 *)a1->f0x418_64;
    v2 = (struct s_141d920f0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) < 2) {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = (struct s_141d920f0_33 *)a1->f0x38_64;
    v9 = v6 << 8;
    if (v8->f0x80_32 == 0) {
        v10 = 0;
    } else {
        v10 = (v8->f0x9c_8 & 0x10) >> 4;
    }
    v11 = v9 | v7;
    v12 = a2->f0x0_32;
    if (v12 != 75 && v12 != 48) {
        if (v12 == 1005) {
            v13 = (void *)v8->f0x38_64;
            v14 = (struct class_146635af0 *)VCALL(v13, 10)(v13, 168, 0);
            ((struct class_146635c70 *)((struct class_146635c70 *)v14))->ctor();
            ((struct class_146635af0 *)(v14))->sub_1445a0660(a1, a2->f0x8_32);
            goto L_b7;
        }
    } else if (v10 == 0 && *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 64) != 0) {
        v15 = (void *)v8->f0x38_64;
        v14 = (struct class_146635af0 *)VCALL(v15, 10)(v15, 192, 0);
        ((struct class_146635bb0 *)((struct class_146635bb0 *)v14))->ctor();
        sub_1445a0890(((struct s_1445a0890_0 *)(v14)), a1, a2);
        goto L_b7;
    }
    v16 = (void *)v8->f0x38_64;
    v14 = (struct class_146635af0 *)VCALL(v16, 10)(v16, 136, 0);
    ((struct class_146635af0 *)(v14))->ctor();
    sub_141d92400(v14, a1, a2);
L_b7:
    local_34 = v11;
    sub_141d92290(a1, ((struct s_140014c20_0 *)(local_30)), &local_34, ((struct class_146568df0 *)(v14)));
    if (*(uint32_u *)local_30 == 0) {
        v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[8]));
        if (v17 != NULL) {
            sub_140d07710(v17);
        }
    }
    sub_14503e5c0(((struct class_146568df0 *)(v14)));
    return;
}

void sub_141d92290(struct s_141d92290_0 *a1, struct s_141d92290_1 *a2, void *a3, struct s_14503e5b0_0 *a4)
{
    struct s_141d92290_33 *v1, *v6;
    uint64_t v2;
    struct s_141d92290_34 *v3;
    void *v4, *v7;
    struct s_14503e5b0_0 *v5;
    uint8_t local_40[16];

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146d32ad0 + 8))(&g_146d32ad0, a4);
    *(ptr_u *)local_40 = (void *)&g_146d32ad0;
    *(ptr_u *)&local_40[8] = a4;
    sub_141906810(a1, a2, *(uint32_u *)a3, ((struct s_140045f20_0 *)(local_40)));
    v1 = (struct s_141d92290_33 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 32) {
        v3 = (struct s_141d92290_34 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v1)) + 16)), 32);
    } else {
        v3 = (struct s_141d92290_34 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 32;
        v1->f0x18_64 = v2 - 32;
    }
    if (v3 == NULL) {
        v4 = (void *)&g_146d32ad0;
        VCALL(v4, 2)(v4, a4); return;
    }
    v3->f0x0_32 = 0x40000;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    v3->f0x18_64 = 0;
    v3->f0x0_32 = *(uint32_u *)a3;
    sub_14503e5b0(a4);
    v5 = (struct s_14503e5b0_0 *)v3->f0x8_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v3->f0x8_64 = (uint64_t)a4;
    v3->f0x10_32 = a2->f0x8_32;
    if (a1->f0x3a8_64 == 0) {
        a1->f0x3a8_64 = (uint64_t)v3;
    }
    v6 = (struct s_141d92290_33 *)a1->f0x38_64;
    if (*(uint64_u *)(a1->f0x38_64 + 288) == 0) {
        v7 = ((char *)((void *)v6)) + 288;
    } else {
        v7 = (void *)(v6->f0x128_64 + 24);
    }
    *(ptr_u *)v7 = v3;
    v6->f0x128_64 = (uint64_t)v3;
    a1->f0x380_32 = a1->f0x380_32 + 1;
    v4 = *(ptr_u *)local_40;
    if (v4 == NULL) {
        return;
    }
    a4 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
    VCALL(v4, 2)(v4, a4); return;
}

uint64_t sub_141d92400(struct s_141d92400_0 *a1, struct s_141d92400_1 *a2, void *a3)
{
    uint128_t xmm10;
    uint128_t xmm7;
    struct s_141d92400_32 *v1, *v3;
    struct s_141d92400_33 *v2;
    uint64_t v4, v7, v8, v9, v12, v13, v14, v15, v21, v24, v29, v31, v34, v38, v41, v42, v45, v49, v50,
        v51, v52, v55, v57, v62, v63, v66, v73, v74, v75, v76, v79, v80, v82, v86, v87, v88, v90, v93,
        v94, v95, v105, v107, v108, v110, v120, v125, v128, v129, v130, v136, v139, v141, v147, v153,
        v157, v160, v161, v162, v163, v170, v172, v184, v190, v194, v197, v200, v204, v205, v206, v207,
        v210, v213, v215, v217, v218, v221, v229, v237, v244, v246, v248, v249, v251, v256, v257, v260,
        v262, v266, v267, v268, v270, v272, v273, v282;
    uint32_t v5, v6, v10, v11, v17, v19, v20, v22, v25, v26, v27, v28, v30, v35, v36, v37, v39, v43, v44,
        v56, v59, v60, v61, v64, v65, v71, v81, v84, v97, v101, v102, v104, v106, v111, v113, v116, v135,
        v142, v143, v144, v146, v148, v150, v151, v152, v154, v155, v156, v158, v159, v166, v167, v168,
        v171, v174, v175, v176, v177, v179, v185, v188, v191, v192, v193, v195, v201, v208, v219, v220,
        v235, v236, v240, v242, v243, v245, v250, v253, v254, v255, v271, v274, v276;
    int32_t v16, v33, v98, v103, v181, v182, v198, v199;
    struct s_141d92400_35 *v18;
    void *v23, *v32, *v46, *v58, *v67, *v83, *v100, *v109, *v112, *v132, *v133, *v149, *v164, *v165, *v173,
        *v178, *v186, *v211, *v212, *v214, *v216, *v238, *v252, *v261, *v277, *v278, *v281;
    struct class_14663bde0 *v40;
    uint8_t v47, v48, v68, v69, v70, v72, v117, v187, v189, v202, v203, v239;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v54;
    struct class_14663bde0 *v77;
    struct class_14663bde0 *v78;
    uint16_t v85, v196;
    v256_t v89, v91, v92, v96, v122, v123, v124, v126, v127, v131, v223, v224, v226, v231, v232, v234,
        v263, v264, v265, v269;
    struct s_141d92400_38 *v99;
    struct class_146638630 *v114;
    struct s_1420ff5c0_1 *v115;
    struct s_1420ff6e0_0 *v118;
    struct s_141d92400_41 *v119;
    struct class_14663bde0 *v121;
    struct s_14503e5c0_0 *v134;
    uint128_t v137, v138, v140, v222, v225, v227, v228, v230, v233;
    float v145, v209;
    struct s_141d92400_42 *v169;
    struct s_141d92400_44 *v180;
    bool v183;
    struct class_14663bde0 *v241;
    struct s_141d92400_34 *v247;
    struct class_14663bde0 *v258;
    struct s_141d92400_37 *v259;
    struct s_141d92400_39 *v275;
    struct class_146638630 *v279;
    struct s_1420ff5c0_1 *v280;
    struct s_14503e5c0_0 *v283;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[96];

    v1 = (struct s_141d92400_32 *)a2->f0x418_64;
    *(ptr_u *)&local_108[48] = a2;
    v2 = (struct s_141d92400_33 *)a2->f0x38_64;
    *(ptr_u *)&local_108[24] = a3;
    local_158 = (uint64_t)a1;
    v3 = (struct s_141d92400_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v4 = v2->f0x38_64;
    *(ptr_u *)&local_108[32] = v3;
    *(uint64_u *)&local_108[56] = v4;
    v5 = *(uint32_u *)a3;
    if (v5 == 75 || v5 == 48) {
        v6 = (uint32_t)sub_1453d60d0(v3, 1);
        local_13c = v6;
        a1->f0x1c_32 = ((uint32_t)(v6 != 0) << 13) | (a1->f0x1c_32 & 0xffffdfff);
        v7 = sub_1453d60d0(v3, 1);
        v8 = sub_1453d60d0(v3, 1);
        v9 = sub_1453d60d0(v3, 1);
        if ((uint32_t)v7 == 0) {
            v10 = a1->f0x1c_32 & 0xfffffcff;
            v11 = (uint32_t)v9 == 0 ? v10 : v10 + 256;
        } else {
            v11 = (a1->f0x1c_32 & 0xfffffcff) | 0x200;
        }
        a1->f0x1c_32 = ((uint32_t)((uint32_t)v8 != 0) << 15) | (v11 & 0xffff7fff);
        v12 = sub_1453d60d0(v3, 1);
        v13 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = ((uint32_t)((uint32_t)v13 != 0) << 14) | (a1->f0x1c_32 & 0xffffbfff);
        v14 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = ((uint32_t)v14 != 0) | (a1->f0x1c_32 & 0xfffffffe);
        v15 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = (a1->f0x1c_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v15 != 0) << 1);
        v3->f0x29_8 = 0;
        v16 = v3->f0x4c_32;
        if ((int32_t)v3->f0x50_32 > v16) {
            v17 = v16;
        } else {
            sub_1407d5f90(v3);
            v17 = v3->f0x4c_32;
        }
        v18 = ((struct s_141d92400_35 *)(*(ptr_u *)&local_108[48]));
        v3->f0x4c_32 = v17 + 1;
        a1->f0x38_64 = sub_1420ff520(v3, ((void *)(*(uint64_u *)(v18->f0x38_64 + 56))));
        v3->f0x29_8 = 0;
        v19 = v3->f0x50_32;
        v20 = v3->f0x4c_32;
        if ((int32_t)(v19 - v20) > 1) {
            v21 = v20;
            v22 = v19;
        } else {
            sub_1407d6ce0(v3, 2);
            v21 = v3->f0x4c_32;
            v22 = v3->f0x50_32;
        }
        v23 = (void *)v3->f0x60_64;
        v24 = (uint32_t)(v21 + 1);
        v25 = *(uint8_t *)(((char *)(v23)) + v24);
        v26 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v21);
        *(uint64_u *)&local_108[40] = (v24 & 0xffffffffffffff00) | 1;
        v27 = (v25 << 8) | v26;
        v28 = v21 + 2;
        v3->f0x4c_32 = v28;
        *(uint32_u *)local_148 = v27;
        v29 = v3->f0x54_32;
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0;
        if (v27 == 0) {
            v30 = 0;
            v31 = 0;
            v32 = NULL;
        } else {
            v3->f0x29_8 = 0;
            local_150 = v29;
            v33 = v22 - v28;
            if ((uint32_t)v12 == 0) {
                if (v33 > 1) {
                    v34 = v28;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v34 = v3->f0x4c_32;
                    v23 = (void *)v3->f0x60_64;
                }
                v35 = (uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v34 + 1)) << 8;
                v36 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v34);
                v37 = (uint32_t)v34 + 2;
            } else {
                if (v33 > 3) {
                    v38 = v28;
                } else {
                    sub_1407d6ce0(v3, 4);
                    v38 = v3->f0x4c_32;
                    v23 = (void *)v3->f0x60_64;
                }
                v35 = (uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 3)) << 24;
                v36 = ((uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 1)) << 8) | *(uint8_t *)(((char *)(v23)) + (uint32_t)v38));
                v37 = (uint32_t)v38 + 4;
            }
            v39 = v35 | v36;
            v3->f0x4c_32 = v37;
            if (v39 == 0) {
                *(uint64_u *)&local_108[40] = 0;
                v30 = 0;
                v31 = 0;
                v32 = NULL;
            } else {
                v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_108 = 2;
                v32 = (void *)v40->vt->vf10__purecall(v40, 16, local_108);
                v30 = *(uint32_u *)local_148;
                *(ptr_u *)local_138 = v32;
                *(uint64_u *)&local_138[16] = 4;
                *(uint64_u *)&local_138[8] = 1;
                *(uint32_u *)v32 = v39;
                v31 = 1;
            }
            v29 = local_150;
        }
        *(uint64_u *)&local_138[24] = v21;
        local_150 = (uint32_t)v29 - v22;
        if ((uint32_t)v12 == 0) {
            if (v30 >= 2) {
                v41 = v31 + 1;
                v42 = v31 + 4;
                v43 = v30 - 1;
                do {
                    v3->f0x29_8 = 0;
                    v44 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x50_32 - v44) > 1) {
                        v45 = v44;
                    } else {
                        sub_1407d6ce0(v3, 2);
                        v45 = v3->f0x4c_32;
                    }
                    v46 = (void *)v3->f0x60_64;
                    v47 = *(uint8_t *)(((char *)(v46)) + (uint32_t)v45);
                    v48 = *(uint8_t *)(((char *)(v46)) + (uint32_t)(v45 + 1));
                    v3->f0x4c_32 = (uint32_t)v45 + 2;
                    v49 = *(uint64_u *)&local_138[16];
                    if (v49 > v31) goto continue_b72;
                    v50 = v41 >> 2;
                    if (v41 + v50 != v49) {
                        v51 = (v50 + v42) & 0xfffffffffffffffc;
                        v52 = v51 << 2;
                        if (v32 == NULL) {
                            v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint32_u *)local_108 = 2;
                            v32 = (void *)v53->vt->vf10__purecall(v53, v52, local_108);
                        } else {
                            v54 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v32 = (void *)v54->vt->vf11__purecall(v54, v32, v52);
                        }
                        *(ptr_u *)local_138 = v32;
                        *(uint64_u *)&local_138[16] = v51;
                    }
                    a1 = (struct s_141d92400_0 *)local_158;
                continue_b72:
                    v55 = v31 + 1;
                    *(uint64_u *)&local_138[8] = v55;
                    *(uint32_u *)(((char *)(v32)) + (v31 << 2)) = ((uint32_t)v48 << 8) | v47;
                    v31 = v55;
                    v41 = v41 + 1;
                    v42 = v42 + 1;
                    v43 = v43 - 1;
                } while (v43 != 0);
            }
            v3->f0x29_8 = 0;
            v56 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v56) > 1) {
                v57 = v56;
            } else {
                sub_1407d6ce0(v3, 2);
                v57 = v3->f0x4c_32;
            }
            v58 = (void *)v3->f0x60_64;
            v59 = (uint32_t)*(uint8_t *)(((char *)(v58)) + (uint32_t)(v57 + 1)) << 8;
            v60 = *(uint8_t *)(((char *)(v58)) + (uint32_t)v57);
            v61 = (uint32_t)v57 + 2;
        } else {
            if (v30 >= 2) {
                v62 = v31 + 1;
                v63 = v31 + 4;
                v64 = v30 - 1;
                do {
                    v3->f0x29_8 = 0;
                    v65 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x50_32 - v65) > 3) {
                        v66 = v65;
                    } else {
                        sub_1407d6ce0(v3, 4);
                        v66 = v3->f0x4c_32;
                    }
                    v67 = (void *)v3->f0x60_64;
                    v68 = *(uint8_t *)(((char *)(v67)) + (uint32_t)v66);
                    v69 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 1));
                    v70 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 2));
                    v71 = (uint32_t)v66 + 4;
                    v72 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 3));
                    v3->f0x4c_32 = v71;
                    v73 = *(uint64_u *)&local_138[16];
                    if (v73 > v31) goto continue_b57;
                    v74 = v62 >> 2;
                    if (v62 + v74 == v73) goto continue_b57;
                    v75 = (v74 + v63) & 0xfffffffffffffffc;
                    *(uint64_u *)&local_138[32] = v75;
                    v76 = v75 << 2;
                    if (v32 == NULL) {
                        v77 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_108 = 2;
                        v32 = (void *)v77->vt->vf10__purecall(v77, v76, local_108, v71);
                    } else {
                        v78 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v32 = (void *)v78->vt->vf11__purecall(v78, v32, v76);
                    }
                    v79 = *(uint64_u *)&local_138[32];
                    *(ptr_u *)local_138 = v32;
                    *(uint64_u *)&local_138[16] = v79;
                continue_b57:
                    v80 = v31 + 1;
                    *(uint64_u *)&local_138[8] = v80;
                    v3 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
                    *(uint32_u *)(((char *)(v32)) + (v31 << 2)) = ((uint32_t)v72 << 24) | (((uint32_t)v70 << 16) | (((uint32_t)v69 << 8) | v68));
                    v31 = v80;
                    v62 = v62 + 1;
                    v63 = v63 + 1;
                    v64 = v64 - 1;
                } while (v64 != 0);
            }
            v3->f0x29_8 = 0;
            v81 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v81) > 3) {
                v82 = v81;
            } else {
                sub_1407d6ce0(v3, 4);
                v82 = v3->f0x4c_32;
            }
            v83 = (void *)v3->f0x60_64;
            v59 = (uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 3)) << 24;
            v60 = ((uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 1)) << 8) | *(uint8_t *)(((char *)(v83)) + (uint32_t)v82));
            v61 = (uint32_t)v82 + 4;
            a1 = (struct s_141d92400_0 *)local_158;
        }
        v84 = v59 | v60;
        v85 = *(uint32_u *)local_148;
        v3->f0x4c_32 = v61;
        v86 = a1->f0x50_64;
        v87 = v85;
        sub_141cc5230(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 72)), ((uint64_t)(((char *)((void *)a1)) + 72)), v87);
        v88 = v87 - v86;
        if (v87 > v86) {
            v89 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v90 = (v88 + 3) & 0xfffffffffffffffc;
            v91 = zext256_64(v88 - 1);
            v92 = xor256(v_shuffle64x4(v91, v91, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v93 = (v86 << 3) + a1->f0x48_64;
            v94 = 0;
            do {
                xmm7 = v93 + 8;
                v95 = v94 + 4;
                v96 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v92), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v93 + 16), (uint128_t)(v93 + 24), 0, 2), v_shuffle64x2((uint128_t)v93, xmm7, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v89, v89));
                __unknown("unlifted vpmaskmovq mem=rw",   v93,   0.0,   trunc128_256(v96),   0,   extract128_256(v96, 128));
                v93 = v93 + 32;
                v94 = v95;
            } while (v90 != v94);
        }
        v97 = local_150 + *(uint64_u *)&local_138[24] + 2;
        if (*(uint8_t *)&local_108[40] == 0) {
            v98 = v84 + v97;
            v99 = (struct s_141d92400_38 *)sub_144598c70(v3);
            if (v98 >= (int32_t)(uint64_t)v99) goto L_b176;
            sub_1451f78a0(((struct s_140341270_0 *)(v3)), (uint32_t)v98);
            a1->f0x1d_8 = a1->f0x1d_8 | 0x10;
        } else {
            *(uint32_u *)&local_138[44] = v97;
            v100 = *(ptr_u *)&local_108[24];
            *(ptr_u *)&local_138[24] = ((char *)((void *)a1)) + 72;
            v101 = *(uint32_u *)v100;
            v102 = local_13c;
            *(uint32_u *)&local_138[32] = v101 != 48 ? v101 : 22;
            if (v102 != 0) {
                sub_1420ff6e0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 104)), ((uint64_t)(((char *)((void *)a1)) + 104)), v87);
            }
            v32 = *(ptr_u *)local_138;
            v103 = *(uint32_u *)local_148;
            v104 = *(uint32_u *)&local_138[44];
            *(uint32_u *)&local_138[40] = v84;
            *(ptr_u *)&local_108[16] = ((char *)((void *)a1)) + 104;
            local_150 = (uint64_t)v32;
            *(v256_u *)&local_108[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v105 = 0;
            v106 = v84;
            v107 = 3;
            for (;;) {
                if ((int64_t)v105 >= v103) break;
                v108 = v105 << 2;
                sub_1451f78a0(((struct s_140341270_0 *)(v3)), *(uint32_u *)(((char *)(v32)) + v108) + v104);
                v109 = (void *)local_150;
                v110 = v105 + 1;
                v106 = v106;
                if (v103 <= (int32_t)v110) {
                    v111 = v106;
                } else {
                    v111 = *(uint32_u *)(((char *)(v109)) + (v110 << 2));
                }
                *(uint64_u *)local_148 = v110;
                v112 = *(ptr_u *)&local_108[56];
                v113 = v111 - *(uint32_u *)(((char *)(v109)) + v108);
                v114 = (struct class_146638630 *)VCALL(v112, 10)(v112, 32, 0);
                v114->f0x8_32 = 1;
                v114->f0x10_64 = 0;
                v115 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_108[48]));
                v116 = *(uint32_u *)&local_138[32];
                v114->f0x18_8 = 0;
                v114->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
                v117 = (uint8_t)((struct class_146638630 *)(v114))->vf15(v115, v116, v113, 0);
                if (v117 == 0) {
                    v118 = ((struct s_140064f50_2 *)(*(ptr_u *)&local_108[16]));
                    sub_1420ff6e0(v118, ((uint64_t)(v118)), v105);
                    v119 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_138[24]));
                    v120 = *(uint64_u *)(local_158 + 80);
                    sub_141cc5230(v119, ((uint64_t)(v119)), v105);
                    if (v105 <= v120) {
                        sub_14503e5c0(((struct class_146568df0 *)(v114)));
                        v32 = (void *)local_150;
                        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v99 = (struct s_141d92400_38 *)v121->vt->vf12__purecall(v121, v32);
                        return (uint64_t)v99;
                    }
                    v122 = *(v256_u *)&local_108[64];
                    v123 = concat256_128(__clobbered_ymm10h, xmm10);
                    v124 = v_eq32x8(v123, v123);
                    v125 = (v107 - v120) & 0xfffffffffffffffc;
                    v126 = zext256_64(~v120 + v105);
                    v127 = xor256(v_shuffle64x4(v126, v126, 0, 0, 0, 0), v122);
                    v128 = (v120 << 3) + v119->f0x0_64;
                    v129 = 0;
                    do {
                        v130 = v129 + 4;
                        v131 = xor256(v124, or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v122), v127), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v128 + 16), (uint128_t)(v128 + 24), 0, 2), v_shuffle64x2((uint128_t)v128, (uint128_t)(v128 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        __unknown("unlifted vpmaskmovq mem=rw",   v128,   trunc128_256(v131),   0,   extract128_256(v131, 128),   0);
                        v128 = v128 + 32;
                        v129 = v130;
                    } while (v125 != v129);
                    v103 = v105;
                    v104 = *(uint32_u *)&local_138[44];
                    xmm10 = trunc128_256(v124);
                } else {
                    v132 = *(ptr_u *)*(uint64_u *)&local_138[24];
                    sub_14503e5b0(((struct class_146568df0 *)(v114)));
                    v133 = ((char *)(v132)) + (v105 << 3);
                    v134 = ((struct class_146568df0 *)(*(ptr_u *)v133));
                    if (v134 != NULL) {
                        sub_14503e5c0(v134);
                    }
                    v135 = local_13c;
                    *(ptr_u *)v133 = v114;
                    if (v135 == 0) {
                        v103 = v103;
                    } else {
                        *(uint128_t *)local_108 = 0;
                        sub_140b168f0(((struct class_1466345d0 *)(v114)), local_108);
                        v136 = *(uint64_u *)local_108;
                        v137 = *(uint64_u *)&local_108[8];
                        v138 = v_fcmp_ole32x4((uint128_t)v136, v137);
                        if ((~v_shuffle32x4(v138, v138, 0, 0, 5, 5) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                            v139 = 0;
                        } else {
                            v140 = v_ftosi_rtz32x4(v_fmul32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), ((uint128_t)(uint64_t)v_fsub32x4(v137, (uint128_t)v136) << 64) | v136));
                            v141 = v_truncsatsu32to16x4(v140);
                            v139 = v_shuffle32x4(v_shuffle16x8(v140, v140, 0, 2, 2, 3, 4, 5, 6, 7), ((uint128_t)v141 << 64) | v141, 0, 5, 2, 3);
                        }
                        *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_108[16] + v105 * 12 + 4) = v139;
                        v103 = v103;
                    }
                    v106 = *(uint32_u *)&local_138[40];
                }
                ((void (*)(FD_ANYARGS))sub_14503e5c0)(v114,   &v99);
                v32 = (void *)local_150;
                if (v117 == 0) goto L_b176;
                v105 = *(uint64_u *)local_148;
                v107 = v107 + 1;
            }
            v142 = v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32;
            if (v106 + v104 != v142) {
                v99 = (struct s_141d92400_38 *)(uint64_t)v142;
                goto L_b176;
            }
            a1 = (struct s_141d92400_0 *)local_158;
        }
        ((void (*)(FD_ANYARGS))sub_14554ef60)(a1, v3,   &v99);
        if (local_13c != 0) {
            v143 = *(uint32_u *)*(uint64_u *)&local_108[24];
            v3->f0x29_8 = 0;
            v144 = v3->f0x50_32;
            v145 = *(float_u *)(g_14617e100 + ((uint64_t)(v143 == 75) << 2));
            v146 = v3->f0x4c_32;
            if ((int32_t)(v144 - v146) > 1) {
                v147 = v146;
                v148 = v144;
            } else {
                sub_1407d6ce0(v3, 2);
                v147 = v3->f0x4c_32;
                v148 = v3->f0x50_32;
            }
            v149 = (void *)v3->f0x60_64;
            v150 = (uint32_t)v147 + 2;
            v151 = *(uint8_t *)(((char *)(v149)) + (uint32_t)(v147 + 1));
            v152 = *(uint8_t *)(((char *)(v149)) + (uint32_t)v147);
            v3->f0x4c_32 = v150;
            a1->f0x10_f32 = v145 * (float)(int32_t)(int16_t)((v151 << 8) | v152);
            v3->f0x29_8 = 0;
            if ((int32_t)(v148 - v150) > 1) {
                v153 = v150;
            } else {
                sub_1407d6ce0(v3, 2);
                v153 = v3->f0x4c_32;
                v149 = (void *)v3->f0x60_64;
                v148 = v3->f0x50_32;
            }
            v154 = (uint32_t)v153 + 2;
            v155 = *(uint8_t *)(((char *)(v149)) + (uint32_t)(v153 + 1));
            v156 = *(uint8_t *)(((char *)(v149)) + (uint32_t)v153);
            v3->f0x4c_32 = v154;
            a1->f0x14_f32 = v145 * (float)(int32_t)(int16_t)((v155 << 8) | v156);
            v3->f0x29_8 = 0;
            if ((int32_t)(v148 - v154) > 1) {
                v157 = v154;
            } else {
                sub_1407d6ce0(v3, 2);
                v157 = v3->f0x4c_32;
                v149 = (void *)v3->f0x60_64;
            }
            v158 = *(uint8_t *)(((char *)(v149)) + (uint32_t)v157);
            v159 = *(uint8_t *)(((char *)(v149)) + (uint32_t)(v157 + 1));
            v3->f0x4c_32 = (uint32_t)v157 + 2;
            a1->f0x18_f32 = v145 * (float)(int32_t)(int16_t)((v159 << 8) | v158);
            v160 = a1->f0x50_64;
            v161 = a1->f0x70_64;
            if (v161 != v160) {
                sub_1420ff6e0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 104)), ((uint64_t)(((char *)((void *)a1)) + 104)), v160);
                v161 = a1->f0x70_64;
            }
            v162 = v3->f0x4c_32;
            v163 = 0;
            while (v161 != 0) {
                v164 = (void *)a1->f0x68_64;
                v3->f0x29_8 = 0;
                if ((int32_t)(v3->f0x50_32 - (uint32_t)v162) <= 1) {
                    sub_1407d6ce0(v3, 2);
                    v162 = v3->f0x4c_32;
                }
                v165 = (void *)v3->f0x60_64;
                v166 = (uint32_t)v162 + 2;
                v167 = *(uint8_t *)(((char *)(v165)) + (uint32_t)v162);
                v168 = *(uint8_t *)(((char *)(v165)) + (uint32_t)(v162 + 1));
                v3->f0x4c_32 = v166;
                *(float_u *)(((char *)(v164)) + v163) = v145 * (float)(int32_t)((v168 << 8) | v167);
                v162 = v166;
                v163 = v163 + 12;
                v161 = v161 - 1;
            }
            v169 = (struct s_141d92400_42 *)local_158;
            *(uint128_t *)local_108 = 0;
            v170 = v169->f0x50_64;
            while (v170 != 0) {
                sub_1407d5f20(v3, ((struct s_140303700_1 *)(local_108)));
                v170 = v170 - 1;
            }
            v3->f0x29_8 = 0;
            v171 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v171) > 1) {
                v172 = v171;
            } else {
                sub_1407d6ce0(v3, 2);
                v172 = v3->f0x4c_32;
            }
            v173 = (void *)v3->f0x60_64;
            v174 = (uint32_t)v172 + 2;
            v175 = *(uint8_t *)(((char *)(v173)) + (uint32_t)(v172 + 1));
            v176 = *(uint8_t *)(((char *)(v173)) + (uint32_t)v172);
            v3->f0x4c_32 = v174;
            v177 = (v175 << 8) | v176;
            if (v177 == 0) {
                v99 = (struct s_141d92400_38 *)(uint64_t)v174;
            } else {
                v178 = (void *)(local_158 + 128);
                v179 = 0;
                do {
                    v180 = ((struct s_1401a3360_32 *)(*(ptr_u *)&local_108[24]));
                    v181 = v3->f0x50_32;
                    v182 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x54_32 - v181 + v182) >= (int32_t)(v180->f0x8_32 + v180->f0xc_32)) {
                        v99 = (struct s_141d92400_38 *)(uint64_t)(uint32_t)v182;
                        break;
                    }
                    v183 = (*(uint32_u *)(local_158 + 28) >> 14) & 1;
                    v3->f0x29_8 = 0;
                    if (v183) {
                        if (v181 - v182 > 1) {
                            v184 = (uint32_t)v182;
                            v185 = v181;
                        } else {
                            sub_1407d6ce0(v3, 2);
                            v184 = v3->f0x4c_32;
                            v185 = v3->f0x50_32;
                        }
                        v186 = (void *)v3->f0x60_64;
                        v187 = *(uint8_t *)(((char *)(v186)) + (uint32_t)v184);
                        v188 = (uint32_t)v184 + 2;
                        v189 = *(uint8_t *)(((char *)(v186)) + (uint32_t)(v184 + 1));
                        v3->f0x4c_32 = v188;
                        v3->f0x29_8 = 0;
                        if ((int32_t)(v185 - v188) > 1) {
                            v190 = v188;
                        } else {
                            sub_1407d6ce0(v3, 2);
                            v190 = v3->f0x4c_32;
                            v186 = (void *)v3->f0x60_64;
                        }
                        v191 = (uint32_t)v190 + 2;
                        v192 = *(uint8_t *)(((char *)(v186)) + (uint32_t)(v190 + 1));
                        v193 = *(uint8_t *)(((char *)(v186)) + (uint32_t)v190);
                        v3->f0x4c_32 = v191;
                        v194 = v191;
                        v195 = (v192 << 8) | v193;
                        v196 = ((uint32_t)v189 << 8) | v187;
                    } else {
                        if (v181 > v182) {
                            v197 = (uint32_t)v182;
                            v198 = v181;
                        } else {
                            sub_1407d5f90(v3);
                            v197 = v3->f0x4c_32;
                            v198 = v3->f0x50_32;
                        }
                        v186 = (void *)v3->f0x60_64;
                        v199 = v197 + 1;
                        v3->f0x4c_32 = v199;
                        v196 = *(uint8_t *)(((char *)(v186)) + (uint32_t)v197);
                        v3->f0x29_8 = 0;
                        if (v198 > v199) {
                            v200 = (uint32_t)v199;
                        } else {
                            sub_1407d5f90(v3);
                            v200 = v3->f0x4c_32;
                            v186 = (void *)v3->f0x60_64;
                        }
                        v201 = v200 + 1;
                        v3->f0x4c_32 = v201;
                        v194 = v201;
                        v195 = *(uint8_t *)(((char *)(v186)) + (uint32_t)v200);
                    }
                    v3->f0x29_8 = 0;
                    if ((int32_t)(v3->f0x50_32 - (uint32_t)v194) <= 1) {
                        sub_1407d6ce0(v3, 2);
                        v194 = v3->f0x4c_32;
                        v186 = (void *)v3->f0x60_64;
                    }
                    v202 = *(uint8_t *)(((char *)(v186)) + (uint32_t)v194);
                    v203 = *(uint8_t *)(((char *)(v186)) + (uint32_t)(v194 + 1));
                    v3->f0x4c_32 = (uint32_t)v194 + 2;
                    v99 = ((struct s_140026970_2 *)(*(ptr_u *)v178));
                    if (v99 == NULL) {
                        v204 = 8;
                        sub_1445a1710(v178, v178, ((void *)(v204)));
                        v99 = ((struct s_140026970_2 *)(*(ptr_u *)v178));
                        v205 = *(uint64_u *)v99;
                        v206 = *(uint64_u *)(((char *)((void *)v99)) + 8);
                    } else {
                        v205 = *(uint64_u *)v99;
                        v206 = *(uint64_u *)(((char *)((void *)v99)) + 8);
                        if (v205 * 5 > (v206 << 2) + 4) {
                            v207 = (v206 + 1) << 1;
                            sub_1445a1710(v178, v178, ((void *)(v207)));
                            v99 = ((struct s_140026970_2 *)(*(ptr_u *)v178));
                            v205 = *(uint64_u *)v99;
                            v206 = *(uint64_u *)(((char *)((void *)v99)) + 8);
                        }
                    }
                    *(uint64_u *)v99 = v205 + 1;
                    v208 = v196;
                    v209 = v145 * (float)(int32_t)(int16_t)(((uint32_t)v203 << 8) | v202);
                    v210 = ((uint64_t)(v208 & 0xff) + 0xb8908ffcb768f005 + ((v208 >> 8) + ((v195 & 0xff) + (uint64_t)((uint32_t)(uint16_t)v195 >> 8) * 0x1003f) * 0x1003f) * 0x1003f) & v206;
                    v211 = ((char *)((void *)v99)) + v210 * 24;
                    v212 = ((char *)(v211)) + 16;
                    v213 = *(uint64_u *)v212;
                    if (v213 != -2) {
                        v214 = ((char *)((void *)v99)) + 16;
                        v215 = v210;
                        do {
                            v215 = (v215 + 1) & v206;
                            v216 = ((char *)(v214)) + v215 * 24;
                        } while (*(uint64_u *)v216 != -2);
                        v217 = *(uint64_u *)(((char *)(v211)) + 24);
                        if (v217 != v210) {
                            v218 = v217;
                            do {
                                v99 = ((struct s_140026970_2 *)(((char *)(v214)) + v218 * 24));
                                v218 = *(uint64_u *)v99;
                            } while (v218 != v210);
                            *(uint64_u *)v216 = v213;
                            *(uint64_u *)(((char *)(v216)) + 8) = v217;
                            *(uint32_u *)(((char *)(v216)) + 16) = *(uint32_u *)(((char *)(v211)) + 32);
                            *(uint32_u *)(((char *)(v216)) + 20) = *(uint32_u *)(((char *)(v211)) + 36);
                            *(uint64_u *)v99 = v215;
                            v215 = 0xffffffffffffffff;
                        } else {
                            *(uint64_u *)v216 = v213;
                            *(uint64_u *)(((char *)(v216)) + 8) = v210;
                            v219 = *(uint32_u *)(((char *)(v211)) + 32);
                            *(uint32_u *)(((char *)(v216)) + 16) = v219;
                            *(uint32_u *)(((char *)(v216)) + 20) = *(uint32_u *)(((char *)(v211)) + 36);
                            v99 = (struct s_141d92400_38 *)(uint64_t)v219;
                        }
                        *(uint32_u *)(((char *)(v211)) + 32) = (v195 << 16) | v208;
                        *(float_u *)(((char *)(v211)) + 36) = v209;
                        *(uint64_u *)v212 = v215;
                    } else {
                        *(uint64_u *)v212 = 0xffffffffffffffff;
                        *(uint32_u *)(((char *)(v211)) + 32) = (v195 << 16) | v208;
                        *(float_u *)(((char *)(v211)) + 36) = v209;
                    }
                    v3 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
                    v220 = v179 + 1;
                    *(uint64_u *)(((char *)(v211)) + 24) = v210;
                    v179 = v220;
                } while (v179 != v177);
            }
            a1 = (struct s_141d92400_0 *)local_158;
        }
        if (*(uint8_t *)&local_108[40] == 0) {
            v221 = a1->f0x70_64;
            if (v221 != 0) {
                v222 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v223 = zext256_64(v221 - 1);
                v224 = v_shuffle64x4(v223, v223, 0, 0, 0, 0);
                v225 = trunc128_256(v224) ^ u128(0x8000000000000000, 0x8000000000000000);
                v226 = xor256(v224, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v227 = u128(0x1, 0x0);
                v99 = (struct s_141d92400_38 *)(a1->f0x68_64 + 40);
                v228 = u128(0x3, 0x2);
                v229 = (v221 + 3) & 0xfffffffffffffffc;
                do {
                    v230 = v_sgt64x2(v227 ^ u128(0x8000000000000000, 0x8000000000000000), v225);
                    if (((uint8_t)~(uint32_t)v230 & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v99)) - 36) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(v230, v230, 2, 2, 2, 2) ^ v222) >> 32) & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v99)) - 24) = 0;
                    }
                    v231 = concat256_128(v228, v227);
                    v232 = v_sgt64x4(xor256(v231, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v226);
                    v233 = extract64_256(v232, 128);
                    if (((uint8_t)((v_shuffle64x2(v233, v233, 0, 0) ^ v222) >> 64) & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v99)) - 12) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v232, 128), extract128_256(v232, 128), 2, 2, 2, 2) ^ v222) >> 96) & 1) != 0) {
                        *(uint64_u *)v99 = 0;
                    }
                    v99 = ((struct s_140026970_2 *)(((char *)((void *)v99)) + 48));
                    v234 = v_add64x4(v231, v256(0x4, 0x4, 0x4, 0x4));
                    v227 = trunc128_256(v234);
                    v228 = extract128_256(v234, 128);
                    v229 = v229 - 4;
                } while (v229 != 0);
            }
        }
        v32 = *(ptr_u *)local_138;
        if (v32 == NULL) {
            return (uint64_t)v99;
        }
        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    } else {
        if (v5 != 10) {
            return v5;
        }
        v235 = v3->f0x50_32;
        *(uint32_u *)&local_138[24] = v3->f0x54_32;
        v236 = v3->f0x4c_32;
        *(uint32_u *)&local_108[16] = v235;
        v3->f0x29_8 = 0;
        *(uint32_u *)&local_138[32] = v236;
        if ((int32_t)(v235 - v236) > 1) {
            v237 = v236;
        } else {
            sub_1407d6ce0(v3, 2);
            v237 = v3->f0x4c_32;
        }
        v238 = (void *)v3->f0x60_64;
        v239 = *(uint8_t *)(((char *)(v238)) + (uint32_t)v237);
        v240 = *(uint8_t *)(((char *)(v238)) + (uint32_t)(v237 + 1));
        v3->f0x4c_32 = (uint32_t)v237 + 2;
        *(uint32_u *)local_138 = 2;
        v241 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v242 = v240 << 8;
        v243 = v242 + (uint64_t)v239;
        v244 = v241->vt->vf10__purecall(v241, 16, local_138);
        *(uint64_u *)local_138 = v244;
        *(uint64_u *)&local_138[16] = 4;
        *(uint64_u *)&local_138[8] = 1;
        *(uint32_u *)v244 = v243;
        v245 = v243 >> 1;
        if (v243 < 4) {
            v246 = 0;
        } else {
            v247 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
            v248 = -((v242 + v239) >> 1);
            v249 = 2;
            v246 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            for (;;) {
                v247->f0x29_8 = 0;
                v250 = v247->f0x4c_32;
                if ((int32_t)(v247->f0x50_32 - v250) > 1) {
                    v251 = v250;
                } else {
                    sub_1407d6ce0(v247, 2);
                    v251 = v247->f0x4c_32;
                }
                v252 = (void *)v247->f0x60_64;
                v253 = *(uint8_t *)(((char *)(v252)) + (uint32_t)(v251 + 1));
                v254 = *(uint8_t *)(((char *)(v252)) + (uint32_t)v251);
                v247->f0x4c_32 = (uint32_t)v251 + 2;
                v255 = (v253 << 8) | v254;
                if (v255 == 0) break;
                v256 = *(uint64_u *)&local_138[16];
                if (v256 > v249 - 1) goto continue_b11;
                v257 = v249 >> 2;
                if (v249 + v257 != v256) {
                    v258 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v246 = (v249 + (v257 + 5) - 2) & 0xfffffffffffffffc;
                    v244 = v258->vt->vf11__purecall(v258, v244, v246 << 2);
                    *(uint64_u *)local_138 = v244;
                    *(uint64_u *)&local_138[16] = v246;
                }
            continue_b11:
                *(uint64_u *)&local_138[8] = v249;
                *(uint32_u *)(v244 + (v249 << 2) - 4) = v255;
                v246 = (v246 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v249 < v245);
                v249 = v249 + 1;
                if ((uint32_t)(v248 + v249) == 1) break;
            }
        }
        v259 = (struct s_141d92400_37 *)local_158;
        v260 = v259->f0x50_64;
        v261 = ((char *)((void *)v259)) + 72;
        local_150 = (uint64_t)v261;
        ((void (*)(FD_ANYARGS))sub_141cc5230)(v261, v261, v245,   &v99);
        *(uint64_u *)local_148 = v245;
        v262 = v245 - v260;
        if (v245 > v260) {
            v263 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v99 = (struct s_141d92400_38 *)((v262 + 3) & 0xfffffffffffffffc);
            v264 = zext256_64(v262 - 1);
            v265 = xor256(v_shuffle64x4(v264, v264, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v266 = (v260 << 3) + *(uint64_u *)local_150;
            v267 = 0;
            do {
                v268 = v267 + 4;
                v269 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v267), zext256_64(v267), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v265), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v266 + 16), (uint128_t)(v266 + 24), 0, 2), v_shuffle64x2((uint128_t)v266, (uint128_t)(v266 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v263, v263));
                __unknown("unlifted vpmaskmovq mem=rw",   v266,   0.0,   trunc128_256(v269),   0,   extract128_256(v269, 128));
                v266 = v266 + 32;
                v267 = v268;
            } while ((uint64_t)v99 != v267);
        }
        if (((uint8_t)v246 & 1) == 0) {
            v32 = *(ptr_u *)local_138;
            if (v243 >= 2) {
                local_158 = v244;
                v270 = *(uint64_u *)local_148;
                v271 = *(uint32_u *)&local_138[24] - *(uint32_u *)&local_108[16] + *(uint32_u *)&local_138[32];
                v272 = 1;
                for (;;) {
                    v273 = v272 << 2;
                    v274 = *(uint32_u *)(local_158 + v273 - 4) + v271;
                    sub_1451f78a0(((struct s_140341270_0 *)(*(uint64_u *)&local_108[32])), v274);
                    if (v272 >= *(uint64_u *)local_148) {
                        v275 = ((struct s_1401a3360_32 *)(*(ptr_u *)&local_108[24]));
                        v276 = v275->f0xc_32 - v274 + v275->f0x8_32;
                    } else {
                        v277 = ((char *)(v32)) + v273;
                        v276 = *(uint32_u *)v277 - *(uint32_u *)(((char *)(v277)) - 4);
                    }
                    v278 = *(ptr_u *)&local_108[56];
                    v279 = (struct class_146638630 *)VCALL(v278, 10)(v278, 32, 0);
                    v279->f0x8_32 = 1;
                    v279->f0x10_64 = 0;
                    v279->f0x18_8 = 0;
                    v280 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_108[48]));
                    v279->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
                    ((struct class_146638630 *)(v279))->vf15(v280, 2, v276, 0);
                    v281 = *(ptr_u *)local_150;
                    sub_14503e5b0(((struct class_146568df0 *)(v279)));
                    v282 = (uint64_t)v281 + (v272 << 3) - 8;
                    v283 = ((struct class_146568df0 *)(*(ptr_u *)v282));
                    if (v283 != NULL) {
                        sub_14503e5c0(v283);
                    }
                    *(ptr_u *)v282 = v279;
                    sub_14503e5c0(((struct class_146568df0 *)(v279)));
                    if (v272 != v270) {
                        v272 = v272 + 1;
                    } else {
                        v99 = (struct s_141d92400_38 *)(v272 - v270 + 1);
                        break;
                    }
                }
            }
        } else {
            v99 = (struct s_141d92400_38 *)local_158;
            v99->f0x1d_8 = v99->f0x1d_8 | 0x10;
            v32 = *(ptr_u *)local_138;
        }
        if (v32 == NULL) {
            return (uint64_t)v99;
        }
        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    }
    v99 = (struct s_141d92400_38 *)v121->vt->vf12__purecall(v121, v32);
    return (uint64_t)v99;
L_b176:
    if (v32 != NULL) {
        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v99 = (struct s_141d92400_38 *)v121->vt->vf12__purecall(v121, v32);
        return (uint64_t)v99;
    }
    return (uint64_t)v99;
}
