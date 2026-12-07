#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_14132fc50.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a2420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b96e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b97b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b98b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_14547bc00.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/text/text_145878bb0.h"
#include "americas/src/sub_story/game/text/text_145878db0.h"
#include "americas/src/sub_story/game/text/text_145f1a9b0.h"
#include "americas/src/sub_story/game/text/text_145f1ae10.h"

uint64_t class_146635ac0::vf1(uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v5, v6, v7;
    bool v4;
    uint8_t local_e8[32];
    uint8_t local_c8[136];

    v1 = (void *)a5;
    if (a4 == 0) {
        return sub_14189e390(this, ((void *)(a2)), a3, v1);
    }
    v2 = *(uint64_u *)strncpy;
    do {
        v3 = (void *)strchr(((void *)(a2)), 44);
        v4 = v3 == NULL;
        if (v4) {
            v5 = a2;
        } else {
            v6 = (uint64_t)v3 - a2;
            if (v6 >= 128) {
                v7 = 0;
                continue;
            }
            ((fn_t)v2)(local_c8, a2, v6);
            *(uint8_t *)(local_e8 + v6 + 32) = 0;
            a2 = (uint64_t)local_c8;
            v5 = (uint64_t)v3 + 1;
        }
        v7 = sub_14189e390(this, ((void *)(a2)), a3, v1);
        a2 = v5;
    } while (!v4 && v7 == 0);
    return v7;
}

uint64_t sub_14189e390(struct class_146635ac0 *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1, v7, v13, v15;
    uint32_t v2, v5, v6, v26, v37, v48;
    uint64_t v3, v17, v21, v28, v32, v43;
    struct class_146638560 *v4;
    struct class_14663bde0 *v8;
    struct s_14189e390_32 *v9;
    void *v10, *v11, *v12, *v14, *v16, *v18, *v19, *v23, *v24, *v25, *v29, *v30, *v34, *v35, *v36, *v40,
        *v41, *v45, *v46, *v47;
    int32_t v20, v22, v31, v33, v42, v44;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v49;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a4 != NULL;
    if (v1) {
        v2 = *(uint32_u *)a4;
        sub_1418a0fb0(a4, ((void *)("Searching for font: \"")), a2, ((void *)("\" ")), a3, ((uint64_t)(&g_14678d1bb)));
        local_a8 = (uint64_t)a4;
        local_88 = 0;
        v3 = (uint64_t)&local_88;
    } else {
        local_88 = 0;
        local_a8 = 0;
        v3 = (uint64_t)&local_88;
        v2 = 0;
    }
    v4 = (struct class_146638560 *)sub_14189e980(a1, a2, a3, v3, local_a8);
    if (v4 == NULL) {
        v5 = a3 & 3;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            v6 = a3 & 0xfffffffc;
            v7 = a4 == NULL;
            if (v7) {
                local_a8 = 0;
            } else {
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                sub_1418a0fb0(a4, ((void *)("Searching for font: \"")), a2, ((void *)("\" ")), v6, ((uint64_t)(&g_14678d1bb)));
                local_a8 = (uint64_t)a4;
            }
            *(uint64_u *)&local_98[8] = ((uint64_u)(sub_14189e980(a1, a2, v6, 0, local_a8)));
            if (*(uint64_u *)&local_98[8] == 0) {
                v4 = NULL;
            } else {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9 = (struct s_14189e390_32 *)v8->vt->vf10__purecall(v8, 64, 0);
                ((struct class_146638560 *)((struct class_146638560 *)v9))->ctor(((struct s_1445b9650_1 *)(*(uint64_u *)&local_98[8])));
                *(ptr_u *)local_80 = v9;
                v9->f0x18_32 = v9->f0x18_32 | v5;
                *(ptr_u *)&local_80[8] = v9;
                if (v7) {
                    v10 = ((char *)((void *)a1)) + 16;
                    sub_145f1ae10(v10, v10, local_80, sub_145878db0(((struct s_1445b97b0_33 *)(*(uint64_u *)&local_80[8]))));
                } else {
                    sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_70)), *(uint64_u *)&g_14abcc310);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)("Font \"")), 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), a2, 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)("\" ")), 0xffffffffffffffff);
                    if (((uint8_t)a3 & 0x10) != 0) {
                        if (v5 != 3) {
                            if (((uint8_t)a3 & 2) != 0) {
                                v11 = (void *)"[Bold,Device]";
                                v12 = (void *)"[Device]";
                            } else {
                                v13 = ((uint8_t)a3 & 1) == 0;
                                v14 = (void *)"[Italic,Device]";
                                v12 = (void *)"[Device]";
                                v11 = v13 ? v12 : v14;
                            }
                        } else {
                            v11 = (void *)"[Bold,Italic,Device]";
                            v12 = (void *)"[Device]";
                        }
                    } else if (v5 != 3) {
                        if (((uint8_t)a3 & 2) != 0) {
                            v11 = (void *)"[Bold]";
                            v12 = (void *)&g_14678d1bb;
                        } else {
                            v15 = ((uint8_t)a3 & 1) == 0;
                            v16 = (void *)"[Italic]";
                            v12 = (void *)&g_14678d1bb;
                            v11 = v15 ? v12 : v16;
                        }
                    } else {
                        v11 = (void *)"[Bold,Italic]";
                        v12 = (void *)&g_14678d1bb;
                    }
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), v11, 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)(" will be generated from \"")), 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), a2, 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)(&g_14678a1d3)), 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), v12, 0xffffffffffffffff);
                    v17 = local_70;
                    v18 = (void *)(v17 != 0 ? v17 : (uint64_t)&g_14678d1bb);
                    sub_140d074e0(local_98, ((void *)("   ")));
                    if (*(int32_u *)a4 >= 1) {
                        v19 = ((char *)(a4)) + 8;
                        v20 = 0;
                        do {
                            v21 = *(uint64_u *)local_98 & 0xfffffffffffffffc;
                            sub_1445d6a30(((struct s_140b5ca60_32 *)(v19)), ((void *)(v21 + 12)), *(uint64_u *)v21 & 0x7fffffffffffffff);
                            v22 = v20 + 1;
                            v20 = v22;
                        } while (v20 < *(int32_u *)a4);
                    }
                    v23 = ((char *)(a4)) + 8;
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(v23)), v18, 0xffffffffffffffff);
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(v23)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
                    v24 = (void *)(*(uint64_u *)local_98 & 0xfffffffffffffffc);
                    v25 = ((char *)(v24)) + 8;
                    v26 = atomic_add32((uint64_t)v25, 0xffffffff);
                    if (v26 == 1) {
                        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v27->vt->vf12__purecall(v27, v24);
                    }
                    sub_1445d6390(local_70);
                }
                sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_98[8])));
                v4 = ((struct class_146638560 *)(*(ptr_u *)&local_80[8]));
            }
        }
    }
    if (v1) {
        *(uint32_u *)a4 = v2;
        if (v4 != NULL || local_88 == 0) goto L_b18;
        sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_70)), *(uint64_u *)&g_14abcc310);
        sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)("Empty font: \"")), 0xffffffffffffffff);
        sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), a2, 0xffffffffffffffff);
        sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_70)), ((void *)("\" is created")), 0xffffffffffffffff);
        v28 = local_70;
        v29 = (void *)(v28 != 0 ? v28 : (uint64_t)&g_14678d1bb);
        sub_140d074e0(local_98, ((void *)("   ")));
        if (*(int32_u *)a4 >= 1) {
            v30 = ((char *)(a4)) + 8;
            v31 = 0;
            do {
                v32 = *(uint64_u *)local_98 & 0xfffffffffffffffc;
                sub_1445d6a30(((struct s_140b5ca60_32 *)(v30)), ((void *)(v32 + 12)), *(uint64_u *)v32 & 0x7fffffffffffffff);
                v33 = v31 + 1;
                v31 = v33;
            } while (v31 < *(int32_u *)a4);
        }
        v34 = ((char *)(a4)) + 8;
        sub_1445d6a30(((struct s_140b5ca60_32 *)(v34)), v29, 0xffffffffffffffff);
        sub_1445d6a30(((struct s_140b5ca60_32 *)(v34)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
        v35 = (void *)(*(uint64_u *)local_98 & 0xfffffffffffffffc);
        v36 = ((char *)(v35)) + 8;
        v37 = atomic_add32((uint64_t)v36, 0xffffffff);
        if (v37 == 1) {
            v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v38->vt->vf12__purecall(v38, v35);
        }
        sub_1445d6390(local_70);
    } else if (v4 != NULL || local_88 == 0) {
        return (uint64_t)v4;
    }
    v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4 = (struct class_146638560 *)v39->vt->vf10__purecall(v39, 64, 0);
    if (v4 != NULL) {
        ((struct class_146638568 *)((struct class_146638568 *)v4))->ctor(((struct class_146635ac0 *)(a4 == NULL ? (uint64_t)a1 : 0)), ((struct class_146568df0 *)(*(uint64_u *)(local_88 + 24))), a2, 0, 0);
        v4->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
        v4->f0x38_64 = 0;
    }
    *(ptr_u *)local_80 = v4;
    if (!v1) {
        v40 = ((char *)((void *)a1)) + 16;
        sub_145f1ae10(v40, v40, local_80, sub_145878db0(((struct s_1445b97b0_33 *)(v4))));
        return (uint64_t)v4;
    }
L_b18:
    if (!v1) {
        return (uint64_t)v4;
    }
    if (v4 != NULL) {
        return (uint64_t)v4;
    }
    sub_140d074e0(&local_70, ((void *)("   ")));
    if (*(int32_u *)a4 >= 1) {
        v41 = ((char *)(a4)) + 8;
        v42 = 0;
        do {
            v43 = local_70 & 0xfffffffffffffffc;
            sub_1445d6a30(((struct s_140b5ca60_32 *)(v41)), ((void *)(v43 + 12)), *(uint64_u *)v43 & 0x7fffffffffffffff);
            v44 = v42 + 1;
            v42 = v44;
        } while (v42 < *(int32_u *)a4);
    }
    v45 = ((char *)(a4)) + 8;
    sub_1445d6a30(((struct s_140b5ca60_32 *)(v45)), ((void *)("Font not found.")), 0xffffffffffffffff);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(v45)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
    v46 = (void *)(local_70 & 0xfffffffffffffffc);
    v47 = ((char *)(v46)) + 8;
    v48 = atomic_add32((uint64_t)v47, 0xffffffff);
    if (v48 == 1) {
        v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v49->vt->vf12__purecall(v49, v46);
    }
    return 0;
}

