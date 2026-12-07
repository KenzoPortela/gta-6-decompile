#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a39c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_1411d6270.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141776510.h"
#include "americas/src/sub_story/game/network/network_1419098d0.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/physics/physics_1420ac060.h"
#include "americas/src/sub_story/game/physics/physics_142115070.h"
#include "americas/src/sub_story/game/animation/animation_142b7c3a0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/physics/physics_14405b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a5200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d546c0.h"

void class_146337070::vf6(struct s_1402529b0_3 *a2, struct s_1447a39c0_2 *a3)
{
    uint64_t v1, v2, v3, v15, v17, v18, v19, v20, v33, v52, v55, v67, v75, v78, v79, v80, v81, v83, v117,
        v120, v121, v124, v130, v133, v134, v143, v147, v150, v151, v154, v167, v173, v176, v183;
    struct s_1450467f0_0 *v4;
    uint32_t v5, v6, v8, v11, v21, v25, v46, v47, v51, v54, v57, v58, v62, v64, v66, v76, v114, v118,
        v125, v128, v129, v131, v148, v155, v158, v164, v171, v177, v178, v179, v182, v185, v186;
    void *v7, *v9, *v28, *v32, *v45, *v48, *v59, *v60, *v61, *v77, *v85, *v88;
    struct s_1447a39c0_33 *v10, *v13;
    uint8_t v12, v50, v53, v74, v112, v115, v145, v162, v172, v175, v180;
    struct s_144e25cf0_0 *v14;
    struct s_1447a39c0_32 *v16, *v181, *v187, *v188;
    uint128_t v22, v23, v24, v26, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v65, v87, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v161, v189, v190;
    struct s_14053f950_1 *v27, *v29;
    struct s_1447a39c0_36 *v34;
    struct s_1447a39c0_37 *v44;
    struct s_1447a39c0_38 *v49;
    struct s_1447a39c0_41 *v56;
    struct s_144e25b10_0 *v63;
    v256_t v68, v69, v70, v71, v72, v73, v191;
    uint16_t v82, v126, v137, v138, v139, v140, v142, v156, v166, v168;
    struct s_1447a39c0_63 *v84, *v86;
    struct s_1447a39c0_50 *v113;
    struct s_1447a39c0_51 *v116;
    struct s_1447a39c0_52 *v119;
    struct s_1447a39c0_53 *v122;
    struct s_1447a39c0_55 *v123, *v127;
    struct s_1447a39c0_45 *v132;
    struct s_1447a39c0_46 *v135;
    struct s_1447a39c0_48 *v136, *v141;
    struct s_1447a39c0_56 *v144;
    struct s_1447a39c0_57 *v146;
    struct s_1447a39c0_58 *v149;
    struct s_1447a39c0_59 *v152;
    struct s_1447a39c0_61 *v153, *v157;
    float v159, v160;
    struct s_1447a39c0_62 *v163;
    struct s_1400b2470_0 *v165;
    struct s_1447a39c0_39 *v169;
    struct s_1447a39c0_40 *v170;
    bool v174;
    struct s_1447a39c0_43 *v184;
    struct s_1450cb0e0_0 *v192;
    uint32_t local_2bb8;
    uint32_t local_2bb4;
    uint8_t local_2bb0[4];
    uint32_t local_2bac;
    uint8_t local_2ba8[16];
    uint8_t local_2b98[24];
    uint128_t local_2b78;
    uint128_t local_2b68;
    uint128_t local_2b58;
    uint128_t local_2b48;
    uint128_t local_2b38;
    uint128_t local_2b28;
    uint128_t local_2b18;
    uint128_t local_2b08;
    uint128_t local_2af8;
    uint128_t local_2ae8;
    uint128_t local_2ad8;
    uint8_t local_2ac8[16];
    uint8_t local_2ab8[64];
    uint8_t local_2a78[56];
    uint8_t local_2a38[128];
    uint8_t local_2938[917];
    uint8_t local_2598[400];
    uint8_t local_2408[572];
    uint8_t local_21c8[2080];
    uint8_t local_1998[201];
    uint8_t local_18c8[4928];
    uint8_t local_358[129];
    uint8_t local_2c8[512];

    __chkstk();
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_18c8 = 0;
    *(uint32_u *)&local_18c8[16] = 0;
    *(uint128_u *)&local_18c8[24] = 0;
    *(uint64_u *)&local_18c8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_18c8)), v1, v4, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e49500, ((struct s_140252dd0_1 *)(local_18c8))) != 1) {
        return;
    }
    v5 = *(uint32_u *)(a2->f0x18_64 + 156);
    if ((uint8_t)sub_144fe33d0(v5) == 0) {
        return;
    }
    v6 = a3->f0x1c_32;
    v7 = ((char *)((void *)a3)) + 32;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = ((char *)(v7)) + (uint64_t)(v6 - 1) * 120;
        v10 = ((struct s_140422260_33 *)(*(ptr_u *)(((char *)(v9)) + 56)));
        v11 = *(uint32_u *)(((char *)(v9)) + 28);
        v12 = *(uint8_t *)(((char *)(v9)) + 112) & 1;
        v13 = (struct s_1447a39c0_33 *)(v10 == NULL ? (uint64_t)&g_14a9b1b90 : (v12 != 0 ? (uint64_t)v10 : (uint64_t)&g_14a9b1b90));
        if (v12 == 0) {
            v8 = (uint32_t)sub_1452f70d0(*(uint32_u *)(((char *)(v9)) + 24), v11, 0, 0);
        } else {
            v8 = v13->f0x180c_32;
        }
        sub_140019da0(v11, local_18c8);
        if (*(uint32_u *)local_18c8 != 0x27f25c0e) {
            sub_140019da0(v11, local_2a38);
            if (*(uint32_u *)local_2a38 != 0x402a95e0) {
                if (v8 <= 9) {
                    if (((uint32_t)524 >> (v8 & 0x1f)) & 1) goto L_b11;
                }
                if (a3->f0x2_8 == 0) {
                    return;
                }
            }
        }
    }
