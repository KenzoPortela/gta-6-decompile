#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c64b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1411d6050.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/streaming/streaming_14144d2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82990.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5650.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5b40.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d00.h"

void class_14655d1a0::ctor(struct s_1427c64b0_1 *a2, uint32_t a3)
{
    struct s_1427c64b0_32 *v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint8_t local_38[16];

    v1 = (struct s_1427c64b0_32 *)VCALL(a2, 7)(a2);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0xc2286f01) {
            ((struct class_146396800 *)((struct class_146396800 *)local_38))->ctor();
            ((struct class_146396800 *)(local_38))->sub_14144d2e0(v1);
            if (*(uint32_u *)&local_38[12] != a3) {
                *(uint32_u *)&local_38[12] = a3;
                v2 = (void *)a2->f0x38_64;
                v3 = *(ptr_u *)local_38;
                v4 = (void *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
                v5 = *(uint32_u *)v4;
                this->f0x8_64 = 0;
                this->f0x10_32 = 0x5fc0cebb;
                this->f0x14_8 = 0;
                this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
                *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 32);
                this->f0x28_64 = VTCALL(v3, 1)(local_38, &g_14655d1a0, v4);
                this->f0x30_32 = v5;
                this->f0x34_8 = 1;
                return;
            }
        }
    }
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)), 0);
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    return;
}