void *sub_14189e980(struct class_146635ac0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v55, *v56, *v72, *v73, *v76, *v79, *v81, *v83, *v84, *v85, *v88, *v89, *v92, *v93, *v96,
        *v101, *v102, *v105, *v106, *v168, *v181, *v189, *v191, *v195, *v196, *v198, *v199, *v200, *v201,
        *v203, *v207, *v208, *v220, *v236, *v246, *v247, *v264, *v268, *v269, *v270, *v277, *v278, *v286,
        *v287, *v292, *v295, *v304, *v305, *v307, *v309, *v312;
    struct s_14189e980_32 *v2;
    uint64_t v3, v4, v10, v16, v17, v18, v20, v23, v24, v26, v27, v29, v31, v34, v35, v37, v38, v40, v43,
        v46, v47, v49, v50, v52, v60, v63, v64, v66, v67, v69, v78, v80, v82, v98, v109, v112, v113, v115,
        v116, v118, v120, v123, v124, v126, v127, v129, v131, v134, v135, v137, v138, v140, v142, v145,
        v146, v148, v149, v151, v153, v156, v157, v159, v160, v162, v171, v172, v175, v176, v177, v178,
        v184, v187, v188, v190, v202, v205, v212, v222, v223, v225, v228, v231, v234, v238, v249, v260,
        v263, v265, v272, v282, v283, v284, v285, v290, v293, v297, v299, v300, v301, v302, v303, v306,
        v308, v310, v311;
    uint32_t v5, v6, v13, v19, v21, v32, v44, v57, v59, v61, v74, v86, v90, v94, v103, v107, v110, v121,
        v132, v143, v154, v165, v179, v180, v182, v185, v186, v192, v193, v209, v233, v242, v252, v254,
        v261, v262, v274, v276, v279, v288, v296;
    struct s_14189e980_33 *v7, *v251, *v258;
    struct s_14189e980_35 *v8;
    int64_t v9, v224;
    struct s_14189e980_36 *v11, *v173;
    struct class_146638560 *v12, *v15;
    struct s_14189e980_39 *v14, *v245;
    bool v22, v25, v33, v36, v42, v45, v48, v62, v65, v111, v114, v122, v125, v133, v136, v144, v147,
        v155, v158, v194, v197, v215, v244;
    int32_t v28, v30, v39, v41, v51, v53, v68, v70, v97, v99, v117, v119, v128, v130, v139, v141, v150,
        v152, v161, v163, v204, v206, v237, v239, v248, v250, v271, v273;
    struct s_1445d6a30_0 *v54;
    struct class_14663bde0 *v58;
    struct s_1445d6a30_0 *v71;
    struct class_14663bde0 *v75;
    struct s_14189e980_52 *v77;
    struct class_14663bde0 *v87;
    struct class_14663bde0 *v91;
    struct class_14663bde0 *v95;
    struct s_1445d6a30_0 *v100;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v108;
    struct s_1445d6a30_0 *v164;
    struct class_14663bde0 *v166;
    struct class_146636ac0 *v167;
    struct s_14189e980_46 *v169;
    struct class_14663bde0 *v170;
    struct s_14189e980_34 *v174, *v211, *v298;
    struct s_14189e980_41 *v183;
    struct class_14663bde0 *v210;
    struct s_14189e980_47 *v213;
    float v214, v216;
    struct class_14663bde0 *v217;
    struct s_14189e980_48 *v218;
    struct s_1407d50f0_0 *v219, *v232, *v267;
    uint8_t v221, v235, v259;
    struct class_14663bde0 *v226;
    struct s_1418a0f10_2 *v227;
    struct class_14663bde0 *v229;
    struct s_14189e980_42 *v230;
    struct s_1445d6a30_0 *v240;
    struct s_14189e980_49 *v241;
    struct class_14663bde0 *v243;
    struct class_14663bde0 *v253;
    struct s_141661c00_0 *v255;
    struct s_14189e980_51 *v256;
    struct class_14663bde0 *v257;
    struct class_14663bde0 *v266;
    struct class_14663bde0 *v275;
    struct class_14663bde0 *v280;
    struct s_14189e980_38 *v281;
    struct class_14663bde0 *v289;
    struct class_14663bde0 *v291;
    struct s_14189e980_43 *v294;
    uint64_t local_940;
    uint64_t local_938;
    uint8_t local_930[8];
    uint8_t local_928[8];
    uint64_t local_920;
    uint64_t local_918;
    uint8_t local_910[24];
    uint8_t local_8f8[16];
    uint8_t local_8e8[24];
    uint8_t local_8d0[48];
    uint64_t local_8a0;
    uint8_t local_898[12];
    uint8_t local_888[16];
    uint8_t local_480[12];

    v1 = (void *)a5;
    *(ptr_u *)local_898 = a2;
    *(uint32_u *)&local_898[8] = a3;
    *(uint64_u *)local_910 = 0;
    v2 = (struct s_14189e980_32 *)a1->f0x40_64;
    v3 = v2->f0x20_64;
    v4 = v2->f0x28_64;
    *(uint64_u *)&local_8e8[16] = v2->f0x18_64;
    *(uint64_u *)&local_8d0[40] = v3;
    *(uint64_u *)&local_8e8[8] = v4;
    *(uint32_u *)local_8f8 = 0;
    *(uint64_u *)&local_8f8[8] = 0;
    sub_140ebb920(local_8e8);
    *(uint64_u *)&local_8d0[32] = 0;
    *(uint64_u *)&local_910[16] = 0;
    v5 = a3;
    v6 = 0;
    v7 = (struct s_14189e980_33 *)__clobbered_rdx;
    for (;;) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            *(uint64_u *)&local_910[8] = 0;
            *(ptr_u *)&local_8d0[32] = local_8f8;
            v8 = NULL;
            v6 = v6 + 1;
        } else {
            v9 = sub_1418a0d20(((char *)((void *)a1)) + 16, ((struct s_140004ce0_1 *)(local_898)));
            if (v9 < 0) {
                *(ptr_u *)&local_910[8] = a1;
                v7 = (struct s_14189e980_33 *)__clobbered_rdx;
                v8 = NULL;
            } else {
                v10 = a1->f0x10_64 + (v9 << 5);
                v8 = (struct s_14189e980_35 *)(v10 + 32);
                v11 = (struct s_14189e980_36 *)v8->f0x0_64;
                if (((uint8_t)v5 & 0x10) != 0) {
                    sub_14503e5b0(((struct class_146568df0 *)(v11)));
                    v12 = (struct class_146638560 *)v8->f0x0_64;
                    break;
                }
                v13 = v11->f0x18_32 | *(uint32_u *)(v11->f0x30_64 + 28) | v11->f0x1c_32;
                if (((uint8_t)v13 & 0x10) == 0) {
                    sub_14503e5b0(((struct class_146568df0 *)(v11)));
                    v12 = (struct class_146638560 *)v8->f0x0_64;
                    break;
                }
                if (*(uint8_t *)(v10 + 40) == 1) {
                    sub_14503e5b0(((struct class_146568df0 *)(v11)));
                    v12 = (struct class_146638560 *)v8->f0x0_64;
                    break;
                }
                *(ptr_u *)&local_910[8] = a1;
                v7 = (struct s_14189e980_33 *)(uint64_t)v13;
            }
        }
        v14 = (struct s_14189e980_39 *)a1->f0x30_64;
        *(uint64_u *)&local_8d0[24] = a4;
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct class_146638560 *)VCALL(v14, 28)(v14, a2, v5, *(uint64_u *)&local_8d0[32]);
            v7 = (struct s_14189e980_33 *)__clobbered_rdx;
        }
        v16 = a5;
        v17 = *(uint64_u *)(a1->f0x40_64 + 24);
        local_918 = (uint64_t)a2;
        if (v16 != 0) {
            v18 = a5;
            *(ptr_u *)local_930 = v15;
            local_938 = (uint64_t)a2;
            local_940 = v18 + 8;
            v19 = *(uint32_u *)local_8f8;
            if (v19 == 3) {
                if (v5 == 0) {
                    v20 = (uint64_t)&g_14678d1bb;
                } else {
                    v21 = v5 & 3;
                    if (((uint8_t)v5 & 0x10) != 0) {
                        if (v21 != 3) {
                            if (((uint8_t)v5 & 2) != 0) {
                                v20 = (uint64_t)"[Bold,Device]";
                            } else {
                                v22 = ((uint8_t)v5 & 1) == 0;
                                v23 = (uint64_t)"[Italic,Device]";
                                v24 = (uint64_t)"[Device]";
                                v20 = v22 ? v24 : v23;
                            }
                        } else {
                            v20 = (uint64_t)"[Bold,Italic,Device]";
                        }
                    } else if (v21 != 3) {
                        if (((uint8_t)v5 & 2) != 0) {
                            v20 = (uint64_t)"[Bold]";
                        } else {
                            v25 = ((uint8_t)v5 & 1) == 0;
                            v26 = (uint64_t)"[Italic]";
                            v27 = (uint64_t)&g_14678d1bb;
                            v20 = v25 ? v27 : v26;
                        }
                    } else {
                        v20 = (uint64_t)"[Bold,Italic]";
                    }
                }
                *(uint32_u *)local_8d0 = 2;
                *(ptr_u *)&local_8d0[8] = local_888;
                local_920 = v20;
                *(uint64_u *)&local_8d0[16] = 1024;
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Movie resource: \"{0}\" {1} found, requires faux")));
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                sub_140d074e0(local_480, ((void *)("   ")));
                if (*(int32_u *)a5 >= 1) {
                    v28 = 0;
                    do {
                        v29 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v29 + 12)), *(uint64_u *)v29 & 0x7fffffffffffffff);
                        v30 = v28 + 1;
                        v28 = v30;
                    } while (v28 < *(int32_u *)a5);
                }
            } else if (v19 == 2) {
                if (v5 == 0) {
                    v31 = (uint64_t)&g_14678d1bb;
                } else {
                    v32 = v5 & 3;
                    if (((uint8_t)v5 & 0x10) != 0) {
                        if (v32 != 3) {
                            if (((uint8_t)v5 & 2) != 0) {
                                v31 = (uint64_t)"[Bold,Device]";
                            } else {
                                v33 = ((uint8_t)v5 & 1) == 0;
                                v34 = (uint64_t)"[Italic,Device]";
                                v35 = (uint64_t)"[Device]";
                                v31 = v33 ? v35 : v34;
                            }
                        } else {
                            v31 = (uint64_t)"[Bold,Italic,Device]";
                        }
                    } else if (v32 != 3) {
                        if (((uint8_t)v5 & 2) != 0) {
                            v31 = (uint64_t)"[Bold]";
                        } else {
                            v36 = ((uint8_t)v5 & 1) == 0;
                            v37 = (uint64_t)"[Italic]";
                            v38 = (uint64_t)&g_14678d1bb;
                            v31 = v36 ? v38 : v37;
                        }
                    } else {
                        v31 = (uint64_t)"[Bold,Italic]";
                    }
                }
                *(uint32_u *)local_8d0 = 2;
                *(ptr_u *)&local_8d0[8] = local_888;
                local_920 = v31;
                *(uint64_u *)&local_8d0[16] = 1024;
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Movie resource: \"{0}\" {1} ref found, requires FontLib/Map/Provider.")));
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                sub_140d074e0(local_480, ((void *)("   ")));
                if (*(int32_u *)a5 >= 1) {
                    v39 = 0;
                    do {
                        v40 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v40 + 12)), *(uint64_u *)v40 & 0x7fffffffffffffff);
                        v41 = v39 + 1;
                        v39 = v41;
                    } while (v39 < *(int32_u *)a5);
                }
            } else if (v19 != 1) {
                v42 = v5 == 0;
                if (v42) {
                    v43 = (uint64_t)&g_14678d1bb;
                } else {
                    v44 = v5 & 3;
                    if (((uint8_t)v5 & 0x10) != 0) {
                        if (v44 != 3) {
                            if (((uint8_t)v5 & 2) != 0) {
                                v43 = (uint64_t)"[Bold,Device]";
                            } else {
                                v45 = ((uint8_t)v5 & 1) == 0;
                                v46 = (uint64_t)"[Italic,Device]";
                                v47 = (uint64_t)"[Device]";
                                v43 = v45 ? v47 : v46;
                            }
                        } else {
                            v43 = (uint64_t)"[Bold,Italic,Device]";
                        }
                    } else if (v44 != 3) {
                        if (((uint8_t)v5 & 2) != 0) {
                            v43 = (uint64_t)"[Bold]";
                        } else {
                            v48 = ((uint8_t)v5 & 1) == 0;
                            v49 = (uint64_t)"[Italic]";
                            v50 = (uint64_t)&g_14678d1bb;
                            v43 = v48 ? v50 : v49;
                        }
                    } else {
                        v43 = (uint64_t)"[Bold,Italic]";
                    }
                }
                local_920 = v43;
                *(uint32_u *)local_8d0 = 2;
                *(ptr_u *)&local_8d0[8] = local_888;
                *(uint64_u *)&local_8d0[16] = 1024;
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Movie resource: \"{0}\" {1} not found.")));
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                sub_140d074e0(local_480, ((void *)("   ")));
                if (*(int32_u *)a5 >= 1) {
                    v51 = 0;
                    do {
                        v52 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v52 + 12)), *(uint64_u *)v52 & 0x7fffffffffffffff);
                        v53 = v51 + 1;
                        v51 = v53;
                    } while (v51 < *(int32_u *)a5);
                }
                v54 = (struct s_1445d6a30_0 *)local_940;
                sub_1445d6a30(v54, local_888, 0xffffffffffffffff);
                sub_1445d6a30(v54, ((void *)(&g_14678d164)), 0xffffffffffffffff);
                v55 = (void *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
                v56 = ((char *)(v55)) + 8;
                v57 = atomic_add32((uint64_t)v56, 0xffffffff);
                if (v57 == 1) {
                    v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v58->vt->vf12__purecall(v58, v55);
                }
                v59 = *(uint32_u *)local_8f8;
                if (v59 != 4) {
                    if (v59 != 5) {
                        if (v42) {
                            v60 = (uint64_t)&g_14678d1bb;
                        } else {
                            v61 = v5 & 3;
                            if (((uint8_t)v5 & 0x10) != 0) {
                                if (v61 != 3) {
                                    if (((uint8_t)v5 & 2) != 0) {
                                        v60 = (uint64_t)"[Bold,Device]";
                                    } else {
                                        v62 = ((uint8_t)v5 & 1) == 0;
                                        v63 = (uint64_t)"[Italic,Device]";
                                        v64 = (uint64_t)"[Device]";
                                        v60 = v62 ? v64 : v63;
                                    }
                                } else {
                                    v60 = (uint64_t)"[Bold,Italic,Device]";
                                }
                            } else if (v61 != 3) {
                                if (((uint8_t)v5 & 2) != 0) {
                                    v60 = (uint64_t)"[Bold]";
                                } else {
                                    v65 = ((uint8_t)v5 & 1) == 0;
                                    v66 = (uint64_t)"[Italic]";
                                    v67 = (uint64_t)&g_14678d1bb;
                                    v60 = v65 ? v67 : v66;
                                }
                            } else {
                                v60 = (uint64_t)"[Bold,Italic]";
                            }
                        }
                        *(uint32_u *)local_8d0 = 2;
                        *(ptr_u *)&local_8d0[8] = local_888;
                        local_920 = v60;
                        *(uint64_u *)&local_8d0[16] = 1024;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Imports       : \"{0}\" {1} not found.")));
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                        sub_140d074e0(local_480, ((void *)("   ")));
                        if (*(int32_u *)a5 >= 1) {
                            v68 = 0;
                            do {
                                v69 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                                sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v69 + 12)), *(uint64_u *)v69 & 0x7fffffffffffffff);
                                v70 = v68 + 1;
                                v68 = v70;
                            } while (v68 < *(int32_u *)a5);
                        }
                        v71 = (struct s_1445d6a30_0 *)local_940;
                        sub_1445d6a30(v71, local_888, 0xffffffffffffffff);
                        sub_1445d6a30(v71, ((void *)(&g_14678d164)), 0xffffffffffffffff);
                        v72 = (void *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
                        v73 = ((char *)(v72)) + 8;
                        v74 = atomic_add32((uint64_t)v73, 0xffffffff);
                        if (v74 == 1) {
                            v75 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v75->vt->vf12__purecall(v75, v72);
                        }
                        v76 = *(ptr_u *)&local_8f8[8];
                        if (v76 != NULL && *(uint64_u *)v76 != 0) {
                            sub_140ebb920(&local_920);
                            v77 = ((struct class_146568df0 *)(*(ptr_u *)&local_8f8[8]));
                            if (v77 != NULL) {
                                v78 = v77->f0x8_64;
                                v79 = ((char *)((void *)v77)) + 16;
                                v80 = 0;
                                for (;;) {
                                    if (*(uint64_u *)v79 != -2) break;
                                    v80 = v80 + 1;
                                    if (v80 > v78) break;
                                    v79 = ((char *)(v79)) + 24;
                                }
                                while ((int64_t)v80 <= (int64_t)v78) {
                                    v81 = ((char *)((void *)v77)) + 16;
                                    v82 = 0;
                                    while (*(uint64_u *)v81 == -2) {
                                        v82 = v82 + 1;
                                        if (v82 > v78) break;
                                        v81 = ((char *)(v81)) + 24;
                                    }
                                    if (v80 != v82) {
                                        sub_141725940(((struct s_140343780_0 *)(&local_920)), ((void *)(", ")), 0xffffffffffffffff);
                                    }
                                    sub_140d074e0(&local_8a0, ((void *)(&g_14678a1d3)));
                                    v83 = *(ptr_u *)&local_8f8[8];
                                    *(uint64_u *)local_928 = v80 * 3;
                                    sub_140343750(((struct s_140343780_0 *)(&local_8a0)), ((struct s_140343780_0 *)(local_8d0)), ((char *)(v83)) + v80 * 24 + 32);
                                    sub_1445d89d0(((struct s_140343780_0 *)(local_8d0)), ((struct s_140343780_0 *)(local_480)), ((void *)(&g_14678a1d3)));
                                    sub_140343780(((struct s_140343780_0 *)(&local_920)), *(uint64_u *)local_480);
                                    v84 = (void *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
                                    v85 = ((char *)(v84)) + 8;
                                    v86 = atomic_add32((uint64_t)v85, 0xffffffff);
                                    if (v86 == 1) {
                                        v87 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v87->vt->vf12__purecall(v87, v84);
                                    }
                                    v88 = (void *)(*(uint64_u *)local_8d0 & 0xfffffffffffffffc);
                                    v89 = ((char *)(v88)) + 8;
                                    v90 = atomic_add32((uint64_t)v89, 0xffffffff);
                                    if (v90 == 1) {
                                        v91 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v91->vt->vf12__purecall(v91, v88);
                                    }
                                    v92 = (void *)(local_8a0 & 0xfffffffffffffffc);
                                    v93 = ((char *)(v92)) + 8;
                                    v94 = atomic_add32((uint64_t)v93, 0xffffffff);
                                    if (v94 == 1) {
                                        v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v95->vt->vf12__purecall(v95, v92);
                                    }
                                    v77 = ((struct class_146568df0 *)(*(ptr_u *)&local_8f8[8]));
                                    v78 = v77->f0x8_64;
                                    if ((int64_t)v80 > (int64_t)v78) goto continue_b300;
                                    v80 = v80 + 1;
                                    v96 = ((char *)((void *)v77)) + (*(uint64_u *)local_928 << 3) + 40;
                                    while (v80 <= v78) {
                                        if (*(uint64_u *)v96 != -2) break;
                                        v80 = v80 + 1;
                                        v96 = ((char *)(v96)) + 24;
                                    }
                                continue_b300:
                                    if (v77 == NULL) break;
                                }
                            }
                            *(uint32_u *)local_8d0 = 2;
                            *(ptr_u *)&local_8d0[8] = local_888;
                            *(uint64_u *)&local_8d0[16] = 1024;
                            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                            sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("              : {0}.")));
                            sub_14458f970(((struct class_146639ab0 *)(local_480)), &local_920);
                            sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                            sub_140d074e0(local_480, ((void *)("   ")));
                            if (*(int32_u *)a5 >= 1) {
                                v97 = 0;
                                do {
                                    v98 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                                    sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v98 + 12)), *(uint64_u *)v98 & 0x7fffffffffffffff);
                                    v99 = v97 + 1;
                                    v97 = v99;
                                } while (v97 < *(int32_u *)a5);
                            }
                            v100 = (struct s_1445d6a30_0 *)local_940;
                            sub_1445d6a30(v100, local_888, 0xffffffffffffffff);
                            sub_1445d6a30(v100, ((void *)(&g_14678d164)), 0xffffffffffffffff);
                            v101 = (void *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
                            v102 = ((char *)(v101)) + 8;
                            v103 = atomic_add32((uint64_t)v102, 0xffffffff);
                            if (v103 == 1) {
                                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v104->vt->vf12__purecall(v104, v101);
                            }
                            v105 = (void *)(local_920 & 0xfffffffffffffffc);
                            v106 = ((char *)(v105)) + 8;
                            v107 = atomic_add32((uint64_t)v106, 0xffffffff);
                            if (v107 == 1) {
                                v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v108->vt->vf12__purecall(v108, v105);
                            }
                        }
                        if (*(uint32_u *)local_8f8 != 6) {
                            if (v42) {
                                v109 = (uint64_t)&g_14678d1bb;
                            } else {
                                v110 = v5 & 3;
                                if (((uint8_t)v5 & 0x10) != 0) {
                                    if (v110 != 3) {
                                        if (((uint8_t)v5 & 2) != 0) {
                                            v109 = (uint64_t)"[Bold,Device]";
                                        } else {
                                            v111 = ((uint8_t)v5 & 1) == 0;
                                            v112 = (uint64_t)"[Italic,Device]";
                                            v113 = (uint64_t)"[Device]";
                                            v109 = v111 ? v113 : v112;
                                        }
                                    } else {
                                        v109 = (uint64_t)"[Bold,Italic,Device]";
                                    }
                                } else if (v110 != 3) {
                                    if (((uint8_t)v5 & 2) != 0) {
                                        v109 = (uint64_t)"[Bold]";
                                    } else {
                                        v114 = ((uint8_t)v5 & 1) == 0;
                                        v115 = (uint64_t)"[Italic]";
                                        v116 = (uint64_t)&g_14678d1bb;
                                        v109 = v114 ? v116 : v115;
                                    }
                                } else {
                                    v109 = (uint64_t)"[Bold,Italic]";
                                }
                            }
                            *(uint32_u *)local_8d0 = 2;
                            *(ptr_u *)&local_8d0[8] = local_888;
                            local_920 = v109;
                            *(uint64_u *)&local_8d0[16] = 1024;
                            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                            sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Exported      : \"{0}\" {1} not found.")));
                            sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                            sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                            sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                            sub_140d074e0(local_480, ((void *)("   ")));
                            if (*(int32_u *)a5 < 1) goto L_b208;
                            v117 = 0;
                            do {
                                v118 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                                sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v118 + 12)), *(uint64_u *)v118 & 0x7fffffffffffffff);
                                v119 = v117 + 1;
                                v117 = v119;
                            } while (v117 < *(int32_u *)a5);
                            goto L_b208;
                        }
                        if (v42) {
                            v120 = (uint64_t)&g_14678d1bb;
                        } else {
                            v121 = v5 & 3;
                            if (((uint8_t)v5 & 0x10) != 0) {
                                if (v121 != 3) {
                                    if (((uint8_t)v5 & 2) != 0) {
                                        v120 = (uint64_t)"[Bold,Device]";
                                    } else {
                                        v122 = ((uint8_t)v5 & 1) == 0;
                                        v123 = (uint64_t)"[Italic,Device]";
                                        v124 = (uint64_t)"[Device]";
                                        v120 = v122 ? v124 : v123;
                                    }
                                } else {
                                    v120 = (uint64_t)"[Bold,Italic,Device]";
                                }
                            } else if (v121 != 3) {
                                if (((uint8_t)v5 & 2) != 0) {
                                    v120 = (uint64_t)"[Bold]";
                                } else {
                                    v125 = ((uint8_t)v5 & 1) == 0;
                                    v126 = (uint64_t)"[Italic]";
                                    v127 = (uint64_t)&g_14678d1bb;
                                    v120 = v125 ? v127 : v126;
                                }
                            } else {
                                v120 = (uint64_t)"[Bold,Italic]";
                            }
                        }
                        *(uint32_u *)local_8d0 = 2;
                        *(ptr_u *)&local_8d0[8] = local_888;
                        local_920 = v120;
                        *(uint64_u *)&local_8d0[16] = 1024;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Exported      : \"{0}\" {1} found.")));
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                        sub_140d074e0(local_480, ((void *)("   ")));
                        if (*(int32_u *)a5 < 1) goto L_b208;
                        v128 = 0;
                        do {
                            v129 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                            sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v129 + 12)), *(uint64_u *)v129 & 0x7fffffffffffffff);
                            v130 = v128 + 1;
                            v128 = v130;
                        } while (v128 < *(int32_u *)a5);
                        goto L_b208;
                    }
                    if (v17 != 0) {
                        if (v42) {
                            v131 = (uint64_t)&g_14678d1bb;
                        } else {
                            v132 = v5 & 3;
                            if (((uint8_t)v5 & 0x10) != 0) {
                                if (v132 != 3) {
                                    if (((uint8_t)v5 & 2) != 0) {
                                        v131 = (uint64_t)"[Bold,Device]";
                                    } else {
                                        v133 = ((uint8_t)v5 & 1) == 0;
                                        v134 = (uint64_t)"[Italic,Device]";
                                        v135 = (uint64_t)"[Device]";
                                        v131 = v133 ? v135 : v134;
                                    }
                                } else {
                                    v131 = (uint64_t)"[Bold,Italic,Device]";
                                }
                            } else if (v132 != 3) {
                                if (((uint8_t)v5 & 2) != 0) {
                                    v131 = (uint64_t)"[Bold]";
                                } else {
                                    v136 = ((uint8_t)v5 & 1) == 0;
                                    v137 = (uint64_t)"[Italic]";
                                    v138 = (uint64_t)&g_14678d1bb;
                                    v131 = v136 ? v138 : v137;
                                }
                            } else {
                                v131 = (uint64_t)"[Bold,Italic]";
                            }
                        }
                        *(uint32_u *)local_8d0 = 2;
                        *(ptr_u *)&local_8d0[8] = local_888;
                        local_920 = v131;
                        *(uint64_u *)&local_8d0[16] = 1024;
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                        sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Imports       : \"{0}\" {1} import delegates to font library.")));
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                        sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                        sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                        sub_140d074e0(local_480, ((void *)("   ")));
                        if (*(int32_u *)a5 < 1) goto L_b208;
                        v139 = 0;
                        do {
                            v140 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                            sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v140 + 12)), *(uint64_u *)v140 & 0x7fffffffffffffff);
                            v141 = v139 + 1;
                            v139 = v141;
                        } while (v139 < *(int32_u *)a5);
                        goto L_b208;
                    }
                }
                if (v42) {
                    v142 = (uint64_t)&g_14678d1bb;
                } else {
                    v143 = v5 & 3;
                    if (((uint8_t)v5 & 0x10) != 0) {
                        if (v143 != 3) {
                            if (((uint8_t)v5 & 2) != 0) {
                                v142 = (uint64_t)"[Bold,Device]";
                            } else {
                                v144 = ((uint8_t)v5 & 1) == 0;
                                v145 = (uint64_t)"[Italic,Device]";
                                v146 = (uint64_t)"[Device]";
                                v142 = v144 ? v146 : v145;
                            }
                        } else {
                            v142 = (uint64_t)"[Bold,Italic,Device]";
                        }
                    } else if (v143 != 3) {
                        if (((uint8_t)v5 & 2) != 0) {
                            v142 = (uint64_t)"[Bold]";
                        } else {
                            v147 = ((uint8_t)v5 & 1) == 0;
                            v148 = (uint64_t)"[Italic]";
                            v149 = (uint64_t)&g_14678d1bb;
                            v142 = v147 ? v149 : v148;
                        }
                    } else {
                        v142 = (uint64_t)"[Bold,Italic]";
                    }
                }
                *(uint32_u *)local_8d0 = 2;
                *(ptr_u *)&local_8d0[8] = local_888;
                local_920 = v142;
                *(uint64_u *)&local_8d0[16] = 1024;
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Imports       : \"{0}\" {1} found in \"{2}\".")));
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                sub_14458f970(((struct class_146639ab0 *)(local_480)), local_8e8);
                sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                sub_140d074e0(local_480, ((void *)("   ")));
                if (*(int32_u *)a5 >= 1) {
                    v150 = 0;
                    do {
                        v151 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v151 + 12)), *(uint64_u *)v151 & 0x7fffffffffffffff);
                        v152 = v150 + 1;
                        v150 = v152;
                    } while (v150 < *(int32_u *)a5);
                }
            } else {
                if (v5 == 0) {
                    v153 = (uint64_t)&g_14678d1bb;
                } else {
                    v154 = v5 & 3;
                    if (((uint8_t)v5 & 0x10) != 0) {
                        if (v154 != 3) {
                            if (((uint8_t)v5 & 2) != 0) {
                                v153 = (uint64_t)"[Bold,Device]";
                            } else {
                                v155 = ((uint8_t)v5 & 1) == 0;
                                v156 = (uint64_t)"[Italic,Device]";
                                v157 = (uint64_t)"[Device]";
                                v153 = v155 ? v157 : v156;
                            }
                        } else {
                            v153 = (uint64_t)"[Bold,Italic,Device]";
                        }
                    } else if (v154 != 3) {
                        if (((uint8_t)v5 & 2) != 0) {
                            v153 = (uint64_t)"[Bold]";
                        } else {
                            v158 = ((uint8_t)v5 & 1) == 0;
                            v159 = (uint64_t)"[Italic]";
                            v160 = (uint64_t)&g_14678d1bb;
                            v153 = v158 ? v160 : v159;
                        }
                    } else {
                        v153 = (uint64_t)"[Bold,Italic]";
                    }
                }
                *(uint32_u *)local_8d0 = 2;
                *(ptr_u *)&local_8d0[8] = local_888;
                local_920 = v153;
                *(uint64_u *)&local_8d0[16] = 1024;
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->ctor(((struct s_140001830_35 *)(local_8d0)));
                sub_14547bc00(((struct s_140b5db40_0 *)(local_480)), ((void *)("Movie resource: \"{0}\" {1} found.")));
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_918);
                sub_1445b96e0(((struct class_146639ab0 *)(local_480)), &local_920);
                sub_140b5ca40(((struct class_146639ab0 *)(local_480)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_480))->dtor();
                sub_140d074e0(local_480, ((void *)("   ")));
                if (*(int32_u *)a5 >= 1) {
                    v161 = 0;
                    do {
                        v162 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_940)), ((void *)(v162 + 12)), *(uint64_u *)v162 & 0x7fffffffffffffff);
                        v163 = v161 + 1;
                        v161 = v163;
                    } while (v161 < *(int32_u *)a5);
                }
            }
        L_b208:
            v164 = (struct s_1445d6a30_0 *)local_940;
            sub_1445d6a30(v164, local_888, 0xffffffffffffffff);
            sub_1445d6a30(v164, ((void *)(&g_14678d164)), 0xffffffffffffffff);
            v7 = (struct s_14189e980_33 *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
            v165 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v165 == 1) {
                v166 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v166->vt->vf12__purecall(v166, v7);
                v7 = (struct s_14189e980_33 *)__clobbered_rdx;
            }
            v15 = ((struct class_146638560 *)(*(ptr_u *)local_930));
            a2 = (void *)local_938;
        }
        *(uint64_u *)local_8d0 = 0;
        if (v15 == NULL) {
            v167 = (struct class_146636ac0 *)a1->f0x78_64;
            v168 = (void *)a5;
            if (v167 == NULL) {
                v12 = ((struct class_146638560 *)(*(ptr_u *)local_910));
                goto L_b18;
            }
            v15 = (struct class_146638560 *)sub_1418a0e70(v167, a2, v5, local_8d0);
            if (v15 == NULL) {
                ((void (*)(FD_ANYARGS))sub_1418a0fb0)(v168, "Registered fonts: \"", a2, &g_14678a1d3, v5, " not found.",   &v15);
                v7 = (struct s_14189e980_33 *)__clobbered_rdx;
                v12 = ((struct class_146638560 *)(*(ptr_u *)local_910));
                goto L_b18;
            }
            v7 = (struct s_14189e980_33 *)__clobbered_rdx;
        }
        v169 = (struct s_14189e980_46 *)v15->f0x18_64;
        if ((v169->f0x1c_8 & 0x40) != 0) {
            v12 = ((struct class_146638560 *)(*(ptr_u *)local_910));
        } else {
            *(ptr_u *)local_930 = v15;
            if (((uint8_t)v5 & 3) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v169, 19))(v169)   == 0) {
                    if (*(uint64_u *)&local_8d0[24] != 0) {
                        *(uint64_u *)*(uint64_u *)&local_8d0[24] = *(uint64_u *)local_930;
                    }
                    if (v8 == NULL) {
                        v12 = NULL;
                        break;
                    }
                    *(uint64_u *)(v8->f0x0_64 + 16) = 0;
                    sub_145878cb0(((char *)((void *)a1)) + 16, v8);
                    v12 = NULL;
                    break;
                }
            }
            v170 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12 = (struct class_146638560 *)v170->vt->vf10__purecall(v170, 64, 0);
            if (v12 == NULL) {
                v15 = v12;
            } else {
                v171 = *(uint64_u *)&local_910[8];
                local_940 = *(uint64_u *)local_8d0;
                ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(((struct class_146635ac0 *)(v171)), ((struct class_146568df0 *)(*(uint64_u *)(*(uint64_u *)local_930 + 24))), a2, 0, 0);
                v172 = local_940;
                v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                if (v172 != 0) {
                    sub_1407d50f0(((struct class_146568df0 *)(local_940)));
                    v172 = local_940;
                }
                v12->f0x38_64 = v172;
                v15 = (struct class_146638560 *)&g_146638560;
            }
            *(ptr_u *)local_910 = v12;
            v7 = (struct s_14189e980_33 *)__clobbered_rdx;
        }
    L_b18:
        if (v8 != NULL) {
            if (v12 == NULL) {
                v8->f0x8_8 = 1;
                v173 = (struct s_14189e980_36 *)v8->f0x0_64;
                sub_14503e5b0(((struct class_146568df0 *)(v173)));
                v12 = (struct class_146638560 *)v8->f0x0_64;
                break;
            }
            *(uint64_u *)(v8->f0x0_64 + 16) = 0;
            sub_145878cb0(((char *)((void *)a1)) + 16, v8);
            v15 = (struct class_146638560 *)sub_1445b97b0(((char *)((void *)a1)) + 16, local_910);
            if ((int64_t)v15 > -1) {
                v174 = (struct s_14189e980_34 *)a1->f0x10_64;
                v12->f0x10_64 = 0;
                v175 = (uint64_t)v15 << 5;
                sub_14503e5c0(((struct class_146568df0 *)(v12)));
                v176 = (uint64_t)v174 + v175 + 32;
                sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)v176)));
                v12 = ((struct class_146638560 *)(*(ptr_u *)v176));
                break;
            }
            v177 = *(uint64_u *)&local_8e8[16];
            local_940 = (uint64_t)a2;
            v7 = (struct s_14189e980_33 *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v177 != 0));
            v178 = v5;
            v179 = 0x3f800000;
            v180 = 0;
            v181 = (void *)a5;
        } else {
            if (*(uint64_u *)&local_8d0[40] == 0 || v12 != NULL) {
                local_940 = (uint64_t)a2;
                v178 = v5;
                v182 = 0;
                v179 = 0x3f800000;
                v180 = 0;
            } else {
                v183 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 80));
                v15 = (struct class_146638560 *)sub_1418a11a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_8d0[40] + 24))), ((struct s_1400095e0_35 *)(v183)), a2);
                if ((uint8_t)(uint64_t)v15 == 0) {
                    local_940 = (uint64_t)a2;
                    v7 = (struct s_14189e980_33 *)__clobbered_rdx;
                    v12 = NULL;
                    v178 = v5;
                    v182 = 0;
                    v179 = 0x3f800000;
                    v180 = 0;
                } else {
                    v184 = a5;
                    v185 = v5 & 3;
                    if (v185 != 0) {
                        if (v185 != 2) {
                            if (v185 != 1) {
                                v183 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 104));
                                v186 = v5 & 0xfffffffc;
                            } else {
                                v183 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 96));
                                v186 = v5 & 0xfffffffe;
                            }
                        } else {
                            v183 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 88));
                            v186 = v5 & 0xfffffffd;
                        }
                    } else {
                        v186 = v5;
                    }
                    v187 = a1->f0x70_64;
                    v188 = v183->f0x0_64;
                    *(uint32_u *)local_928 = ~v186 & v5;
                    v189 = (void *)((v188 & 0xfffffffffffffffc) + 12);
                    local_940 = (uint64_t)v189;
                    if (v184 != 0) {
                        v190 = *(uint64_u *)&g_14abcc310;
                        *(uint32_u *)local_930 = v186;
                        sub_1445d62e0(((struct s_140b5ca60_32 *)(local_888)), v190);
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), ((void *)("Applying FontMap: \"")), 0xffffffffffffffff);
                        local_938 = (uint64_t)a2;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), a2, 0xffffffffffffffff);
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), ((void *)("\"  mapped to \"")), 0xffffffffffffffff);
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), v189, 0xffffffffffffffff);
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), ((void *)(&g_14678a1d3)), 0xffffffffffffffff);
                        if (*(uint32_u *)local_930 == 0) {
                            v191 = (void *)&g_14678d1bb;
                        } else {
                            v192 = *(uint32_u *)local_930;
                            v193 = v192 & 3;
                            if (((uint8_t)v192 & 0x10) != 0) {
                                if (v193 != 3) {
                                    if ((*(uint8_t *)local_930 & 2) != 0) {
                                        v191 = (void *)"[Bold,Device]";
                                    } else {
                                        v194 = (*(uint8_t *)local_930 & 1) == 0;
                                        v195 = (void *)"[Italic,Device]";
                                        v196 = (void *)"[Device]";
                                        v191 = v194 ? v196 : v195;
                                    }
                                } else {
                                    v191 = (void *)"[Bold,Italic,Device]";
                                }
                            } else if (v193 != 3) {
                                if ((*(uint8_t *)local_930 & 2) != 0) {
                                    v191 = (void *)"[Bold]";
                                } else {
                                    v197 = (*(uint8_t *)local_930 & 1) == 0;
                                    v198 = (void *)"[Italic]";
                                    v199 = (void *)&g_14678d1bb;
                                    v191 = v197 ? v199 : v198;
                                }
                            } else {
                                v191 = (void *)"[Bold,Italic]";
                            }
                        }
                        v200 = (void *)a5;
                        v201 = ((char *)(v200)) + 8;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(local_888)), v191, 0xffffffffffffffff);
                        v202 = *(uint64_u *)local_888;
                        v203 = (void *)(v202 != 0 ? v202 : (uint64_t)&g_14678d1bb);
                        sub_140d074e0(local_480, ((void *)("   ")));
                        if (*(int32_u *)v200 >= 1) {
                            v204 = 0;
                            do {
                                v205 = *(uint64_u *)local_480 & 0xfffffffffffffffc;
                                sub_1445d6a30(((struct s_140b5ca60_32 *)(v201)), ((void *)(v205 + 12)), *(uint64_u *)v205 & 0x7fffffffffffffff);
                                v206 = v204 + 1;
                                v204 = v206;
                            } while (v204 < *(int32_u *)a5);
                        }
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(v201)), v203, 0xffffffffffffffff);
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(v201)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
                        v207 = (void *)(*(uint64_u *)local_480 & 0xfffffffffffffffc);
                        v208 = ((char *)(v207)) + 8;
                        v209 = atomic_add32((uint64_t)v208, 0xffffffff);
                        if (v209 == 1) {
                            v210 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v210->vt->vf12__purecall(v210, v207);
                        }
                        ((void (*)(FD_ANYARGS))sub_1445d6390)(*(uint64_u *)local_888,   &v15);
                        v12 = NULL;
                        v178 = *(uint32_u *)local_930;
                        a2 = (void *)local_938;
                    } else {
                        *(ptr_u *)local_888 = v189;
                        *(uint32_u *)&local_888[8] = v186;
                        v15 = (struct class_146638560 *)sub_1418a0d20(((char *)((void *)a1)) + 16, ((struct s_140004ce0_1 *)(local_888)));
                        if ((int64_t)v15 > -1) {
                            v211 = (struct s_14189e980_34 *)a1->f0x10_64;
                            local_938 = (uint64_t)a2;
                            v212 = (uint64_t)v211 + ((uint64_t)v15 << 5) + 32;
                            v213 = ((struct s_14189e980_47 *)(*(ptr_u *)v212));
                            v214 = v213->f0x28_f32;
                            v215 = f32_unordered(v214, as_f32((uint32_t)v187));
                            if (!f32_lessgreater(v214, as_f32((uint32_t)v187)) && !v215) {
                                v216 = v213->f0x2c_f32;
                                if (!f32_lessgreater(v216, as_f32((uint32_t)(v187 >> 32))) && !f32_unordered(v216, as_f32((uint32_t)(v187 >> 32)))) {
                                    sub_14503e5b0(((struct class_146568df0 *)(v213)));
                                    v12 = ((struct class_146638560 *)(*(ptr_u *)v212));
                                    break;
                                }
                            }
                            v217 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v12 = (struct class_146638560 *)v217->vt->vf10__purecall(v217, 64, 0);
                            v218 = ((struct s_14189e980_48 *)(*(ptr_u *)v212));
                            v219 = (struct s_1407d50f0_0 *)v218->f0x38_64;
                            ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(a1, ((struct class_146568df0 *)(v218->f0x30_64)), ((void *)(local_938)), v5, *(uint32_u *)local_928);
                            v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                            if (v219 != NULL) {
                                sub_1407d50f0(v219);
                            }
                            v12->f0x38_64 = (uint64_t)v219;
                            a2 = (void *)local_938;
                            *(ptr_u *)local_910 = v12;
                            v12->f0x28_64 = v187;
                            v15 = (struct class_146638560 *)&g_146638560;
                        } else {
                            v12 = NULL;
                        }
                        v178 = v186;
                    }
                    v7 = (struct s_14189e980_33 *)__clobbered_rdx;
                    v182 = *(uint32_u *)local_928;
                    v179 = v187;
                    v180 = (uint32_t)(v187 >> 32);
                }
            }
            v220 = *(ptr_u *)&local_8e8[16];
            v221 = v220 != NULL;
            v7 = (struct s_14189e980_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | v221);
            if (v12 != NULL) {
                v181 = (void *)a5;
            } else if (v220 == NULL) {
                v181 = (void *)a5;
            } else {
                *(uint128_t *)local_888 = 0;
                *(uint8_t *)local_928 = v221;
                *(uint32_u *)local_930 = v178;
                v222 = a1->f0x40_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v220, 1))(v220, local_888, local_940, v178, a1->f0x30_64, v222 == 0 ? v222 : v222 + 16, a1->f0x38_64)   == 0) {
                    local_938 = (uint64_t)a2;
                    v223 = (uint64_t)" not found.";
                    v12 = NULL;
                } else {
                    if (v182 != 0) {
                        *(ptr_u *)local_480 = a2;
                        *(uint32_u *)&local_480[8] = v182;
                        v224 = sub_1418a0d20(((char *)((void *)a1)) + 16, ((struct s_140004ce0_1 *)(local_480)));
                        if (v224 > -1) {
                            v225 = a1->f0x10_64 + (v224 << 5) + 32;
                            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)v225)));
                            v12 = ((struct class_146638560 *)(*(ptr_u *)v225));
                            sub_1418a0e40(((struct s_1418a0e40_0 *)(local_888)));
                            break;
                        }
                        v226 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v12 = (struct class_146638560 *)v226->vt->vf10__purecall(v226, 64, 0);
                        v227 = ((struct class_146568df0 *)(*(ptr_u *)(*(uint64_u *)&local_888[8] + 24)));
                        local_938 = *(uint64_u *)local_888;
                        ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(((struct class_146635ac0 *)(*(uint64_u *)&local_910[8])), v227, a2, 0, v182);
                        v228 = local_938;
                        v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                        if (v228 != 0) {
                            sub_1407d50f0(((struct class_146568df0 *)(local_938)));
                            v228 = local_938;
                        }
                        v12->f0x38_64 = v228;
                        *(ptr_u *)local_910 = v12;
                        v12->f0x28_32 = v179;
                        v12->f0x2c_32 = v180;
                        v181 = (void *)a5;
                        sub_1418a0fb0(v181, ((void *)("Searching FontLib: \"")), a2, ((void *)("\" ")), v182, ((uint64_t)(" found.")));
                        ((void (*)(FD_ANYARGS))sub_1418a0e40)(local_888,   &v15);
                        v178 = *(uint32_u *)local_930;
                        v7 = (struct s_14189e980_33 *)((__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_928);
                        goto L_b37;
                    }
                    v229 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12 = (struct class_146638560 *)v229->vt->vf10__purecall(v229, 64, 0);
                    v230 = ((struct s_1407199e0_32 *)(*(ptr_u *)&local_888[8]));
                    v231 = *(uint64_u *)&local_910[8];
                    v232 = ((struct class_146568df0 *)(*(ptr_u *)local_888));
                    local_938 = (uint64_t)a2;
                    ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(((struct class_146635ac0 *)(v231)), ((struct class_146568df0 *)(v230->f0x18_64)), a2, 0, 0);
                    v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                    if (v232 != NULL) {
                        sub_1407d50f0(v232);
                    }
                    v12->f0x38_64 = (uint64_t)v232;
                    *(ptr_u *)local_910 = v12;
                    v12->f0x28_32 = v179;
                    v12->f0x2c_32 = v180;
                    v223 = (uint64_t)" found.";
                }
                v181 = (void *)a5;
                v233 = *(uint32_u *)local_930;
                sub_1418a0fb0(v181, ((void *)("Searching FontLib: \"")), ((void *)(local_940)), ((void *)("\" ")), v233, v223);
                ((void (*)(FD_ANYARGS))sub_1418a0e40)(local_888,   &v15);
                a2 = (void *)local_938;
                v178 = v233;
                v7 = (struct s_14189e980_33 *)((__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_928);
            }
        }
    L_b37:
        v234 = *(uint64_u *)&local_8e8[8];
        v235 = (v181 == NULL) | *(uint8_t *)&local_910[16];
        if ((v235 & 1) == 0 && v12 == NULL) {
            if ((uint8_t)(uint64_t)v7 == 0 && *(uint32_u *)local_8f8 == 2) {
                local_938 = (uint64_t)a2;
                v236 = (void *)a5;
                *(uint8_t *)local_928 = (uint8_t)(uint64_t)v7;
                *(uint32_u *)local_930 = v178;
                *(ptr_u *)&local_910[16] = ((char *)(v236)) + 8;
                sub_140d074e0(local_888, ((void *)("   ")));
                if (*(int32_u *)v236 >= 1) {
                    v237 = 0;
                    do {
                        v238 = *(uint64_u *)local_888 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(*(uint64_u *)&local_910[16])), ((void *)(v238 + 12)), *(uint64_u *)v238 & 0x7fffffffffffffff);
                        v239 = v237 + 1;
                        v237 = v239;
                    } while (v237 < *(int32_u *)a5);
                }
                v240 = ((struct s_140b5ca60_32 *)(*(ptr_u *)&local_910[16]));
                sub_1445d6a30(v240, ((void *)("FontLib not installed.")), 0xffffffffffffffff);
                v15 = (struct class_146638560 *)sub_1445d6a30(v240, ((void *)(&g_14678d164)), 0xffffffffffffffff);
                v241 = (struct s_14189e980_49 *)(*(uint64_u *)local_888 & 0xfffffffffffffffc);
                v242 = atomic_add32((uint64_t)&v241->f0x8_32, 0xffffffff);
                if (v242 == 1) {
                    v243 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15 = (struct class_146638560 *)v243->vt->vf12__purecall(v243, v241);
                    v241 = (struct s_14189e980_49 *)__clobbered_rdx;
                }
                v234 = *(uint64_u *)&local_8e8[8];
                a2 = (void *)local_938;
                v178 = *(uint32_u *)local_930;
                v7 = (struct s_14189e980_33 *)(((uint64_t)v241 & 0xffffffffffffff00) | *(uint8_t *)local_928);
            }
        }
        v244 = v12 != NULL;
        if (v244 || v234 == 0) {
            v245 = (struct s_14189e980_39 *)(((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)v244);
            if (((v235 | v244) & 1) == 0 && v234 == 0 && *(uint32_u *)local_8f8 == 2) {
                v246 = (void *)a5;
                *(uint8_t *)local_928 = (uint8_t)(uint64_t)v7;
                local_938 = (uint64_t)a2;
                *(uint32_u *)local_930 = v178;
                v247 = ((char *)(v246)) + 8;
                sub_140d074e0(local_888, ((void *)("   ")));
                if (*(int32_u *)v246 >= 1) {
                    v248 = 0;
                    do {
                        v249 = *(uint64_u *)local_888 & 0xfffffffffffffffc;
                        sub_1445d6a30(((struct s_140b5ca60_32 *)(v247)), ((void *)(v249 + 12)), *(uint64_u *)v249 & 0x7fffffffffffffff);
                        v250 = v248 + 1;
                        v248 = v250;
                    } while (v248 < *(int32_u *)a5);
                }
                sub_1445d6a30(((struct s_140b5ca60_32 *)(v247)), ((void *)("FontProvider not installed.")), 0xffffffffffffffff);
                v245 = (struct s_14189e980_39 *)sub_1445d6a30(((struct s_140b5ca60_32 *)(v247)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
                v251 = (struct s_14189e980_33 *)(*(uint64_u *)local_888 & 0xfffffffffffffffc);
                v252 = atomic_add32((uint64_t)&v251->f0x8_32, 0xffffffff);
                if (v252 == 1) {
                    v253 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v245 = (struct s_14189e980_39 *)v253->vt->vf12__purecall(v253, v251);
                    v251 = (struct s_14189e980_33 *)__clobbered_rdx;
                }
                v178 = *(uint32_u *)local_930;
                v7 = (struct s_14189e980_33 *)(((uint64_t)v251 & 0xffffffffffffff00) | *(uint8_t *)local_928);
                a2 = (void *)local_938;
            }
        } else {
            v245 = (struct s_14189e980_39 *)a1->f0x30_64;
            local_938 = (uint64_t)a2;
            v254 = v178;
            v255 = (struct s_141661c00_0 *)a1->f0x38_64;
            *(uint8_t *)local_928 = (uint8_t)(uint64_t)v7;
            if (((uint64_t)v245 | (uint64_t)v255) != 0) {
                if (v245 != NULL) {
                    v255 = ((struct s_141661c00_0 *)(*(ptr_u *)(v245->f0x28_64 + 40)));
                }
                v256 = (struct s_14189e980_51 *)sub_1445b98b0(((void *)(local_940)), (uint32_t)v178, ((struct class_146568df0 *)(*(uint64_u *)&local_8e8[8])), v255);
                if (v256 != NULL) {
                    sub_1418a0fb0(((void *)(a5)), ((void *)("Searching FontProvider: \"")), ((void *)(local_940)), ((void *)("\" ")), (uint32_t)v178, ((uint64_t)(" found.")));
                    v257 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12 = (struct class_146638560 *)v257->vt->vf10__purecall(v257, 64, 0);
                    ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(((struct class_146635ac0 *)(*(uint64_u *)&local_910[8])), ((struct class_146568df0 *)(v256->f0x18_64)), ((void *)(local_938)), 0, 0);
                    v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                    v12->f0x38_64 = 0;
                    *(ptr_u *)local_910 = v12;
                    v12->f0x28_32 = v179;
                    v12->f0x2c_32 = v180;
                    sub_140d07710(((struct class_146568df0 *)(v256)));
                    goto L_b49;
                }
                ((void (*)(FD_ANYARGS))sub_1418a0fb0)(a5, "Searching FontProvider: \"", local_940, "\" ", (uint32_t)v178, " not found.",   &v245);
                v258 = (struct s_14189e980_33 *)__clobbered_rdx;
                v12 = NULL;
                v7 = (struct s_14189e980_33 *)(((uint64_t)v258 & 0xffffffffffffff00) | *(uint8_t *)local_928);
                v178 = v254;
                a2 = (void *)local_938;
            } else {
                v12 = NULL;
                v7 = (struct s_14189e980_33 *)(((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)local_928);
                v178 = v254;
                a2 = (void *)local_938;
            }
        }
        v259 = (v12 == NULL) & (uint8_t)(uint64_t)v7;
        if (v259 != 1) {
            v260 = ((uint64_t)v245 & 0xffffffffffffff00) | v259;
        } else {
            v261 = (uint32_t)v178 & 0x10;
            if (v261 != 0) {
                v262 = (uint32_t)v178 & 0xffffffef;
                *(uint128_t *)local_888 = 0;
                *(uint32_u *)local_930 = v262;
                v263 = a1->f0x40_64;
                v264 = *(ptr_u *)&local_8e8[16];
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v264, 1))(v264, local_888, local_940, v262, a1->f0x30_64, v263 == 0 ? v263 : v263 + 16, 0)   == 0) {
                    v265 = (uint64_t)" not found.";
                    v12 = NULL;
                } else {
                    v266 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v12 = (struct class_146638560 *)v266->vt->vf10__purecall(v266, 64, 0);
                    v267 = ((struct class_146568df0 *)(*(ptr_u *)local_888));
                    ((struct class_146638568 *)((struct class_146638568 *)v12))->ctor(((struct class_146635ac0 *)(*(uint64_u *)&local_910[8])), ((struct class_146568df0 *)(*(uint64_u *)(*(uint64_u *)&local_888[8] + 24))), a2, 16, 0);
                    v12->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
                    if (v267 != NULL) {
                        sub_1407d50f0(v267);
                    }
                    v12->f0x38_64 = (uint64_t)v267;
                    *(ptr_u *)local_910 = v12;
                    v12->f0x28_32 = v179;
                    v12->f0x2c_32 = v180;
                    v265 = (uint64_t)" found.";
                }
                sub_1418a0fb0(((void *)(a5)), ((void *)("Searching FontLib without [Device] flag: \"")), ((void *)(local_940)), ((void *)("\" ")), *(uint32_u *)local_930, v265);
                ((void (*)(FD_ANYARGS))sub_1418a0e40)(local_888,   &v260);
                v7 = (struct s_14189e980_33 *)__clobbered_rdx;
            } else {
                v260 = v261;
            }
        }
        if (v12 != NULL) goto L_b49;
        if (((uint8_t)v5 & 0x10) == 0) {
            if (a5 == 0) {
                v12 = NULL;
                break;
            }
            v268 = (void *)a5;
            *(uint32_u *)v268 = *(uint32_u *)v268 - v6;
            v12 = NULL;
            break;
        }
        if (a5 == 0) goto continue_b128;
        v269 = (void *)a5;
        v270 = ((char *)(v269)) + 8;
        sub_140d074e0(local_888, ((void *)("   ")));
        if (*(int32_u *)v269 >= 1) {
            v271 = 0;
            do {
                v272 = *(uint64_u *)local_888 & 0xfffffffffffffffc;
                sub_1445d6a30(((struct s_140b5ca60_32 *)(v270)), ((void *)(v272 + 12)), *(uint64_u *)v272 & 0x7fffffffffffffff);
                v273 = v271 + 1;
                v271 = v273;
            } while (v271 < *(int32_u *)a5);
        }
        sub_1445d6a30(((struct s_140b5ca60_32 *)(v270)), ((void *)("Searching again without [Device] flag:")), 0xffffffffffffffff);
        v260 = ((uint64_t)(sub_1445d6a30(((struct s_140b5ca60_32 *)(v270)), ((void *)(&g_14678d164)), 0xffffffffffffffff)));
        v7 = (struct s_14189e980_33 *)(*(uint64_u *)local_888 & 0xfffffffffffffffc);
        v274 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v274 == 1) {
            v275 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v260 = v275->vt->vf12__purecall(v275, v7);
            v7 = (struct s_14189e980_33 *)__clobbered_rdx;
        }
    continue_b128:
        v1 = (void *)a5;
        a4 = *(uint64_u *)&local_8d0[24];
        *(uint64_u *)&local_8e8[16] = 0;
        *(uint64_u *)&local_8e8[8] = 0;
        v276 = a3 & 0xffffffef;
        *(uint64_u *)&local_910[16] = (v260 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_898[8] = v276;
        v5 = v276;
    }