L_b11:
    local_2bac = v8;
    v14 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v5))) + 24)));
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_18c8)));
    v15 = ((uint64_t)(sub_145105480(a2)));
    sub_14006e940(*(uint64_u *)&local_18c8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_18c8[24])), ((struct class_146334660 *)(local_2b98)), ((struct s_14061c510_32 *)(*(uint64_u *)v15)), 0);
    if (*(uint64_u *)&local_2b98[8] == 0 || *(uint64_u *)&local_2b98[16] == 0) {
        return;
    }
    v16 = (struct s_1447a39c0_32 *)a2->f0x18_64;
    v17 = sub_1452c8460(((struct s_1404184a0_37 *)(local_2b98)));
    v18 = sub_144e25cf0(v14, (uint32_t)v17);
    v19 = sub_141a528a0(((void *)(*(uint64_u *)(v16->f0x20_64 + 248))), (uint32_t)v17, 0, 629);
    if ((uint16_t)v18 == 0xffff) {
        return;
    }
    v20 = (uint32_t)v19;
    v21 = a3->f0x1c_32;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v21 - 1) * 120 + 48);
    }
    v23 = ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22)) * 0.5f), 0, 32);
    sub_14053fbe0(((struct s_1404184a0_37 *)(local_2b98)), local_2ab8);
    v24 = *(uint128_t *)&local_2ab8[48];
    v25 = a3->f0x1c_32;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v25 == 0) {
        v27 = (struct s_14053f950_1 *)&g_14a9b1b90;
    } else {
        v28 = ((char *)(v7)) + (uint64_t)(v25 - 1) * 120;
        v29 = ((struct s_1404b6850_0 *)(*(ptr_u *)(((char *)(v28)) + 56)));
        v27 = (struct s_14053f950_1 *)(v29 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v28)) + 112) & 1) != 0 ? (uint64_t)v29 : (uint64_t)&g_14a9b1b90));
    }
    v30 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
    v31 = *(uint128_t *)local_2ab8;
    sub_14053f950(((struct s_1404b6850_0 *)(local_18c8)), v27);
    v32 = ((char *)((void *)v27)) + 5632;
    sub_1405402c0(((struct s_14053f610_0 *)(local_2c8)), ((struct s_1405402c0_1 *)(v32)));
    if ((uint8_t)sub_1452c83d0(*(uint8_t *)&local_358[128]) == 0) {
        v33 = (uint64_t)local_2c8;
        local_2bb8 = 0;
    } else if ((*(uint8_t *)&local_358[122] & 2) != 0) {
        v34 = (struct s_1447a39c0_36 *)sub_144db7b80(v16->f0x9c_32);
        if (v34 == NULL) {
            local_2bb8 = 0;
        } else {
            local_2bb8 = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)(v34->f0x14_32 > 0x3fffffff);
        }
        sub_14053fbe0(((struct s_1404184a0_37 *)(local_2b98)), local_2a38);
        v35 = *(uint128_t *)&local_2a38[48];
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), *(uint128_u *)&local_18c8[4912]);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v33 = (uint64_t)local_2a38;
        v31 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
    } else {
        if ((*(uint8_t *)&local_358[122] & 8) != 0) {
            v31 = *(uint128_t *)&local_358[16];
            sub_1419098d0(((struct s_1419098d0_0 *)(local_358)), local_2a38);
            v33 = (uint64_t)local_2a38;
        } else {
            if (*(uint8_t *)&local_358[120] != 2) {
                v33 = (uint64_t)local_2c8;
                local_2bb8 = 0;
                goto L_b33;
            }
            v31 = *(uint128_t *)&local_18c8[32];
            sub_14111dea0(((struct s_14111dea0_0 *)(local_18c8)), local_2a38);
            v33 = (uint64_t)local_2a38;
        }
        v42 = *(uint128_t *)v33;
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
        local_2bb8 = 0;
    }