struct class_14655d1a0 *class_14655d1a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d1a0_vtbl *)((void *)&g_14655d1a0));
    this->vf1();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1427c65e0(void *a1, struct s_1427c65e0_1 *a2, uint32_t a3, struct s_1427c65e0_3 *a4)
{
    uint32_t v1, v5, v6, v8, v10, v11, v12, v15, v16, v18, v22, v25, v28, v30, v47, v53, v55, v58, v70,
        v71, v79, v85, v87, v93, v95, v97, v98, v109, v111, v119, v125, v127, v132, v138, v140, v145,
        v151, v153, v158, v164, v166, v171, v177, v179, v184, v185, v188, v190, v191, v192, v193, v195,
        v201, v206, v212, v215, v221, v226, v227, v229, v236, v241, v244, v245, v252, v254, v256, v258,
        v260, v263, v264, v266, v267, v272, v279, v286, v294, v297;
    struct s_1427c65e0_33 *v2;
    uint64_t v3, v4, v7, v9, v13, v14, v17, v19, v20, v21, v23, v29, v32, v33, v37, v38, v42, v43, v48,
        v50, v52, v54, v56, v64, v66, v75, v76, v77, v81, v82, v91, v99, v100, v101, v102, v105, v107,
        v108, v112, v113, v118, v123, v124, v128, v129, v136, v137, v141, v142, v149, v150, v154, v155,
        v162, v163, v167, v168, v175, v176, v180, v181, v186, v187, v202, v207, v208, v214, v218, v222,
        v224, v230, v238, v242, v243, v248, v249, v251, v259, v262, v268, v273, v284, v290, v292, v298,
        v301, v304, v305, v306;
    struct s_1427c65e0_35 *v24;
    void *v26, *v27, *v45, *v49, *v59, *v69, *v74, *v78, *v84, *v90, *v106, *v110, *v117, *v122, *v126,
        *v131, *v135, *v139, *v144, *v148, *v152, *v157, *v161, *v165, *v170, *v174, *v178, *v183, *v194,
        *v196, *v198, *v200, *v203, *v205, *v225, *v231, *v233, *v234, *v235, *v237, *v239, *v240, *v253,
        *v255, *v270, *v274, *v281, *v282, *v285, *v287, *v288, *v289, *v291, *v295, *v299, *v303;
    uint16_t v31, v68, v73, v89, v104, v116, v121, v134, v147, v160, v173, v199, v216, v219, v247;
    struct s_1427c65e0_36 *v34;
    uint8_t v35, v36, v232, v246, v261;
    struct s_1427c65e0_37 *v39;
    int32_t v40, v280, v283;
    struct s_1427c65e0_38 *v41, *v46;
    struct s_1427c65e0_39 *v44;
    struct s_1415a4f20_0 *v51;
    struct s_1427c65e0_41 *v57;
    struct s_1427c65e0_42 *v60;
    struct s_1427c65e0_43 *v61;
    struct s_1427c65e0_44 *v62, *v67;
    struct s_1427c65e0_45 *v63;
    struct s_1427c65e0_46 *v65;
    struct s_1427c65e0_49 *v72;
    struct s_141d82990_0 *v80;
    struct s_1427c65e0_51 *v83;
    uint128_t v86;
    struct s_1427c65e0_47 *v88, *v94, *v96;
    struct s_1427c65e0_53 *v92;
    struct s_1427c65e0_61 *v103;
    struct s_1427c65e0_63 *v114;
    struct s_1427c65e0_64 *v115;
    struct s_1427c65e0_65 *v120;
    struct s_1427c65e0_67 *v130;
    struct s_1427c65e0_68 *v133;
    struct s_1427c65e0_70 *v143;
    struct s_1427c65e0_71 *v146;
    struct s_1427c65e0_73 *v156;
    struct s_1427c65e0_74 *v159;
    struct s_1427c65e0_76 *v169;
    struct s_1427c65e0_77 *v172;
    struct s_1427c65e0_79 *v182;
    struct s_1427c65e0_80 *v189;
    struct s_1427c65e0_82 *v197;
    int64_t v204;
    struct s_1427c65e0_84 *v209;
    struct s_1427c65e0_85 *v210, *v271, *v277, *v293, *v296;
    bool v211;
    struct s_1427c65e0_86 *v213;
    struct s_1427c65e0_87 *v217;
    struct s_1427c65e0_94 *v220, *v223;
    struct s_1427c65e0_95 *v228;
    struct s_1427c65e0_88 *v250;
    struct s_1427c65e0_89 *v257;
    struct s_1427c65e0_92 *v265;
    struct s_1427c65e0_90 *v269;
    struct s_142ed7e60_0 *v275;
    struct s_1427c65e0_97 *v276;
    struct s_1427c65e0_98 *v278;
    struct s_142ed7e60_0 *v300;
    struct s_1427c65e0_99 *v302;
    uint8_t local_7ac8[88];
    uint8_t local_7a70[40];
    uint8_t local_7a48[80];
    uint128_t local_79f8;
    uint8_t local_79e0[8];
    uint8_t local_7880[465];
    uint8_t local_7078[8];
    uint8_t local_7070[12336];
    uint8_t local_4040[16384];

    __chkstk();
    v1 = a2->f0x9c_32;
    *(uint32_u *)&local_7ac8[60] = a3;
    v2 = (struct s_1427c65e0_33 *)sub_1450a16e0(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v3 = ((uint64_t)(sub_1404dd470(v1)));
    if (v3 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v4 = *(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    *(uint64_u *)&local_7ac8[80] = v4;
    if (v4 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    *(ptr_u *)&local_7a70[32] = a2;
    *(uint64_u *)&local_7a70[24] = v3;
    *(ptr_u *)&local_7a48[64] = a1;
    memset(local_79e0, 0, 352);
    v5 = v2->f0x160_32;
    *(uint64_u *)&local_7ac8[72] = v5;
    v6 = v5 + 2;
    if (v6 < 3) {
        v7 = 0;
    } else {
        v8 = v6 / 3;
        v9 = 0;
        do {
            *(uint64_u *)(local_7ac8 + (v9 << 3) + 240) = sub_144f97130(128);
            v9 = v9 + 1;
        } while (v8 != v9);
        v10 = v8 * 3;
        *(uint32_u *)&local_79e0[4] = v10;
        v7 = v10;
    }
    if (*(uint32_u *)&local_7ac8[72] == 0) {
        v11 = v1;
        v12 = 0;
    } else {
        *(ptr_u *)&local_7ac8[64] = a4;
        v13 = 0;
        v11 = 3;
        do {
            v14 = mulhi_u64((uint64_t)v11, 0x5555555555555556);
            v15 = (uint32_t)sub_144da2350(((void *)(v13)));
            v16 = (uint32_t)(v13 + 3) / 3;
            v17 = (uint64_t)(v15 % 3) * 40 + *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(v15 / 3) << 3) + 360);
            v18 = (uint32_t)(v7 + 2) / 3;
            if (v16 <= v18) goto continue_b10;
            v19 = v18;
            do {
                *(uint64_u *)(local_7ac8 + (v19 << 3) + 240) = sub_144f97130(128);
                v19 = v19 + 1;
            } while (v14 != v19);
            v7 = v16 * 3;
        continue_b10:
            v11 = v11 + 1;
            v20 = v13 + 1;
            v21 = *(uint64_u *)(local_7ac8 + ((uint64_t)((uint32_t)v13 / 3) << 3) + 240) + (uint64_t)((uint32_t)v13 % 3) * 40;
            *(uint64_u *)(v21 + 32) = *(uint64_u *)(v17 + 32);
            *(v256_u *)v21 = *(v256_u *)v17;
            v13 = v20;
        } while (v13 != *(uint64_u *)&local_7ac8[72]);
        a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_7ac8[64]));
        v22 = *(uint64_u *)&local_7ac8[72];
        *(uint32_u *)local_79e0 = v22;
        *(uint32_u *)&local_79e0[4] = v7;
        v12 = v22;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((uint64_t)(sub_142ec2410(((struct class_146393b60 *)(*(uint64_u *)&local_7a70[24])), 0x58d61c1, 0, 0)));
    v24 = ((struct s_1400ffb50_32 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7ac8[64] = v23;
    *(uint64_u *)local_7a70 = v23;
    *(uint64_u *)&local_7070[12328] = 2048;
    if (a4 != NULL) {
        v25 = a4->f0x4_32;
        if (v25 != 0) {
            v26 = (void *)a4->f0x8_64;
            v27 = ((char *)(v26)) + ((uint64_t)v25 << 2);
            v28 = 0;
            v29 = __clobbered_rcx;
            do {
                v30 = *(uint32_u *)v26;
                if (v30 == 0) goto continue_b27;
                v31 = v24->f0x10_16;
                v29 = v24->f0x8_64;
                if ((uint32_t)sub_142ee3b50(((void *)(v29)), v31, v30) + v28 > 2047 || v31 == 0) {
                    v11 = v31;
                    goto continue_b27;
                }
                v32 = (uint32_t)v31 << 3;
                v33 = 0;
                do {
                    v34 = ((struct s_1400df830_33 *)(*(ptr_u *)(v29 + v33)));
                    if (v34->f0x40_32 == v30) {
                        *(ptr_u *)(local_7ac8 + ((uint64_t)v28 << 3) + 0x3a88) = v34;
                        v28 = v28 + 1;
                    }
                    v33 = v33 + 8;
                } while (v32 != v33);
                v11 = v31;
                v29 = v33;
            continue_b27:
                v26 = ((char *)(v26)) + 4;
            } while (v26 != v27);
            v35 = *(uint8_t *)&local_7ac8[60] & 1;
            *(uint32_u *)&local_7070[12332] = v28;
            if (v35 != 0) {
                v36 = 1;
                goto L_b32;
            }
            goto L_b69;
        }
    }
    if ((*(uint8_t *)&local_7ac8[60] & 1) != 0) {
        v28 = v24->f0x10_16;
        v36 = 0;
        v29 = __clobbered_rcx;
    L_b32:
        if (v28 != 0) {
            v37 = 0;
            do {
                if (v36 != 0) {
                    v38 = (uint64_t)local_4040;
                } else {
                    v38 = v24->f0x8_64;
                }
                v39 = ((struct s_1427c65e0_37 *)(*(ptr_u *)(v38 + (v37 << 3))));
                if (v39 == NULL) goto continue_b65;
                v29 = (v29 & 0xffffffffffffff00) | v39->f0x44_8;
                if ((uint8_t)sub_144da4370(v29) == 0) goto continue_b65;
                v40 = v39->f0x40_32;
                if (v40 > 504619051) {
                    if (v40 < 552979403) {
                        if (v40 == 504619052 || v40 == 518959704) goto continue_b65;
                    } else if (v40 == 552979403 || v40 == 1472235420 || v40 == 1746169791) goto continue_b65;
                } else if (v40 < -1003960027) {
                    if (v40 == -1613678511 || v40 == -1571578784) goto continue_b65;
                } else if (v40 == -1003960027 || v40 == -779855726 || v40 == 273537802) goto continue_b65;
                v41 = (struct s_1427c65e0_38 *)v39->f0x38_64;
                if (v41 == NULL) goto continue_b65;
                if (v12 != 0) {
                    v42 = 0;
                    v29 = 0;
                    do {
                        v43 = *(uint64_u *)(local_7ac8 + ((uint64_t)((uint32_t)v42 / 3) << 3) + 240) + (v29 - v42 / 3 * 120);
                        v44 = ((struct s_140082520_32 *)(*(ptr_u *)v43));
                        if (v44 == NULL || v44->f0x50_32 != v41->f0x28_32) goto continue_1427c69f9;
                        if ((*(uint8_t *)&local_7ac8[60] & 4) == 0) goto continue_b65;
                        *(v256_u *)v43 = v256(0, 0, 0, 0);
                        *(uint64_u *)(v43 + 32) = 0;
                        goto continue_b65;
                    continue_1427c69f9:
                        v42 = v42 + 1;
                        v29 = v29 + 40;
                    } while (*(uint32_u *)&local_7ac8[72] != (uint32_t)v42);
                }
                v45 = (void *)VCALL(v39, 7)(v39);
                v46 = (struct s_1427c65e0_38 *)v39->f0x38_64;
                v47 = *(uint32_u *)(v46 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v46 + 8);
                *(uint64_u *)&local_7880[8] = 0;
                *(uint32_u *)&local_7880[16] = 0x58d61c1;
                *(uint8_t *)&local_7880[20] = 0;
                *(ptr_u *)local_7880 = (void *)&g_14655d1a0;
                *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v39)) + 32);
                if (v45 == NULL) {
                    v48 = 0;
                } else {
                    v49 = *(ptr_u *)v45;
                    v48 = VTCALL(v49, 1)(v45, v49, &g_14671a1d0);
                }
                v50 = *(uint64_u *)&local_7ac8[64];
                *(uint64_u *)&local_7880[40] = v48;
                *(uint32_u *)&local_7880[48] = v47;
                v24 = ((struct s_1400ffb50_32 *)(*(ptr_u *)&local_7ac8[80]));
                *(uint8_t *)&local_7880[52] = 0;
                if (v50 == 0) {
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7880))->vf1();
                    v29 = __clobbered_rcx;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_142ed7e60(((struct s_1415a4f20_0 *)(*(uint64_u *)&local_7ac8[64])), ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7880))->vf1();
                    v29 = __clobbered_rcx;
                }
            continue_b65:
                v37 = v37 + 1;
            } while (v37 != v28);
        }
    }