L_b6:
    v277 = (void *)(*(uint64_u *)local_8e8 & 0xfffffffffffffffc);
    v278 = ((char *)(v277)) + 8;
    v279 = atomic_add32((uint64_t)v278, 0xffffffff);
    if (v279 == 1) {
        v280 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v280->vt->vf12__purecall(v280, v277);
    }
    v281 = ((struct s_140007210_32 *)(*(ptr_u *)&local_8f8[8]));
    if (v281 == NULL) {
        return (void *)v12;
    }
    v282 = v281->f0x8_64;
    v283 = 16;
    v284 = 0;
    do {
        v285 = *(uint64_u *)&local_8f8[8] + v283;
        if (*(uint64_u *)v285 == -2) goto continue_b103;
        v286 = (void *)(*(uint64_u *)(v285 + 16) & 0xfffffffffffffffc);
        v287 = ((char *)(v286)) + 8;
        v288 = atomic_add32((uint64_t)v287, 0xffffffff);
        if (v288 == 1) {
            v289 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v289->vt->vf12__purecall(v289, v286);
        }
        *(uint64_u *)v285 = 0xfffffffffffffffe;
    continue_b103:
        v284 = v284 + 1;
        v283 = v283 + 24;
    } while (v284 <= v282);
    v290 = *(uint64_u *)&local_8f8[8];
    if (v290 != 0) {
        v291 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v291->vt->vf12__purecall(v291, v290);
    }
    return (void *)v12;