L_b33:
    if (as_f32((uint32_t)v23) > 0.0f) {
        v44 = (struct s_1447a39c0_37 *)sub_1450bb780(v16->f0x9c_32);
        if (v44 == NULL) {
            *(uint32_u *)local_2bb0 = 0;
        } else {
            v45 = (void *)v44->f0x128_64;
            if (v45 == NULL) {
                *(uint32_u *)local_2bb0 = 0;
            } else {
                v46 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)((uint32_t)(int16_t)v18 >> 5) << 2));
                *(uint32_u *)local_2bb0 = ((uint64_t)v46 & 0xffffffffffffff00) | (uint8_t)((v46 >> ((uint32_t)v18 & 0x1f)) & 1);
            }
        }
        if (a3->f0x1_8 == 1) {
            v47 = a3->f0x1c_32;
            if (v47 != 0) {
                v48 = ((char *)(v7)) + (uint64_t)(v47 - 1) * 120;
                v49 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v48)) + 56)));
                if ((*(uint8_t *)((v49 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v48)) + 112) & 1) != 0 ? (uint64_t)v49 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
                    v50 = sub_1411d64d0(v16, (uint16_t)v18) != -1;
                    v51 = (v33 & 0xffffffffffffff00) | v50;
                    if (((uint8_t)*(uint32_u *)local_2bb0 & v50) != 1) {
                        local_2bb4 = 0;
                    } else {
                        v52 = ((uint64_t)(sub_140cdbe10(v16, (uint16_t)v18)));
                        local_2bb4 = (v52 & 0xffffffffffffff00) | (uint8_t)(v52 != 0);
                    }
                    local_2b38 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    sub_144dc3790(&local_2b38, local_2ac8);
                    sub_145d546c0(v16, local_2ac8);
                    v53 = v51;
                    goto L_b72;
                }
            }
        }
        if (a3->f0x0_8 != 1) goto L_b86;
        v54 = *(uint32_u *)&local_2c8[508];
        *(uint64_u *)&local_2ba8[8] = v20;
        v55 = (uint64_t)v54 & 0x1ffff;
        if (v55 != 0x1ffff) {
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v54 >> 17) & 0x1f) << 3))));
            if (v56 == NULL) {
                v20 = (uint64_t)g_14abbe7c0;
            } else {
                v57 = *(uint32_u *)(v56->f0x28_64 + (v55 << 2));
                if (((v57 >> 17) & 0x3ff) != v54 >> 22) {
                    v20 = (uint64_t)g_14abbe7c0;
                } else {
                    v58 = v56->f0x30_32;
                    if ((v57 & v58) != v58) {
                        v20 = (uint64_t)g_14abbe7c0;
                    } else {
                        v59 = (void *)v56->f0x0_64;
                        if (v59 == NULL) {
                            v20 = (uint64_t)g_14abbe7c0;
                        } else {
                            v60 = ((char *)(v59)) + (uint32_t)v55 * v56->f0x8_32;
                            v61 = ((char *)(v60)) + 48;
                            if (*(uint8_t *)v61 != 3) {
                                v20 = (uint64_t)g_14abbe7c0;
                            } else if ((uint8_t)sub_1452c83d0(*(uint8_t *)&local_358[128]) == 0 || *(uint8_t *)&local_358[120] != 2) {
                                v20 = (uint64_t)g_14abbe7c0;
                            } else {
                                v62 = (uint32_t)*(uint64_u *)&local_2ba8[8] - 81;
                                if (v62 <= 13 && ((uint32_t)0x3003 >> (v62 & 0x1f)) & 1) {
                                    v63 = (struct s_144e25b10_0 *)sub_144e258f0(v16);
                                    sub_144e25b10(v63, ((struct s_1402c5990_0 *)(local_2ba8)), (uint16_t)v18);
                                    v64 = local_2bac;
                                    if (v64 == 9 && *(uint32_u *)&local_2ba8[8] == 81) {
                                        local_2b48 = *(uint128_t *)(((char *)(v60)) + 112);
                                        sub_144dc3790(&local_2b48, &local_2b78);
                                        sub_142b7c3a0(((struct s_1404184a0_37 *)(local_2b98)), &local_2ad8, &local_2ae8);
                                        v65 = v_fadd32x4(local_2ad8, local_2ae8);
                                        *(uint32_u *)&local_2598[368] = 0;
                                        *(uint128_u *)&local_2598[376] = 0;
                                        *(ptr_u *)&local_2598[392] = local_2408;
                                        *(uint32_u *)&local_2598[384] = 6;
                                        *(uint64_u *)&local_2408[48] = 128;
                                        *(uint32_u *)&local_2408[568] = 0;
                                        sub_1451ae520(((struct s_14010a590_0 *)(local_21c8)));
                                        if (*(uint8_t *)(*(uint64_u *)local_21c8 + 30) != 3) {
                                            memcpy(local_2a38, local_21c8, 1264);
                                        } else {
                                            v66 = *(uint32_u *)&local_21c8[36];
                                            *(v256_u *)local_2a38 = *(v256_u *)local_21c8;
                                            *(uint64_u *)&local_2a38[32] = 256;
                                            if (v66 != 0) {
                                                v67 = (uint64_t)v66 << 2;
                                                if (v66 >= 257) {
                                                    *(uint32_u *)&local_2a38[32] = v66;
                                                }
                                                memcpy(&local_2a38[40], &local_21c8[40], v67);
                                                *(uint32_u *)&local_2a38[36] = v66;
                                            }
                                            v68 = *(v256_u *)&local_21c8[1064];
                                            v69 = *(v256_u *)&local_21c8[1141];
                                            v70 = *(v256_u *)&local_21c8[1128];
                                            *(v256_u *)&local_2938[840] = *(v256_u *)&local_21c8[1096];
                                            v71 = *(v256_u *)&local_21c8[1184];
                                            *(v256_u *)&local_2938[885] = v69;
                                            *(v256_u *)&local_2938[872] = v70;
                                            *(v256_u *)&local_2938[808] = v68;
                                            v72 = *(v256_u *)&local_21c8[1216];
                                            *(v256_u *)local_2598 = v71;
                                            v73 = *(v256_u *)&local_21c8[1232];
                                            *(v256_u *)&local_2598[32] = v72;
                                            *(v256_u *)&local_2598[48] = v73;
                                        }
                                        *(ptr_u *)local_2a38 = local_2598;
                                        *(uint32_u *)&local_2598[368] = 1;
                                        *(uint32_u *)&local_2408[568] = 256;
                                        *(ptr_u *)local_21c8 = &local_21c8[48];
                                        *(uint128_u *)&local_21c8[8] = 0;
                                        *(uint64_u *)&local_21c8[24] = 0x20ffffffff;
                                        *(uint32_u *)&local_21c8[32] = 0;
                                        *(uint8_t *)&local_21c8[36] = 0;
                                        v74 = *(uint8_t *)&local_2598[31];
                                        *(v256_u *)&local_21c8[64] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[48] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[80] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[88] = 0xffff;
                                        *(v256_u *)&local_21c8[128] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[112] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[144] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[152] = 0xffff;
                                        *(v256_u *)&local_21c8[192] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[176] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[208] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[216] = 0xffff;
                                        *(v256_u *)&local_21c8[256] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[240] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[272] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[280] = 0xffff;
                                        *(v256_u *)&local_21c8[320] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[304] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[336] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[344] = 0xffff;
                                        *(v256_u *)&local_21c8[384] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[368] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[400] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[408] = 0xffff;
                                        *(v256_u *)&local_21c8[448] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[432] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[464] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[472] = 0xffff;
                                        *(v256_u *)&local_21c8[512] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[496] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[528] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[536] = 0xffff;
                                        *(v256_u *)&local_21c8[576] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[560] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[592] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[600] = 0xffff;
                                        *(v256_u *)&local_21c8[640] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[624] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[656] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[664] = 0xffff;
                                        *(v256_u *)&local_21c8[704] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[688] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[720] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[728] = 0xffff;
                                        *(v256_u *)&local_21c8[768] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[752] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[784] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[792] = 0xffff;
                                        *(v256_u *)&local_21c8[832] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[816] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[848] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[856] = 0xffff;
                                        *(v256_u *)&local_21c8[896] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[880] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[912] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[920] = 0xffff;
                                        *(v256_u *)&local_21c8[960] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[944] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[976] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[984] = 0xffff;
                                        *(v256_u *)&local_21c8[1024] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1008] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1040] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1048] = 0xffff;
                                        *(v256_u *)&local_21c8[1088] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1072] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1104] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1112] = 0xffff;
                                        *(v256_u *)&local_21c8[1152] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1136] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1168] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1176] = 0xffff;
                                        *(v256_u *)&local_21c8[1216] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1200] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1232] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1240] = 0xffff;
                                        *(v256_u *)&local_21c8[1280] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1264] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1296] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1304] = 0xffff;
                                        *(v256_u *)&local_21c8[1344] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1328] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1360] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1368] = 0xffff;
                                        *(v256_u *)&local_21c8[1408] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1392] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1424] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1432] = 0xffff;
                                        *(v256_u *)&local_21c8[1472] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1456] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1488] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1496] = 0xffff;
                                        *(v256_u *)&local_21c8[1536] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1520] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1552] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1560] = 0xffff;
                                        *(v256_u *)&local_21c8[1600] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1584] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1616] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1624] = 0xffff;
                                        *(v256_u *)&local_21c8[1664] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1648] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1680] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1688] = 0xffff;
                                        *(v256_u *)&local_21c8[1728] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1712] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1744] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1752] = 0xffff;
                                        *(v256_u *)&local_21c8[1792] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1776] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1808] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1816] = 0xffff;
                                        *(v256_u *)&local_21c8[1856] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1840] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1872] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1880] = 0xffff;
                                        *(v256_u *)&local_21c8[1920] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1904] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[1936] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[1944] = 0xffff;
                                        *(v256_u *)&local_21c8[1984] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[1968] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[2000] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[2008] = 0xffff;
                                        *(v256_u *)&local_21c8[2048] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_21c8[2032] = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_21c8[2064] = 0xffffffff00000000;
                                        *(uint16_u *)&local_21c8[2072] = 0xffff;
                                        *(uint8_t *)&local_2598[31] = (v74 & 0xfc) | 2;
                                        v75 = ((uint64_t (*)(FD_ANYARGS))sub_1452b3730)(256, 255);
                                        v76 = *(uint32_u *)&local_21c8[32];
                                        *(uint64_u *)&local_2598[8] = v75;
                                        *(uint64_u *)&local_2938[888] = 0x200000;
                                        *(ptr_u *)&local_2598[376] = local_21c8;
                                        if (v76 == 3) {
                                            sub_144e71130(*(uint32_u *)&local_21c8[24]);
                                            *(uint16_u *)&local_21c8[30] = 0;
                                            *(uint32_u *)&local_21c8[32] = 0;
                                            v77 = *(ptr_u *)local_21c8;
                                            if (v77 == NULL) goto L_b149;
                                            memset(v77, 0, (uint32_t)*(uint16_u *)&local_21c8[28] << 6);
                                            if (*(uint16_u *)&local_21c8[28] != 0) {
                                                v78 = 0;
                                                v79 = 42;
                                                do {
                                                    v78 = v78 + 1;
                                                    v80 = *(uint64_u *)local_21c8 + v79;
                                                    *(uint64_u *)(v80 - 10) = 0xffffffff00000000;
                                                    *(uint8_t *)v80 = 0;
                                                    *(uint16_u *)(v80 - 2) = 0xffff;
                                                    v79 = v79 + 64;
                                                } while (v78 < *(uint16_u *)&local_21c8[28]);
                                            }
                                        }
                                        v81 = *(uint64_u *)local_21c8;
                                        if (v81 == 0) {
                                        L_b149:
                                            sub_144ec6720();
                                            v82 = *(uint16_u *)&local_21c8[28];
                                            v83 = (uint32_t)v82 << 6;
                                            v84 = (struct s_1447a39c0_63 *)sub_144f97130(v83);
                                            if (v82 != 0 && v84 != NULL) {
                                                v85 = ((char *)((void *)v84)) + v83;
                                                v86 = v84;
                                                do {
                                                    *(v256_u *)(((char *)((void *)v86)) + 16) = v256(0, 0, 0, 0);
                                                    *(v256_u *)v86 = v256(0, 0, 0, 0);
                                                    v86->f0x20_64 = 0xffffffff00000000;
                                                    v86->f0x28_16 = 0xffff;
                                                    v86 = ((struct s_1400dd220_37 *)(((char *)((void *)v86)) + 64));
                                                } while (v86 != v85);
                                            }
                                            *(ptr_u *)local_21c8 = v84;
                                            sub_144ec6670();
                                            *(uint8_t *)&local_21c8[36] = 1;
                                            v81 = *(uint64_u *)local_21c8;
                                        }
                                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_2a38)), ((void *)(v81)), *(uint16_u *)&local_21c8[28], 0);
                                        *(ptr_u *)(*(uint64_u *)local_2a38 + 16) = local_21c8;
                                        v87 = local_2b78;
                                        v88 = (void *)sub_144febb80(local_2a38);
                                        local_2b68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v65);
                                        local_2b58 = v87;
                                        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v88, &local_2b58, &local_2b68, 0);
                                        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_2a38, v16, 0, 0);
                                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_2a38)), 0) == 0) {
                                            v89 = 0;
                                        } else {
                                            v89 = *(uint128_t *)*(uint64_u *)local_21c8;
                                        }
                                        *(uint128_t *)&local_1998[48] = 0;
                                        *(uint128_t *)&local_1998[96] = 0;
                                        *(uint32_u *)&local_1998[148] = 0xffffffff;
                                        *(uint64_u *)&local_1998[192] = 0x1000000;
                                        *(uint8_t *)&local_1998[200] = 1;
                                        *(uint128_t *)local_1998 = v89;
                                        v90 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                                        v91 = *(uint128_t *)(((char *)((void *)v16)) + 64);
                                        v92 = *(uint128_t *)(((char *)((void *)v16)) + 80);
                                        v93 = *(uint128_t *)(((char *)((void *)v16)) + 96);
                                        v94 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                                        v95 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                                        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v97 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                                        v98 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                                        v99 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                                        v100 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                                        v101 = v_fmuladd32x4(v_fneg32x4(v100), v98, v_fmul32x4(v99, v97));
                                        v102 = v_fmuladd32x4(v_fneg32x4(v95), v99, v_fmul32x4(v94, v100));
                                        v103 = v_fmuladd32x4(v_fneg32x4(v97), v94, v_fmul32x4(v95, v98));
                                        v104 = v_shuffle32x4(v_fmul32x4(v101, v93), 0, 0, 1, 2, 7);
                                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                        v107 = rcpps(v106);
                                        v108 = v_shuffle32x4(v102, v101, 0, 4, 1, 5);
                                        v109 = v_shuffle32x4(v103, 0, 0, 4, 1, 5);
                                        v110 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v90), v89), v_fmuladd32x4(v_fmuladd32x4(v107, v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v107, v_fneg32x4(v107)));
                                        v111 = (uint32_t)v110;
                                        *(uint128_t *)&local_1998[16] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v102, v101, 2, 6, 3, 7), v_shuffle32x4(v103, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v108, v109, 0, 4, 1, 5))));
                                        *(uint128_t *)&local_1998[32] = v31;
                                        *(uint128_t *)&local_1998[64] = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        *(uint128_t *)&local_1998[80] = 0;
                                        v112 = *(uint8_t *)v61;
                                        v113 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v112 << 3))));
                                        v114 = (uint32_t)(((uint64_t)v60 - v113->f0x0_64) / v113->f0x8_32) & 0x1ffff;
                                        *(uint32_u *)&local_1998[112] = (((uint32_t)v112 & 0x1f) << 17) | v114 | ((*(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2)) << 5) & 0xffc00000);
                                        v115 = v16->f0x30_8;
                                        v116 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v115 << 3))));
                                        v117 = *(uint64_u *)local_2ba8;
                                        v118 = (uint32_t)(((uint64_t)v16 - v116->f0x0_64) / v116->f0x8_32) & 0x1ffff;
                                        v119 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                        *(uint32_u *)&local_1998[116] = (((uint32_t)v115 & 0x1f) << 17) | v118 | ((*(uint32_u *)(v116->f0x28_64 + ((uint64_t)v118 << 2)) << 5) & 0xffc00000);
                                        *(uint32_u *)&local_1998[120] = 0x1ffff;
                                        *(uint64_u *)&local_1998[128] = v117;
                                        v120 = v119->f0x28_64 + ((uint32_t)(uint16_t)v117 << 4);
                                        if (*(uint16_u *)(v120 + 8) != (uint16_t)(v117 >> 16)) {
                                            v121 = 0;
                                        } else {
                                            v122 = ((struct s_1447a39c0_53 *)(*(ptr_u *)v120));
                                            if (v122 == NULL) {
                                                v121 = 0;
                                            } else {
                                                v123 = ((struct s_14010e990_37 *)(*(ptr_u *)(v122->f0x8_64 + 32)));
                                                if (v123 == NULL) {
                                                    v121 = 0;
                                                } else {
                                                    v124 = v117 >> 32;
                                                    if ((((uint16_t)(v117 >> 32) == 0xfffe) | (v123->f0x10_8 != 6)) != 0) {
                                                        v125 = v117 >> 48;
                                                        v121 = VCALL(v123, 9)(v123, v125 != 0xffff ? v125 : 0);
                                                    } else {
                                                        v126 = (uint16_t)sub_1403dc2f0(v122, v124);
                                                        if (v126 == 0xffff) {
                                                            v121 = 0;
                                                        } else if (v126 >= v123->f0x9a_16) {
                                                            v121 = 0;
                                                        } else {
                                                            v127 = ((struct s_14010e990_37 *)(*(ptr_u *)(v123->f0x70_64 + ((uint64_t)v126 << 3))));
                                                            if (v127 == NULL) {
                                                                v121 = 0;
                                                            } else {
                                                                v128 = v117 >> 48;
                                                                v121 = VCALL(v127, 9)(v127, v128 != 0xffff ? v128 : 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v129 = *(uint32_u *)&g_14aaec110;
                                        *(uint64_u *)&local_1998[136] = v121;
                                        *(uint32_u *)&local_1998[144] = 0xffffffff;
                                        *(uint32_u *)&local_1998[152] = 0x3e4ccccd;
                                        *(uint32_u *)&local_1998[156] = v129;
                                        *(uint32_u *)&local_1998[160] = 9;
                                        *(uint64_u *)&local_1998[164] = 0;
                                        *(uint32_u *)&local_1998[172] = 0x7c755edb;
                                        *(uint32_u *)&local_1998[191] = 0;
                                        *(uint128_t *)&local_1998[176] = 0;
                                        sub_140acc9b0(((struct s_140acc9b0_0 *)(local_1998)));
                                        sub_144e510e0(((struct class_1463708a0 *)(local_21c8)));
                                        *(uint64_u *)&local_2408[48] = 128;
                                        *(uint32_u *)&local_2598[388] = 0;
                                        v130 = *(uint64_u *)&local_2598[392];
                                        if ((uint64_t)local_2408 != v130 && v130 != 0) {
                                            sub_144d9c130(v130);
                                        }
                                        *(uint32_u *)&local_2598[384] = 6;
                                        *(uint64_u *)&local_2598[392] = 0;
                                        sub_144f67c80(((struct s_140095710_0 *)(local_2a38)));
                                        goto L_b86;
                                    }
                                    if (v64 != 2) goto L_b86;
                                    v131 = *(uint32_u *)local_2ba8;
                                    v132 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                                    v133 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v131 << 4);
                                    if (*(uint16_u *)(v133 + 8) != (uint16_t)(v131 >> 16)) {
                                        v134 = 0;
                                    } else {
                                        v135 = ((struct s_1447a39c0_46 *)(*(ptr_u *)v133));
                                        if (v135 == NULL) {
                                            v134 = 0;
                                        } else {
                                            v136 = ((struct s_14010e990_37 *)(*(ptr_u *)(v135->f0x8_64 + 32)));
                                            if (v136 == NULL) {
                                                v134 = 0;
                                            } else if (v136->f0x10_8 != 6) {
                                                v137 = *(uint16_u *)&local_2ba8[6];
                                                v134 = VCALL(v136, 9)(v136, v137 != 0xffff ? (uint32_t)v137 : 0);
                                            } else {
                                                v138 = *(uint16_u *)&local_2ba8[4];
                                                if (v138 == 0xfffe) {
                                                    v139 = *(uint16_u *)&local_2ba8[6];
                                                    v134 = VCALL(v136, 9)(v136, v139 != 0xffff ? (uint32_t)v139 : 0);
                                                } else {
                                                    v140 = (uint16_t)sub_1403dc2f0(v135, v138);
                                                    if (v140 == 0xffff) {
                                                        v134 = 0;
                                                    } else if (v140 >= v136->f0x9a_16) {
                                                        v134 = 0;
                                                    } else {
                                                        v141 = ((struct s_14010e990_37 *)(*(ptr_u *)(v136->f0x70_64 + ((uint64_t)v140 << 3))));
                                                        if (v141 == NULL) {
                                                            v134 = 0;
                                                        } else {
                                                            v142 = *(uint16_u *)&local_2ba8[6];
                                                            v134 = VCALL(v141, 9)(v141, v142 != 0xffff ? (uint32_t)v142 : 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v143 = v134 & v132->f0x10_64;
                                    if (v143 >= v132->f0x18_32) {
                                        v143 = 0;
                                    }
                                    v144 = (struct s_1447a39c0_56 *)sub_1420ac060(((struct s_140005030_32 *)(sub_14405b650(0x7c755edb, *(uint32_u *)(v132->f0x20_64 + v132->f0x1c_32 * v143 + 64), 0))));
                                    if (v144 == NULL) goto L_b86;
                                    *(uint8_t *)&local_2a38[127] = 0;
                                    v145 = v16->f0x30_8;
                                    v146 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v145 << 3))));
                                    v147 = *(uint64_u *)local_2ba8;
                                    v148 = (uint32_t)(((uint64_t)v16 - v146->f0x0_64) / v146->f0x8_32) & 0x1ffff;
                                    v149 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                    *(uint32_u *)local_2a38 = (((uint32_t)v145 & 0x1f) << 17) | v148 | ((*(uint32_u *)(v146->f0x28_64 + ((uint64_t)v148 << 2)) << 5) & 0xffc00000);
                                    *(uint128_t *)&local_2a38[16] = v30;
                                    *(uint128_t *)&local_2a38[32] = v31;
                                    *(uint128_t *)&local_2a38[48] = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint64_u *)&local_2a38[64] = v147;
                                    v150 = v149->f0x28_64 + ((uint32_t)(uint16_t)v147 << 4);
                                    if (*(uint16_u *)(v150 + 8) != (uint16_t)(v147 >> 16)) {
                                        v151 = 0;
                                    } else {
                                        v152 = ((struct s_1447a39c0_59 *)(*(ptr_u *)v150));
                                        if (v152 == NULL) {
                                            v151 = 0;
                                        } else {
                                            v153 = ((struct s_14010e990_37 *)(*(ptr_u *)(v152->f0x8_64 + 32)));
                                            if (v153 == NULL) {
                                                v151 = 0;
                                            } else {
                                                v154 = v147 >> 32;
                                                if ((((uint16_t)(v147 >> 32) == 0xfffe) | (v153->f0x10_8 != 6)) != 0) {
                                                    v155 = v147 >> 48;
                                                    v151 = VCALL(v153, 9)(v153, v155 != 0xffff ? v155 : 0);
                                                } else {
                                                    v156 = (uint16_t)sub_1403dc2f0(v152, v154);
                                                    if (v156 == 0xffff) {
                                                        v151 = 0;
                                                    } else if (v156 >= v153->f0x9a_16) {
                                                        v151 = 0;
                                                    } else {
                                                        v157 = ((struct s_14010e990_37 *)(*(ptr_u *)(v153->f0x70_64 + ((uint64_t)v156 << 3))));
                                                        if (v157 == NULL) {
                                                            v151 = 0;
                                                        } else {
                                                            v158 = v147 >> 48;
                                                            v151 = VCALL(v157, 9)(v157, v158 != 0xffff ? v158 : 0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    *(uint64_u *)&local_2a38[72] = v151;
                                    *(uint64_u *)&local_2a38[80] = 0xffffffffffffffff;
                                    *(uint32_u *)&local_2a38[88] = 0x40400000;
                                    *(uint8_t *)&local_2a38[92] = 0;
                                    *(ptr_u *)&local_2a38[96] = v144;
                                    *(uint128_u *)&local_2a38[104] = 0;
                                    *(uint32_u *)&local_2a38[120] = 0;
                                    *(uint16_u *)&local_2a38[124] = 257;
                                    *(uint8_t *)&local_2a38[126] = 1;
                                    v159 = v144->f0x20_f32;
                                    if (!(v159 > 0.0f)) {
                                        v160 = (v159 + v144->f0x24_f32) * 0.25f;
                                    } else {
                                        v160 = v159 * 0.5f;
                                    }
                                    v161 = *(uint128_t *)&local_2a38[16];
                                    local_2af8 = *(uint128_t *)&local_2a38[32];
                                    local_2b08 = v161;
                                    v162 = v16->f0x30_8;
                                    v163 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v162 << 3))));
                                    v164 = (uint32_t)(((uint64_t)v16 - v163->f0x0_64) / v163->f0x8_32) & 0x1ffff;
                                    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_21c8)), (((uint32_t)v162 & 0x1f) << 17) | v164 | ((*(uint32_u *)(v163->f0x28_64 + ((uint64_t)v164 << 2)) << 5) & 0xffc00000), &local_2b08, &local_2af8, v160, v151);
                                    sub_141776510(((struct s_141776510_0 *)(local_2a38)), ((struct s_14095b900_0 *)(local_21c8)), 0);
                                    v165 = (struct s_1400b2470_0 *)sub_144fab510();
                                    v166 = *(uint16_u *)&local_21c8[114];
                                    if (v166 > 8963) goto L_b86;
                                    v167 = ((uint64_t)v166 << 1) + (uint64_t)g_149e4a210;
                                    v168 = atomic_add16(v167, 0xffff);
                                    if (v168 != 1) goto L_b86;
                                    sub_1400b2470(v165, v166);
                                    goto L_b86;
                                }
                                v20 = (uint64_t)g_14abbe7c0;
                            }
                        }
                    }
                }
            }
        }
        v169 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v169 != NULL) {
            v170 = (struct s_1447a39c0_40 *)sub_144e63d10(v169->f0x9c_32);
            if (v170 != NULL) {
                if ((uint64_t)v16 == ((uint64_t)(sub_1450021b0(v170->f0x688_64)))) goto L_b86;
            }
        }
        v171 = a3->f0x1c_32;
        if (v171 == 0) {
            v172 = 1;
        } else {
            sub_140019da0(*(uint32_u *)(((char *)(v7)) + (uint64_t)(v171 - 1) * 120 + 28), local_2a38);
            v172 = *(uint32_u *)local_2a38 == 0;
        }
        v173 = sub_1411d64d0(v16, (uint16_t)v18);
        v53 = v173 != -1;
        if (v173 == -1) {
            local_2bb4 = 0;
            v51 = 0;
        } else {
            v174 = as_f32((uint32_t)v23) > *(float_u *)&g_14aaec064;
            v175 = *(uint32_u *)local_2bb0;
            v51 = v175 != 0 ? (uint32_t)v174 : (uint32_t)(as_f32((uint32_t)v23) > *(float_u *)&g_14aaec05c);
            if ((v174 & v175) != 1) {
                local_2bb4 = 0;
            } else {
                v176 = ((uint64_t)(sub_140cdbe10(v16, (uint16_t)v18)));
                local_2bb4 = (v176 & 0xffffffffffffff00) | (uint8_t)(v176 != 0);
            }
        }
        v177 = local_2bac;
        local_2b18 = v31;
        sub_1411d6270(v16, (uint32_t)v18, v23, &local_2b18, v177, (v177 == 2) & v172, 0);
        v20 = *(uint64_u *)&local_2ba8[8];
    L_b72:
        if ((uint32_t)(v20 - 81) <= 13 && v53 != 0) {
            v178 = local_2bac;
            if (*(uint8_t *)local_2bb0 == 0 || ((uint8_t)local_2bb4 & (uint8_t)v51) != 0) {
                v179 = a3->f0x1c_32;
                if (v179 == 0) {
                    v180 = local_2bb8;
                    v181 = NULL;
                } else {
                    v182 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v179 - 1) * 120 + 16);
                    v183 = (uint64_t)v182 & 0x1ffff;
                    if (v183 != 0x1ffff) {
                        v180 = local_2bb8;
                        v184 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v182 >> 17) & 0x1f) << 3))));
                        if (v184 == NULL) {
                            v181 = NULL;
                        } else {
                            v185 = v184->f0x30_32;
                            v186 = *(uint32_u *)(v184->f0x28_64 + (v183 << 2));
                            v181 = (struct s_1447a39c0_32 *)((((v182 >> 22) ^ ((v186 >> 17) & 0x3ff)) | ((v186 & v185) ^ v185)) == 0 ? v184->f0x8_32 * (uint32_t)v183 + v184->f0x0_64 : 0);
                        }
                    } else {
                        v180 = local_2bb8;
                        v181 = NULL;
                    }
                }
                sub_14053fbe0(((struct s_1404184a0_37 *)(local_2b98)), local_2a38);
                if (v181 != NULL) {
                    v187 = v181;
                } else {
                    v187 = (struct s_1447a39c0_32 *)a2->f0x18_64;
                }
                v188 = v178 == 9 ? v187 : v181;
                if ((v180 | (v188 == NULL)) == 0) {
                    v189 = *(uint128_t *)&local_2a38[48];
                    if (v178 != 9 || v188->f0x30_8 != 2) {
                        v190 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v189, v189, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_2b28 = v_fmuladd32x4(v_shuffle64x2(v190, v190, 1, 3), 0x4200000042000000, v189);
                        ((struct class_146289f30 *)((struct class_146289f30 *)local_2a38))->ctor_3(v188, &local_2b28, v16);
                        sub_140dbdf50(((struct s_140185da0_0 *)(local_21c8)));
                        *(uint8_t *)&local_21c8[52] = *(uint8_t *)&local_21c8[52] | 0x20;
                        v191 = *(v256_u *)&local_21c8[24];
                        *(v256_u *)local_2a78 = *(v256_u *)local_21c8;
                        *(v256_u *)&local_2a78[24] = v191;
                        sub_140dbe000(((struct class_14625c0a0 *)(local_2a38)), ((struct s_140057960_0 *)(local_2a78)));
                        *(ptr_u *)local_2a38 = (void *)&g_1467149b0;
                        v192 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2938));
                        if (v192 != NULL) {
                            sub_1450cb0e0(v192, local_2938);
                        }
                        *(uint64_u *)local_2938 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_2a38))->dtor();
                    }
                }
            }
            *(ptr_u *)local_2a38 = local_21c8;
            *(ptr_u *)&local_2a38[8] = (void *)sub_1447a5200;
            *(ptr_u *)local_21c8 = v16;
            *(ptr_u *)&local_2a38[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_21c8[8] = v20;
            *(ptr_u *)&local_2a38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2a38)));
        }
    }
L_b86:
    *(uint64_u *)&local_2c8[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_18c8)));
    return;
}