L_b69:
    v51 = ((struct s_1415a4f20_0 *)(*(ptr_u *)&local_7ac8[64]));
    if (v12 != 0) {
        v52 = v12;
        v53 = (*(uint32_u *)&local_7ac8[60] >> 4) & 1;
        *(uint64_u *)&local_7ac8[72] = v52;
        *(uint32_u *)&local_7a70[8] = v53;
        v54 = 0;
        do {
            v55 = (uint32_t)sub_144da2350(((void *)(v54)));
            v56 = *(uint64_u *)(local_7ac8 + ((uint64_t)(v55 / 3) << 3) + 240) + (uint64_t)(v55 % 3) * 40;
            v57 = ((struct s_140082520_32 *)(*(ptr_u *)v56));
            if (v57 == NULL) goto continue_b124;
            v58 = v57->f0x50_32;
            if (v58 == 0) goto continue_b124;
            v59 = (void *)(v56 + 8);
            v60 = ((struct s_140006c10_32 *)(*(ptr_u *)v59));
            if (v60 == NULL) goto continue_b124;
            v61 = (struct s_1427c65e0_43 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v58);
            if (v61 == NULL) goto continue_b124;
            v62 = (struct s_1427c65e0_44 *)v61->f0x0_64;
            if (v62 != NULL) {
                if ((uint8_t)sub_141450350(((void *)(v62->f0x28_64)), v62->f0x30_16, 0x1e13e02c) != 0) goto continue_b124;
            }
            v63 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
            v64 = v63->f0x8_64;
            v65 = (struct s_1427c65e0_46 *)sub_142ee3d40(((void *)(v64)), v63->f0x10_16, v58);
            if (v65 == NULL) {
                v66 = sub_1411d6050(v60->f0xc_32);
                if (((uint8_t)v66 | *(uint32_u *)&local_7a70[8]) == 0) goto continue_b124;
                if ((uint8_t)sub_142ee5b40(*(uint64_u *)&local_7a70[24], v58) != 0) goto continue_b124;
                if ((uint8_t)sub_1411d6050(*(uint32_u *)(*(uint64_u *)v59 + 12)) != 0) {
                    v67 = (struct s_1427c65e0_44 *)v61->f0x0_64;
                    if (v67 != NULL) {
                        *(uint64_u *)local_7880 = 256;
                        v68 = v67->f0x30_16;
                        if (v68 != 0) {
                            v69 = (void *)v67->f0x28_64;
                            *(ptr_u *)&local_7ac8[64] = ((char *)(v69)) + ((uint64_t)v68 << 2);
                            v70 = 0;
                            do {
                                v71 = *(uint32_u *)v69;
                                v72 = ((struct s_1427c65e0_49 *)(*(ptr_u *)&local_7ac8[80]));
                                if ((uint8_t)sub_142ee3d00(v72, v71) != 0) {
                                    v73 = v72->f0x10_16;
                                    if (v73 != 0) {
                                        v74 = (void *)v72->f0x8_64;
                                        v75 = (uint32_t)v73 << 3;
                                        v76 = 0;
                                        v77 = v70;
                                        do {
                                            v78 = ((char *)(v74)) + v76;
                                            if (*(uint32_u *)(*(uint64_u *)v78 + 64) == v71) {
                                                v79 = v77 + 1;
                                                *(uint32_u *)&local_7880[4] = v79;
                                                *(uint64_u *)(local_7ac8 + ((uint64_t)(uint32_t)v77 << 3) + 592) = *(uint64_u *)v78;
                                                v77 = v79;
                                                v70 = v79;
                                            }
                                            v76 = v76 + 8;
                                        } while (v75 != v76);
                                        goto continue_b98;
                                    }
                                }
                            continue_b98:
                                v69 = ((char *)(v69)) + 4;
                            } while ((uint64_t)v69 != *(uint64_u *)&local_7ac8[64]);
                            if (v70 != 0) {
                                v80 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                                v81 = (uint64_t)v70 << 3;
                                v82 = 0;
                                do {
                                    v83 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v82 + 592)));
                                    v84 = (void *)v83->f0x38_64;
                                    v85 = *(uint32_u *)(v84 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v84 + 8);
                                    *(uint64_u *)local_7070 = 0;
                                    *(uint32_u *)&local_7070[8] = 0x58d61c1;
                                    *(uint8_t *)&local_7070[12] = 0;
                                    *(ptr_u *)local_7078 = (void *)&g_1466e4b30;
                                    *(uint128_u *)&local_7070[16] = *(uint128_u *)(((char *)((void *)v83)) + 32);
                                    *(uint64_u *)&local_7070[32] = 1;
                                    *(uint32_u *)&local_7070[40] = v85;
                                    if (v80 == NULL) goto continue_b102;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_145b66d00(v80, ((struct s_14114a5a0_2 *)(local_7078)), 0);
                                continue_b102:
                                    v82 = v82 + 8;
                                } while (v81 != v82);
                            }
                        }
                        v52 = *(uint64_u *)&local_7ac8[72];
                    }
                }
                ((struct class_146396800 *)((struct class_146396800 *)local_7078))->ctor();
                v86 = *(uint128_t *)&g_14abb6900;
                *(uint32_u *)&local_7070[4] = *(uint32_u *)(*(uint64_u *)v59 + 8);
                v87 = v61->f0x10_32;
                local_79f8 = v86;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_7880))->ctor_2(v58, 1, 0x58d61c1, ((uint64_t)(&local_79f8)), v87 == 0xc2286f01 ? (uint64_t)local_7078 : 0);
                v51 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                *(uint8_t *)&local_7880[464] = 1;
                if (v51 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1415a4f20(v51, ((struct s_1408f87b0_0 *)(local_7880)), 0);
                }
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_7880))->dtor();
            } else {
                if ((*(uint8_t *)&local_7ac8[60] & 0x40) != 0) {
                    v88 = (struct s_1427c65e0_47 *)v65->f0x38_64;
                    v89 = v88->f0x38_16;
                    if (v89 == 0) {
                        v64 = v89;
                    } else {
                        v90 = (void *)v88->f0x30_64;
                        v91 = 0;
                        while (*(uint32_u *)(((char *)(v90)) + (v91 << 3)) != 0xa9c54c97) {
                            v91 = v91 + 1;
                            if (v89 == v91) {
                                v64 = v89;
                                goto L_b109;
                            }
                        }
                        v92 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                        v93 = v88->f0x8_32;
                        if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v92)), v93, (v92->f0x48_8 & 2) >> 1) == 0) {
                            v64 = __clobbered_rcx;
                        } else {
                            if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(v92)), v93, 2) == 0) {
                                v94 = (struct s_1427c65e0_47 *)v65->f0x38_64;
                                v52 = *(uint64_u *)&local_7ac8[72];
                                v95 = *(uint32_u *)(v94 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v94->f0x8_32);
                                *(uint64_u *)&local_7880[8] = 0;
                                *(uint32_u *)&local_7880[16] = 0x673b6580;
                                *(uint8_t *)&local_7880[20] = 0;
                                *(ptr_u *)local_7880 = (void *)&g_1466e4b30;
                                *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v65)) + 32);
                                *(uint64_u *)&local_7880[40] = 1;
                                *(uint32_u *)&local_7880[48] = v95;
                                if (v51 == NULL) goto continue_b124;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_145b66d00(v51, ((struct s_14114a5a0_2 *)(local_7880)), 0);
                                goto continue_b124;
                            }
                            v64 = __clobbered_rcx;
                        }
                    }
                }
            L_b109:
                if ((uint8_t)sub_144da4370((v64 & 0xffffffffffffff00) | v65->f0x44_8) == 0) {
                    ((struct class_146396800 *)((struct class_146396800 *)local_7078))->ctor();
                    v52 = *(uint64_u *)&local_7ac8[72];
                    *(uint32_u *)&local_7070[4] = *(uint32_u *)(*(uint64_u *)v59 + 8);
                    v96 = (struct s_1427c65e0_47 *)v65->f0x38_64;
                    v97 = v61->f0x10_32;
                    v98 = *(uint32_u *)(v96 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v96->f0x8_32);
                    *(uint64_u *)&local_7880[8] = 0;
                    *(uint32_u *)&local_7880[16] = 0x58d61c1;
                    *(uint8_t *)&local_7880[20] = 0;
                    *(ptr_u *)local_7880 = (void *)&g_14655d1a0;
                    *(uint128_u *)&local_7880[24] = *(uint128_u *)(((char *)((void *)v65)) + 32);
                    if (v97 != 0xc2286f01) {
                        v99 = 0;
                    } else {
                        v99 = VCALL(local_7078, 1)(local_7078, &g_14671a1d0);
                    }
                    *(uint64_u *)&local_7880[40] = v99;
                    *(uint32_u *)&local_7880[48] = v98;
                    *(uint8_t *)&local_7880[52] = 1;
                    if (v51 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v51, ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    }
                    v100 = (uint64_t)&g_14655d1a0;
                    v101 = (uint64_t)local_7880;
                } else {
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7880))->ctor(v65, *(uint32_u *)(*(uint64_u *)v59 + 8));
                    v102 = ((uint64_t)(sub_142ec0b80(((struct class_14655d1a0 *)(local_7880)))));
                    v51 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                    v52 = *(uint64_u *)&local_7ac8[72];
                    if (((v51 != NULL) & (*(uint32_u *)v102 == 0)) == 1) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v51, ((struct s_142ec06b0_2 *)(local_7880)), 0);
                    }
                    v100 = (uint64_t)&g_14655d1a0;
                    v101 = (uint64_t)local_7880;
                }
                *(uint64_u *)local_7880 = v100;
                ((struct class_14655d1a0 *)((struct class_14655d1a0 *)v101))->vf1();
            }
        continue_b124:
            v54 = v54 + 1;
        } while (v54 != v52);
    }
    v103 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)local_7880 = 256;
    *(uint64_u *)local_7078 = 256;
    v104 = v103->f0x10_16;
    if (v104 == 0) {
        v105 = 0;
    } else {
        v106 = (void *)v103->f0x8_64;
        v107 = (uint32_t)v104 << 3;
        v108 = 0;
        v109 = 0;
        do {
            v110 = ((char *)(v106)) + v108;
            if (*(uint32_u *)(*(uint64_u *)v110 + 64) == 0x2d09b655) {
                v111 = v109 + 1;
                *(uint32_u *)&local_7078[4] = v111;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v109 << 3) + 2648) = *(uint64_u *)v110;
                v109 = v111;
            }
            v108 = v108 + 8;
        } while (v107 != v108);
        if (v109 == 0) {
            v105 = 0;
        } else {
            v112 = (uint64_t)local_7ac8 + ((uint64_t)v109 << 3) + 2640;
            v113 = (uint64_t)local_7070;
            v105 = 0;
            for (;;) {
                v114 = ((struct s_1427c65e0_63 *)(*(ptr_u *)v113));
                v115 = (struct s_1427c65e0_64 *)v114->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v115 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v115 + 8)) == 0) {
                    v116 = v115->f0x38_16;
                    if (v116 == 0) goto continue_b145;
                    v117 = (void *)v115->f0x30_64;
                    v118 = 0;
                    while (*(uint32_u *)(((char *)(v117)) + (v118 << 3)) != 0xd8367475) {
                        v118 = v118 + 1;
                        if (v116 == v118) goto continue_b145;
                    }
                }
                v119 = v105 + 1;
                *(uint32_u *)&local_7880[4] = v119;
                *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v114;
                v105 = v119;
            continue_b145:
                if (v113 != v112) {
                    v113 = v113 + 8;
                } else {
                    break;
                }
            }
        }
    }
    v120 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[10272] = 256;
    v121 = v120->f0x10_16;
    if (v121 != 0) {
        v122 = (void *)v120->f0x8_64;
        v123 = (uint32_t)v121 << 3;
        v124 = 0;
        v125 = 0;
        do {
            v126 = ((char *)(v122)) + v124;
            if (*(uint32_u *)(*(uint64_u *)v126 + 64) == 0x1eeeb258) {
                v127 = v125 + 1;
                *(uint32_u *)&local_7070[10276] = v127;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v125 << 3) + 0x3280) = *(uint64_u *)v126;
                v125 = v127;
            }
            v124 = v124 + 8;
        } while (v123 != v124);
        if (v125 != 0) {
            v128 = (uint64_t)v125 << 3;
            v129 = 0;
            do {
                v130 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v129 + 0x3280)));
                v131 = (void *)v130->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v131 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v131 + 8)) != 0) {
                    v132 = v105 + 1;
                    *(uint32_u *)&local_7880[4] = v132;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v130;
                    v105 = v132;
                }
                v129 = v129 + 8;
            } while (v128 != v129);
        }
    }
    v133 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[8216] = 256;
    v134 = v133->f0x10_16;
    if (v134 != 0) {
        v135 = (void *)v133->f0x8_64;
        v136 = (uint32_t)v134 << 3;
        v137 = 0;
        v138 = 0;
        do {
            v139 = ((char *)(v135)) + v137;
            if (*(uint32_u *)(*(uint64_u *)v139 + 64) == 0x104ddb0a) {
                v140 = v138 + 1;
                *(uint32_u *)&local_7070[8220] = v140;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v138 << 3) + 0x2a78) = *(uint64_u *)v139;
                v138 = v140;
            }
            v137 = v137 + 8;
        } while (v136 != v137);
        if (v138 != 0) {
            v141 = (uint64_t)v138 << 3;
            v142 = 0;
            do {
                v143 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v142 + 0x2a78)));
                v144 = (void *)v143->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v144 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v144 + 8)) != 0) {
                    v145 = v105 + 1;
                    *(uint32_u *)&local_7880[4] = v145;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v143;
                    v105 = v145;
                }
                v142 = v142 + 8;
            } while (v141 != v142);
        }
    }
    v146 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[6160] = 256;
    v147 = v146->f0x10_16;
    if (v147 != 0) {
        v148 = (void *)v146->f0x8_64;
        v149 = (uint32_t)v147 << 3;
        v150 = 0;
        v151 = 0;
        do {
            v152 = ((char *)(v148)) + v150;
            if (*(uint32_u *)(*(uint64_u *)v152 + 64) == 0x68146fbf) {
                v153 = v151 + 1;
                *(uint32_u *)&local_7070[6164] = v153;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v151 << 3) + 8816) = *(uint64_u *)v152;
                v151 = v153;
            }
            v150 = v150 + 8;
        } while (v149 != v150);
        if (v151 != 0) {
            v154 = (uint64_t)v151 << 3;
            v155 = 0;
            do {
                v156 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v155 + 8816)));
                v157 = (void *)v156->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v157 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v157 + 8)) != 0) {
                    v158 = v105 + 1;
                    *(uint32_u *)&local_7880[4] = v158;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v156;
                    v105 = v158;
                }
                v155 = v155 + 8;
            } while (v154 != v155);
        }
    }
    v159 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[4104] = 256;
    v160 = v159->f0x10_16;
    if (v160 != 0) {
        v161 = (void *)v159->f0x8_64;
        v162 = (uint32_t)v160 << 3;
        v163 = 0;
        v164 = 0;
        do {
            v165 = ((char *)(v161)) + v163;
            if (*(uint32_u *)(*(uint64_u *)v165 + 64) == 0xc428c925) {
                v166 = v164 + 1;
                *(uint32_u *)&local_7070[4108] = v166;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v164 << 3) + 6760) = *(uint64_u *)v165;
                v164 = v166;
            }
            v163 = v163 + 8;
        } while (v162 != v163);
        if (v164 != 0) {
            v167 = (uint64_t)v164 << 3;
            v168 = 0;
            do {
                v169 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v168 + 6760)));
                v170 = (void *)v169->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v170 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v170 + 8)) != 0) {
                    v171 = v105 + 1;
                    *(uint32_u *)&local_7880[4] = v171;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v169;
                    v105 = v171;
                }
                v168 = v168 + 8;
            } while (v167 != v168);
        }
    }
    v172 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_7ac8[80]));
    *(uint64_u *)&local_7070[2048] = 256;
    v173 = v172->f0x10_16;
    if (v173 != 0) {
        v174 = (void *)v172->f0x8_64;
        v175 = (uint32_t)v173 << 3;
        v176 = 0;
        v177 = 0;
        do {
            v178 = ((char *)(v174)) + v176;
            if (*(uint32_u *)(*(uint64_u *)v178 + 64) == 0xd1845892) {
                v179 = v177 + 1;
                *(uint32_u *)&local_7070[2052] = v179;
                *(uint64_u *)(local_7ac8 + ((uint64_t)v177 << 3) + 4704) = *(uint64_u *)v178;
                v177 = v179;
            }
            v176 = v176 + 8;
        } while (v175 != v176);
        if (v177 != 0) {
            v180 = (uint64_t)v177 << 3;
            v181 = 0;
            do {
                v182 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_7ac8 + v181 + 4704)));
                v183 = (void *)v182->f0x38_64;
                if (sub_143e479a0(0, *(uint32_u *)(v183 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v183 + 8)) != 0) {
                    v184 = v105 + 1;
                    *(uint32_u *)&local_7880[4] = v184;
                    *(ptr_u *)(local_7ac8 + ((uint64_t)(uint32_t)v105 << 3) + 592) = v182;
                    v105 = v184;
                }
                v181 = v181 + 8;
            } while (v180 != v181);
        }
    }
    if ((uint32_t)v105 != 0) {
        v185 = *(uint32_u *)local_79e0;
        *(uint64_u *)&local_7a70[16] = 0;
        if (v185 == 0) {
            *(uint32_u *)&local_7ac8[72] = 0;
            *(uint64_u *)&local_7ac8[64] = 0;
        } else {
            *(uint64_u *)&local_7ac8[64] = 0;
            *(uint32_u *)&local_7ac8[72] = 0;
            v186 = 0;
            v187 = 0;
            do {
                v188 = (uint32_t)sub_144da2350(((void *)(v186)));
                v189 = ((struct s_140307320_34 *)(*(ptr_u *)(*(uint64_u *)(local_7ac8 + ((uint64_t)(v188 / 3) << 3) + 240) + (uint64_t)(v188 % 3) * 40 + 8)));
                if (v189 == NULL) goto continue_b216;
                if ((uint8_t)sub_1411d6050(v189->f0xc_32) != 0) goto continue_b216;
                v190 = *(uint32_u *)&local_7ac8[72];
                v191 = v189->f0x0_32;
                v192 = v189->f0x8_32;
                if (v190 != (uint32_t)v187) {
                    v193 = v190;
                    v194 = *(ptr_u *)&local_7ac8[64];
                } else {
                    v187 = (v190 < 2 ? 1 : v190 >> 1) + v190;
                    v194 = (void *)sub_144d9c140(4, v187 << 3);
                    v195 = *(uint32_u *)&local_7ac8[72];
                    v196 = *(ptr_u *)&local_7ac8[64];
                    if (v195 == 0) {
                        v193 = v195;
                    } else {
                        memcpy(v194, v196, (uint64_t)v190 << 3);
                        v193 = *(uint32_u *)&local_7ac8[72];
                    }
                    if (v196 != NULL) {
                        sub_144d9c130(((uint64_t)(v196)));
                        v193 = *(uint32_u *)&local_7ac8[72];
                    }
                }
                *(ptr_u *)&local_7ac8[64] = v194;
                *(uint32_u *)&local_7ac8[72] = v193 + 1;
                *(uint32_u *)(((char *)(v194)) + ((uint64_t)v190 << 3)) = v191;
                *(uint32_u *)(((char *)(v194)) + ((uint64_t)v190 << 3) + 4) = v192;
            continue_b216:
                v186 = v186 + 1;
            } while (v185 != v186);
        }
        v197 = (struct s_1427c65e0_82 *)sub_144e59150(*(uint32_u *)(*(uint64_u *)&local_7a70[32] + 156));
        if (v197 != NULL) {
            v198 = (void *)v197->f0x58_64;
            if (v198 != NULL) {
                *(uint64_u *)&local_7a70[16] = *(uint32_u *)v198;
            }
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_7a48);
        v199 = *(uint16_u *)&g_14ab569d0;
        if (v199 == 0) {
            *(uint64_u *)&local_7a70[8] = 0;
        } else {
            v200 = *(ptr_u *)&g_14ab569c8;
            v201 = *(uint32_u *)local_7a48;
            v202 = v199;
            v203 = v200;
            v204 = v199;
            do {
                v202 = v202 >> 1;
                v205 = ((char *)(v203)) + v202 * 56;
                if (*(uint32_u *)v205 < v201) {
                    v202 = ~v202 + v204;
                    v203 = ((char *)(v205)) + 56;
                }
                v204 = v202;
            } while (v204 > 0);
            if ((uint64_t)v203 == (uint64_t)v200 + (uint64_t)v199 * 56) {
                *(uint64_u *)&local_7a70[8] = 0;
            } else if (*(uint32_u *)v203 != v201) {
                *(uint64_u *)&local_7a70[8] = 0;
            } else {
                *(ptr_u *)&local_7a70[8] = ((char *)(v203)) + 8;
            }
        }
        v206 = *(uint32_u *)&local_7880[4];
        if (v206 != 0) {
            *(ptr_u *)&local_7ac8[80] = ((char *)((void *)local_7ac8)) + ((uint64_t)v206 << 3) + 584;
            v207 = *(uint32_u *)&local_7ac8[72];
            *(uint8_t *)&local_7a70[32] = (*(uint32_u *)&local_7a70[16] == 0) | (uint8_t)((*(uint32_u *)&local_7ac8[60] & 0x20) >> 5);
            *(uint64_u *)&local_7a48[72] = (v207 << 3) - 8;
            v208 = (uint64_t)local_7880;
            do {
                v208 = v208 + 8;
                v209 = ((struct s_1427c65e0_84 *)(*(ptr_u *)v208));
                if (v209 == NULL) continue;
                v210 = (struct s_1427c65e0_85 *)v209->f0x38_64;
                v211 = v210 == NULL;
                v212 = *(uint32_u *)(v211 ? (uint64_t)&g_14671a1d0 : (uint64_t)&v210->f0x8_32);
                v213 = (struct s_1427c65e0_86 *)sub_143e479a0(0, v212);
                if (v213 == NULL) {
                    if ((v211 | *(uint8_t *)&local_7a70[32]) != 0) {
                        v214 = __clobbered_rcx;
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v216 = v210->f0x38_16;
                    if (v216 == 0) {
                        v214 = __clobbered_rcx;
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v214 = v210->f0x30_64;
                    v217 = ((struct s_1427c65e0_87 *)(*(ptr_u *)&local_7a70[8]));
                    v218 = 0;
                    while (*(uint32_u *)(v214 + (v218 << 3)) != 0xd8367475) {
                        v218 = v218 + 1;
                        if (v216 == v218) {
                            v215 = 0x58d61c1;
                            goto L_b277;
                        }
                    }
                    if (v217 == NULL) {
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v219 = v217->f0x28_16;
                    if (v219 == 0) {
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v220 = (struct s_1427c65e0_94 *)v217->f0x20_64;
                    v221 = v210->f0x8_32;
                    v222 = v219;
                    v223 = v220;
                    do {
                        v224 = v222 >> 1;
                        v225 = ((char *)((void *)v223)) + (v224 << 3);
                        v226 = *(uint32_u *)v225;
                        v222 = v226 >= v221 ? v224 : ~v224 + v222;
                        v223 = (struct s_1427c65e0_94 *)(v226 < v221 ? (uint64_t)v225 + 8 : (uint64_t)v223);
                    } while ((int64_t)v222 > 0);
                    if ((uint64_t)v223 == (uint64_t)v220 + ((uint64_t)v219 << 3) || v223->f0x0_32 != v221) {
                        v214 = v221;
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v227 = v223->f0x4_32;
                    if (v227 == 0) {
                        v214 = v221;
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    sub_141143180(local_7a48, *(uint64_u *)&local_7a70[16], v227);
                    v228 = (struct s_1427c65e0_95 *)sub_141143140(*(uint32_u *)local_7a48);
                    v229 = v228->f0x4_32;
                    if (v229 == 0) {
                        v230 = 0;
                        v231 = NULL;
                        v232 = (uint8_t)(uint64_t)&v210->f0x8_32;
                        v214 = __clobbered_rcx;
                        v233 = *(ptr_u *)&local_7ac8[64];
                    } else {
                        v234 = (void *)v228->f0x8_64;
                        v231 = (void *)sub_144d9c140(4, 8);
                        v214 = *(uint64_u *)v234;
                        *(uint64_u *)v231 = v214;
                        if (v229 != 1) {
                            v233 = *(ptr_u *)&local_7ac8[64];
                            v235 = ((char *)(v234)) + ((uint64_t)v229 << 3);
                            *(ptr_u *)&local_7a48[56] = v235;
                            v236 = 1;
                            v230 = 1;
                            v237 = ((char *)(v234)) + 8;
                            do {
                                v238 = v236;
                                if (v230 != v238) {
                                    v214 = v238;
                                } else {
                                    v238 = (v236 < 2 ? 1 : v236 >> 1) + v236;
                                    v239 = (void *)sub_144d9c140(4, v238 << 3);
                                    memcpy(v239, v231, v230 << 3);
                                    if (v231 != NULL) {
                                        sub_144d9c130(((uint64_t)(v231)));
                                    }
                                    v231 = v239;
                                    v235 = *(ptr_u *)&local_7a48[56];
                                    v233 = *(ptr_u *)&local_7ac8[64];
                                    v214 = __clobbered_rcx;
                                }
                                v240 = ((char *)(v237)) + 8;
                                *(uint64_u *)(((char *)(v231)) + (v230 << 3)) = *(uint64_u *)v237;
                                v230 = v230 + 1;
                                v236 = v238;
                                v237 = v240;
                            } while (v237 != v235);
                            v232 = (uint8_t)(uint64_t)v231;
                        } else {
                            v230 = 1;
                            v232 = (uint8_t)(uint64_t)v231;
                            v233 = *(ptr_u *)&local_7ac8[64];
                        }
                    }
                    v241 = *(uint32_u *)&local_7ac8[72];
                    if ((uint32_t)v230 != v241) {
                        v232 = 0;
                    } else {
                        v242 = *(uint64_u *)&local_7a48[72];
                        if (v241 == 0) {
                            v232 = 1;
                        } else {
                            v243 = 0;
                            for (;;) {
                                v244 = *(uint32_u *)(((char *)(v231)) + v243);
                                v245 = *(uint32_u *)(((char *)(v233)) + v243);
                                v232 = v244 == v245;
                                if (v244 != v245) {
                                    v214 = v244;
                                    break;
                                }
                                v214 = v243 + 8;
                                if (v242 == v243) break;
                                v243 = v214;
                            }
                        }
                    }
                    if (v231 != NULL) {
                        sub_144d9c130(((uint64_t)(v231)));
                        v214 = __clobbered_rcx;
                    }
                    if (v232 == 0) {
                        v215 = 0x58d61c1;
                        goto L_b277;
                    }
                    v246 = 0;
                } else {
                    if ((*(uint8_t *)&local_7ac8[60] & 0x40) != 0) {
                        v247 = v210->f0x38_16;
                        if (v247 != 0) {
                            v248 = v210->f0x30_64;
                            v249 = 0;
                            while (*(uint32_u *)(v248 + (v249 << 3)) != 0xa9c54c97) {
                                v249 = v249 + 1;
                                if (v247 == v249) goto L_b249;
                            }
                            v250 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                            if ((uint8_t)sub_1415003e0(((struct s_140003fc0_0 *)(v250)), v212, (v250->f0x48_8 & 2) >> 1) != 0) {
                                v251 = sub_14093e920(((struct s_140001550_33 *)(v250)), v212, 2);
                                if ((uint8_t)v251 == 0) {
                                    v214 = (uint32_t)v251;
                                    v215 = 0x673b6580;
                                    goto L_b277;
                                }
                            }
                        }
                    }
                L_b249:
                    v252 = v213->f0x3c_32;
                    if (v252 == 0) {
                        v214 = v252;
                        v246 = 0;
                    } else {
                        v253 = (void *)v213->f0x40_64;
                        v254 = *(uint32_u *)local_79e0;
                        v255 = ((char *)(v253)) + ((uint64_t)v252 << 3);
                        v246 = 0;
                        do {
                            v256 = *(uint32_u *)v253;
                            v257 = (struct s_1427c65e0_89 *)sub_140065fb0(0, v256);
                            if (v257 == NULL) {
                                v214 = __clobbered_rcx;
                                goto continue_b270;
                            }
                            v258 = *(uint32_u *)&local_7078[4];
                            if (v258 == 0) {
                                v214 = v258;
                            } else {
                                v214 = (uint64_t)v258 << 3;
                                v259 = 0;
                                while (*(uint64_u *)(local_7ac8 + v259 + 2648) != (uint64_t)v209) {
                                    v259 = v259 + 8;
                                    if (v214 == v259) goto L_b259;
                                }
                                v260 = v257->f0x18_32;
                                if ((uint8_t)sub_1411d6060(v260) != 0) {
                                    v214 = v260;
                                    goto continue_b270;
                                }
                                if ((uint32_t)sub_143e4b130(v256) == 0) {
                                    v214 = __clobbered_rcx;
                                    goto continue_b270;
                                }
                                v214 = __clobbered_rcx;
                            }
                        L_b259:
                            v261 = v257->f0x18_32 == 0x5438003c;
                            if (v254 == 0) {
                                v262 = 0;
                            } else if ((*(uint8_t *)&local_7ac8[60] & 8) != 0) {
                                v262 = 0;
                                for (;;) {
                                    v263 = (uint32_t)sub_144da2350(((void *)(v262)));
                                    v264 = v263 / 3;
                                    v265 = ((struct s_140082520_32 *)(*(ptr_u *)(*(uint64_u *)(local_7ac8 + ((uint64_t)v264 << 3) + 240) + (uint64_t)(v263 % 3) * 40)));
                                    if (v265 == NULL) {
                                        v214 = v264 * 3;
                                        break;
                                    }
                                    v266 = *(uint32_u *)v253;
                                    if (v266 == v265->f0x50_32) {
                                        v214 = v266;
                                        break;
                                    }
                                    v262 = v262 + 1;
                                    if (v254 == v262) {
                                        v214 = v266;
                                        v215 = 0x58d61c1;
                                        goto L_b277;
                                    }
                                }
                            } else {
                                v262 = 0;
                                for (;;) {
                                    v267 = (uint32_t)sub_144da2350(((void *)(v262)));
                                    v214 = *(uint64_u *)(local_7ac8 + ((uint64_t)(v267 / 3) << 3) + 240);
                                    v268 = v214 + (uint64_t)(v267 % 3) * 40;
                                    v269 = ((struct s_140082520_32 *)(*(ptr_u *)v268));
                                    if (v269 == NULL) break;
                                    if (*(uint32_u *)v253 == v269->f0x50_32 && *(uint32_u *)(*(uint64_u *)(v268 + 8) + 8) == *(uint32_u *)(((char *)(v253)) + 4)) break;
                                    v262 = v262 + 1;
                                    if (v254 == v262) {
                                        v215 = 0x58d61c1;
                                        goto L_b277;
                                    }
                                }
                            }
                            if (v262 == v254) {
                                v215 = 0x58d61c1;
                                goto L_b277;
                            }
                            v246 = v246 | v261;
                        continue_b270:
                            v253 = ((char *)(v253)) + 8;
                        } while (v253 != v255);
                    }
                }
                if ((uint8_t)sub_144da4370((v214 & 0xffffffffffffff00) | v209->f0x44_8) == 0) {
                    v270 = (void *)VCALL(v209, 7)(v209);
                    v271 = (struct s_1427c65e0_85 *)v209->f0x38_64;
                    v272 = *(uint32_u *)(v271 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v271->f0x8_32);
                    *(uint64_u *)&local_7a48[8] = 0;
                    *(uint32_u *)&local_7a48[16] = 0x58d61c1;
                    *(uint8_t *)&local_7a48[20] = 0;
                    *(ptr_u *)local_7a48 = (void *)&g_14655d1a0;
                    *(uint128_u *)&local_7a48[24] = *(uint128_u *)(((char *)((void *)v209)) + 32);
                    if (v270 == NULL) {
                        v273 = 0;
                    } else {
                        v274 = *(ptr_u *)v270;
                        v273 = VTCALL(v274, 1)(v270, v274, &g_14671a1d0);
                    }
                    v275 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                    *(uint64_u *)&local_7a48[40] = v273;
                    *(uint32_u *)&local_7a48[48] = v272;
                    *(uint8_t *)&local_7a48[52] = 1;
                    if (v275 != NULL) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed7e60(v275, ((struct s_142ec06b0_2 *)(local_7a48)), 0);
                    }
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7a48))->vf1();
                }
                v276 = ((struct s_140592fb0_34 *)(*(ptr_u *)local_7a70));
                if ((v246 & (v276 != NULL)) != 1) continue;
                v277 = (struct s_1427c65e0_85 *)v209->f0x38_64;
                v278 = (struct s_1427c65e0_98 *)sub_143e479a0(0, *(uint32_u *)(v277 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v277->f0x8_32));
                if (v278 == NULL) continue;
                v279 = v278->f0x3c_32;
                if (v279 == 0) continue;
                v280 = v276->f0x16c_32;
                if (v280 < 1) continue;
                v281 = (void *)v278->f0x40_64;
                v282 = ((char *)(v281)) + ((uint64_t)v279 << 3);
                v283 = v280;
                for (;;) {
                    if (v283 >= 1) {
                        v284 = (uint32_t)(v283 + 1);
                        do {
                            v285 = (void *)v276->f0x170_64;
                            v286 = v284 - 2;
                            v287 = (void *)sub_140578db0(v276->f0x16c_32, v285, v286);
                            if (v287 == NULL) goto continue_b338;
                            v288 = (void *)VCALL(v287, 13)(v287, v285, v286);
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v288, 2))(v288)   == 0) goto continue_b338;
                            v289 = (void *)VCALL(v287, 13)(v287);
                            v290 = VCALL(v289, 2)(v289);
                            if ((uint32_t)v290 != *(uint32_u *)v281) {
                                v291 = (void *)VCALL(v287, 13)(v287);
                                v292 = VCALL(v291, 2)(v291);
                                v293 = (struct s_1427c65e0_85 *)v209->f0x38_64;
                                if ((uint32_t)v292 != *(uint32_u *)(v293 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v293->f0x8_32)) goto continue_b338;
                            }
                            sub_142ed91f0(v276, v286);
                        continue_b338:
                            v294 = (uint32_t)v284 - 1;
                            v284 = v294;
                        } while (v294 > 1);
                    }
                    v281 = ((char *)(v281)) + 8;
                    if (v281 == v282) goto continue_b341;
                    v283 = v276->f0x16c_32;
                }
            L_b277:
                if ((uint8_t)sub_144da4370((v214 & 0xffffffffffffff00) | v209->f0x44_8) == 0) continue;
                v295 = (void *)VCALL(v209, 7)(v209);
                v296 = (struct s_1427c65e0_85 *)v209->f0x38_64;
                v297 = *(uint32_u *)(v296 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)&v296->f0x8_32);
                *(uint64_u *)&local_7a48[8] = 0;
                *(uint32_u *)&local_7a48[16] = v215;
                *(uint8_t *)&local_7a48[20] = 0;
                *(ptr_u *)local_7a48 = (void *)&g_14655d1a0;
                *(uint128_u *)&local_7a48[24] = *(uint128_u *)(((char *)((void *)v209)) + 32);
                if (v295 == NULL) {
                    v298 = 0;
                } else {
                    v299 = *(ptr_u *)v295;
                    v298 = VTCALL(v299, 1)(v295, v299, &g_14671a1d0);
                }
                v300 = ((struct s_1415a4f20_0 *)(*(ptr_u *)local_7a70));
                *(uint64_u *)&local_7a48[40] = v298;
                *(uint32_u *)&local_7a48[48] = v297;
                *(uint8_t *)&local_7a48[52] = 0;
                if (v300 == NULL) {
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7a48))->vf1();
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_142ed7e60(v300, ((struct s_142ec06b0_2 *)(local_7a48)), 0);
                    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_7a48))->vf1();
                }
            continue_b341:;
            } while (v208 != *(uint64_u *)&local_7ac8[80]);
        }
        v301 = *(uint64_u *)&local_7ac8[64];
        if (v301 != 0) {
            sub_144d9c130(v301);
        }
    }
    v302 = ((struct s_140daaba0_32 *)(*(ptr_u *)local_7a70));
    if (v302 == NULL) {
        *(uint32_u *)*(uint64_u *)&local_7a48[64] = *(uint32_u *)&g_14ab3cd80;
    } else {
        v303 = *(ptr_u *)&local_7a48[64];
        if (v302->f0x16c_32 == 0) {
            VCALL(v302, 3)(v302, 1);
            *(uint32_u *)v303 = *(uint32_u *)&g_14ab3cd80;
        } else {
            sub_140daaba0(((struct class_146393b60 *)(*(uint64_u *)&local_7a70[24])), v303, local_7a70);
        }
    }
    v304 = 1;
    for (;;) {
        v305 = (uint64_t)local_7ac8 + (v304 << 3) + 232;
        v306 = *(uint64_u *)v305;
        if (v306 != 0) {
            sub_144d9c130(v306);
        }
        *(uint64_u *)v305 = 0;
        if (v304 == 43) {
            return;
        }
        v304 = v304 + 1;
    }
}