L_b49:
    v292 = (void *)a5;
    if (v292 != NULL) {
        *(uint32_u *)v292 = *(uint32_u *)v292 - v6;
        goto L_b6;
    }
    v293 = v12->f0x20_64 & 0xfffffffffffffffc;
    if ((*(uint64_u *)v293 & 0x7fffffffffffffff) == 0) {
        v294 = (struct s_14189e980_43 *)v12->f0x30_64;
        v295 = (void *)VCALL(v294, 1)(v294);
    } else {
        v295 = (void *)(v293 + 12);
    }
    v296 = v12->f0x18_32 | *(uint32_u *)(v12->f0x30_64 + 28) | v12->f0x1c_32;
    v297 = (v296 & 3) ^ sub_1454c8ab0(v295, strlen(v295));
    v298 = (struct s_14189e980_34 *)a1->f0x10_64;
    if (v298 == NULL) {
        v299 = 8;
        sub_1418a2420(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((void *)(v299)));
        v298 = (struct s_14189e980_34 *)a1->f0x10_64;
        v300 = v298->f0x0_64;
        v301 = v298->f0x8_64;
    } else {
        v300 = v298->f0x0_64;
        v301 = v298->f0x8_64;
        if (v300 * 5 > (v301 << 2) + 4) {
            v302 = (v301 + 1) << 1;
            sub_1418a2420(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 16, ((void *)(v302)));
            v298 = (struct s_14189e980_34 *)a1->f0x10_64;
            v300 = v298->f0x0_64;
            v301 = v298->f0x8_64;
        }
    }
    v303 = v297 & v301;
    v298->f0x0_64 = v300 + 1;
    v304 = ((char *)((void *)v298)) + (v303 << 5);
    v305 = ((char *)(v304)) + 16;
    v306 = *(uint64_u *)v305;
    if (v306 != -2) {
        v307 = ((char *)((void *)v298)) + 16;
        v308 = v303;
        do {
            v308 = (v308 + 1) & v301;
            v309 = ((char *)(v307)) + (v308 << 5);
        } while (*(uint64_u *)v309 != -2);
        v310 = *(uint64_u *)(((char *)(v304)) + 24);
        if (v310 != v303) {
            v311 = v310;
            do {
                v312 = ((char *)(v307)) + (v311 << 5);
                v311 = *(uint64_u *)v312;
            } while (v311 != v303);
            *(uint64_u *)v309 = v306;
            *(uint64_u *)(((char *)(v309)) + 8) = v310;
            *(uint128_u *)(((char *)(v309)) + 16) = *(uint128_u *)(((char *)(v304)) + 32);
            *(uint64_u *)v312 = v308;
            v308 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v309 = v306;
            *(uint64_u *)(((char *)(v309)) + 8) = v303;
            *(uint128_u *)(((char *)(v309)) + 16) = *(uint128_u *)(((char *)(v304)) + 32);
        }
        *(ptr_u *)(((char *)(v304)) + 32) = v12;
        *(uint8_t *)(((char *)(v304)) + 40) = 0;
        *(uint64_u *)v305 = v308;
    } else {
        *(uint64_u *)v305 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v304)) + 32) = v12;
        *(uint8_t *)(((char *)(v304)) + 40) = 0;
    }
    *(uint64_u *)(((char *)(v304)) + 24) = v303;
    goto L_b6;
}

uint64_t sub_1418a0d20(void *a1, struct s_1418a0d20_1 *a2)
{
    struct s_1418a0d20_32 *v1;
    void *v2, *v6, *v15, *v18;
    uint32_t v3, v11, v13, v14;
    uint64_t v4, v5, v8, v9, v16, v17, v19;
    struct s_1418a0d20_33 *v7;
    struct s_1418a0d20_34 *v10;
    struct s_1418a0d20_35 *v12;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = a2->f0x8_32;
    v4 = sub_1454c8ab0(v2, strlen(v2));
    v5 = ((v3 & 3) ^ v4) & v1->f0x8_64;
    v6 = ((char *)((void *)v1)) + (v5 << 5);
    v7 = ((struct s_1418a0d20_33 *)(((char *)(v6)) + 16));
    if (v7->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (*(uint64_u *)(((char *)(v6)) + 24) != v5) {
        return 0xffffffffffffffff;
    }
    v8 = v5;
    v9 = v5;
    for (;;) {
        if (v8 == v5) {
            v10 = (struct s_1418a0d20_34 *)v7->f0x10_64;
            v11 = a2->f0x8_32;
            v12 = (struct s_1418a0d20_35 *)v10->f0x30_64;
            v13 = v11 & 0x300;
            v14 = (uint32_t)((v11 & 0x10) + (uint64_t)(v13 != 0 ? 768 : v13) + 3) & (v10->f0x18_32 | v12->f0x1c_32 | v10->f0x1c_32);
            if (v14 == (v11 & 0x313)) {
                v15 = (void *)a2->f0x0_64;
                v16 = v10->f0x20_64 & 0xfffffffffffffffc;
                v17 = *(uint64_u *)v16 << 1;
                if (v17 == 0) {
                    v18 = (void *)VCALL(v12, 1)(v12, v15, v17, v14);
                } else {
                    v18 = (void *)(v16 + 12);
                }
                if ((uint32_t)sub_140b83810(v18, v15) == 0) {
                    return v9;
                }
            }
        }
        v9 = v7->f0x0_64;
        if (v9 == -1) break;
        v19 = *(uint64_u *)a1 + (v9 << 5);
        v8 = *(uint64_u *)(v19 + 24);
        v7 = (struct s_1418a0d20_33 *)(v19 + 16);
    }
    return 0xffffffffffffffff;
}

void sub_1418a0e40(struct s_1418a0e40_0 *a1)
{
    struct s_140d07710_0 *v1;
    struct s_140d07710_0 *v2;

    v1 = (struct s_140d07710_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    v2 = (struct s_140d07710_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_140d07710(v2); return;
}

void *sub_1418a0e70(struct class_146636ac0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x52f0_64;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_145f1a9b0(((struct s_141af5080_35 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x52e8_64 + v2) + 24))), a2, a3) != 0) break;
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v1 == v3) {
                return NULL;
            }
        }
        v4 = v3 << 4;
        *(uint64_u *)a4 = *(uint64_u *)(a1->f0x52e8_64 + v4);
        v5 = *(ptr_u *)(a1->f0x52e8_64 + v4 + 8);
    } else {
        v5 = NULL;
    }
    return v5;
}

struct class_146638568 *class_146638568::ctor(struct class_146635ac0 *a2, struct class_146568df0 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    v3 = ((char *)((void *)this)) + 32;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146638568_vtbl *)((void *)&g_146638568));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v2;
    sub_140eb6650(v3);
    this->f0x28_64 = 0x3f800000;
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    this->f0x30_64 = (uint64_t)a3;
    if (a4 != NULL) {
        if ((uint32_t)sub_140b83810(((void *)(VCALL(a3, 1)(a3, a2, &g_146638568, v1))), a4) != 0) {
            sub_140ebba60(((struct s_140343780_0 *)(v3)), a4);
        }
    }
    return this;
}

void sub_1418a0fb0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v7, *v9, *v10, *v12, *v13, *v17, *v18, *v19;
    uint32_t v2, v4, v20;
    bool v5, v8;
    uint64_t v11, v15;
    int32_t v14, v16;
    struct class_14663bde0 *v21;
    uint64_t local_70;
    uint64_t local_68;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a6;
    v2 = a5;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_68)), *(uint64_u *)&g_14abcc310);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), a2, 0xffffffffffffffff);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), a3, 0xffffffffffffffff);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), a4, 0xffffffffffffffff);
    if (v2 == 0) {
        v3 = (void *)&g_14678d1bb;
    } else {
        v4 = v2 & 3;
        if (((uint8_t)v2 & 0x10) != 0) {
            if (v4 != 3) {
                if (((uint8_t)v2 & 2) != 0) {
                    v3 = (void *)"[Bold,Device]";
                } else {
                    v5 = ((uint8_t)v2 & 1) == 0;
                    v6 = (void *)"[Italic,Device]";
                    v7 = (void *)"[Device]";
                    v3 = v5 ? v7 : v6;
                }
            } else {
                v3 = (void *)"[Bold,Italic,Device]";
            }
        } else if (v4 != 3) {
            if (((uint8_t)v2 & 2) != 0) {
                v3 = (void *)"[Bold]";
            } else {
                v8 = ((uint8_t)v2 & 1) == 0;
                v9 = (void *)"[Italic]";
                v10 = (void *)&g_14678d1bb;
                v3 = v8 ? v10 : v9;
            }
        } else {
            v3 = (void *)"[Bold,Italic]";
        }
    }
    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), v3, 0xffffffffffffffff);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_68)), v1, 0xffffffffffffffff);
    v11 = local_68;
    v12 = (void *)(v11 != 0 ? v11 : (uint64_t)&g_14678d1bb);
    sub_140d074e0(&local_70, ((void *)("   ")));
    if (*(int32_u *)a1 >= 1) {
        v13 = ((char *)(a1)) + 8;
        v14 = 0;
        do {
            v15 = local_70 & 0xfffffffffffffffc;
            sub_1445d6a30(((struct s_140b5ca60_32 *)(v13)), ((void *)(v15 + 12)), *(uint64_u *)v15 & 0x7fffffffffffffff);
            v16 = v14 + 1;
            v14 = v16;
        } while (v14 < *(int32_u *)a1);
    }
    v17 = ((char *)(a1)) + 8;
    sub_1445d6a30(((struct s_140b5ca60_32 *)(v17)), v12, 0xffffffffffffffff);
    sub_1445d6a30(((struct s_140b5ca60_32 *)(v17)), ((void *)(&g_14678d164)), 0xffffffffffffffff);
    v18 = (void *)(local_70 & 0xfffffffffffffffc);
    v19 = ((char *)(v18)) + 8;
    v20 = atomic_add32((uint64_t)v19, 0xffffffff);
    if (v20 == 1) {
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v21->vt->vf12__purecall(v21, v18);
    }
    sub_1445d6390(local_68);
    return;
}

int8_t sub_1418a11a0(void *a1, struct s_1418a11a0_1 *a2, void *a3)
{
    struct s_1418a11a0_32 *v1;
    uint64_t v2, v4, v5, v10;
    int64_t v3, v6, v9;
    void *v7, *v11, *v12, *v13, *v16;
    struct s_1418a11a0_33 *v8;
    uint32_t v14;
    struct class_14663bde0 *v15;
    uint64_t local_40;

    if (a1 == NULL) {
        return 0;
    }
    sub_140d074e0(&local_40, a3);
    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    v2 = local_40;
    if (v1 == NULL) {
        v3 = 0xffffffffffffffff;
        v1 = NULL;
    } else {
        v4 = v2 & 0xfffffffffffffffc;
        v5 = sub_1454c8ab0(((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff);
        v6 = v5 & v1->f0x8_64;
        v7 = ((char *)((void *)v1)) + (v6 << 6);
        v8 = ((struct s_140014c50_0 *)(((char *)(v7)) + 16));
        if (v8->f0x0_64 == -2) {
            v3 = 0xffffffffffffffff;
        } else if (*(uint64_u *)(((char *)(v7)) + 24) != (uint64_t)v6) {
            v3 = 0xffffffffffffffff;
        } else {
            v9 = v6;
            v3 = v6;
            for (;;) {
                if (v9 == v6) {
                    v10 = sub_140b83810(((void *)((v8->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((local_40 & 0xfffffffffffffffc) + 12)));
                    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
                    if ((uint32_t)v10 == 0) break;
                }
                v3 = v8->f0x0_64;
                if (v3 == -1) break;
                v11 = ((char *)((void *)v1)) + (v3 << 6);
                v9 = *(uint64_u *)(((char *)(v11)) + 24);
                v8 = ((struct s_140014c50_0 *)(((char *)(v11)) + 16));
            }
            v2 = local_40;
        }
    }
    v12 = (void *)(v2 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
    if (v14 == 1) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v12);
    }
    if (v3 >= 0) {
        v16 = ((char *)((void *)v1)) + (v3 << 6);
        sub_140eaf680(((struct s_140343780_0 *)(a2)), ((struct s_140343780_0 *)((~(v3 >> 63) & ((uint64_t)v16 + 32)) + 8)));
        sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a2)) + 8)), ((struct s_140343780_0 *)(((char *)(v16)) + 48)));
        sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a2)) + 16)), ((struct s_140343780_0 *)(((char *)(v16)) + 56)));
        sub_140eaf680(((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)), ((struct s_140343780_0 *)(((char *)(v16)) + 64)));
        a2->f0x20_64 = *(uint64_u *)(((char *)(v16)) + 72);
        return 1;
    }
    return 0;
}
