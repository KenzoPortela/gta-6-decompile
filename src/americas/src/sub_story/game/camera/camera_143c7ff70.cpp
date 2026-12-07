#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c7ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/camera/camera_143401870.h"
#include "americas/src/sub_story/game/camera/camera_1434018a0.h"
#include "americas/src/sub_story/game/camera/camera_143401b50.h"
#include "americas/src/sub_story/game/camera/camera_14340cb00.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc510.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_14597e660.h"

int32_t sub_143c7ff70(struct s_143c7ff70_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    uint64_t r13;
    uint8_t v1, v6, v7, v123, v124, v127, v128, v129, v130, v131, v139, v141;
    struct s_143c7ff70_32 *v2;
    struct s_143c7ff70_33 *v3;
    uint64_t v4, v18, v20, v25, v26, v27, v32, v38, v39, v40, v41, v42, v44, v45, v108, v110, v112, v114,
        v116, v117, v118, v120, v125, v152, v156, v218;
    int32_t v5, v13;
    struct s_143c7ff70_35 *v8;
    uint32_t v9, v11, v14, v16, v23, v31, v46, v48, v132, v133, v134, v135, v136, v138, v142, v143, v144,
        v145, v149;
    void *v10, *v28, *v29, *v35;
    uint128_t v12, v21, v22, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v106, v107,
        v146, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217;
    struct s_143c7ff70_37 *v15;
    struct s_143c7ff70_38 *v17;
    struct s_143c7ff70_39 *v19;
    struct s_143c7ff70_43 *v24;
    struct s_143c7ff70_44 *v30;
    struct s_143c7ff70_42 *v33;
    struct s_1401d89d0_1 *v34, *v36;
    struct class_1462e6510 *v37;
    struct s_143c7ff70_59 *v43;
    struct s_1400746e0_0 *v47;
    struct s_1450976f0_0 *v56;
    struct s_1450976f0_0 *v57;
    struct s_143c7ff70_60 *v102;
    struct s_143c7ff70_45 *v103;
    struct s_143c7ff70_46 *v104;
    struct s_143c7ff70_47 *v105;
    struct s_144f21480_0 *v109;
    struct s_144f21480_0 *v111;
    struct s_144f21480_0 *v113;
    struct s_144f21480_0 *v115;
    struct s_144f21480_0 *v119;
    struct s_144f21480_0 *v121;
    struct s_143c7ff70_49 *v122;
    struct s_143c7ff70_50 *v126;
    struct s_143c7ff70_51 *v137;
    struct s_143c7ff70_52 *v140;
    struct s_143c7ff70_53 *v147;
    struct s_143c7ff70_54 *v148;
    struct s_143c7ff70_55 *v150;
    struct s_143c7ff70_56 *v151;
    v256_t v153;
    struct s_143c7ff70_58 *v219;
    uint8_t local_3b8[92];
    uint8_t local_359[57];
    uint8_t local_320[8];
    uint8_t local_318[64];
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[68];
    uint8_t local_208[281];

    v1 = a1->f0xa4_8;
    if ((v1 & 2) == 0) {
        return 0;
    }
    if ((v1 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_143c7ff70_32 *)a1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_3b8[72] = a1;
    v3 = (struct s_143c7ff70_33 *)sub_14531ddb0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2;
    v5 = *(uint32_u *)(*(uint64_u *)&local_3b8[72] + 152);
    if ((uint8_t)sub_143401870(v3, (uint32_t)v5, a2) != 0) {
        return 0;
    }
    sub_144f97b70(((void *)(v3->f0x8_64)), local_359);
    v6 = *(uint8_t *)local_359;
    if (v6 >= 2) {
        return 0;
    }
    if (v6 == 1) {
        v7 = v2->f0x30_8;
        v8 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v7 << 4)) + ((uint64_t)(v9 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v10 = (void *)v3->f0xe0_64;
    if (v10 == NULL) {
        *(uint32_u *)&local_359[1] = 0;
        v11 = 0;
    } else {
        if ((uint8_t)sub_1451cc4f0(v10, a2) == 0) {
            ((void (*)(FD_ANYARGS))sub_1451cc510)(v10, a2,   &v12);
            if (!(as_f32((uint32_t)v12) > 0.0f)) {
                *(uint32_u *)&local_359[1] = 0;
                if ((v1 & 0x20) == 0) {
                    v11 = 0;
                    goto L_b20;
                }
                return 0;
            }
        }
        v13 = (uint32_t)sub_1451cc4d0(v10, a2);
        if (v13 >= v5) {
            *(uint32_u *)&local_359[1] = ((uint64_t)v10 & 0xffffffffffffff00) | ((v13 == v5) & ((v1 & 0x20) >> 5));
            v11 = 0;
        } else {
            if ((uint8_t)sub_14340cb00(v10, a2) == 0) {
                return 0;
            }
            *(uint32_u *)&local_359[1] = 0;
            v11 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | 1;
            if (((v13 == -1) & ((v1 & 0x40) >> 6)) == 0) {
                return 0;
            }
        }
    }
L_b20:
    if ((v1 & 0x10) != 0) {
        v14 = 0;
    } else {
        sub_140a18d00(((struct s_140a18d00_0 *)(local_258)));
        sub_140a18990(((struct s_140a18990_0 *)(local_208)));
        *(v256_u *)&local_208[240] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_208[280] = *(uint8_t *)&local_208[280] & 0xfc;
        *(uint64_u *)&local_208[272] = 0;
        if ((uint8_t)sub_14066e950(((struct class_1464015b0 *)(v3->f0xa8_64)), ((struct s_14066e950_1 *)(local_258))) == 0) {
            v14 = 0;
        } else if (!(*(float_u *)(local_3b8 + (v4 << 2) + 704) > 0.0f)) {
            v14 = 0;
        } else {
            if ((uint8_t)sub_1434018a0(*(uint32_u *)&local_258[64], a2) == 0) {
                return 0;
            }
            v14 = (r13 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(*(uint64_u *)&local_3b8[72] + 164) & 0x40) == 0) {
                return 0;
            }
        }
    }
    *(uint32_u *)&local_359[45] = v11;
    v15 = (struct s_143c7ff70_37 *)sub_144d9e2f0(a3, 0xc210d548);
    if (v15 == NULL) {
        v16 = 0x275822c4;
    } else {
        v16 = v15->f0x8_32;
    }
    v17 = ((struct s_143c7ff70_38 *)(*(ptr_u *)&local_3b8[72]));
    v18 = ((uint64_t)(sub_143c81120(((struct s_140001440_32 *)(v17->f0x38_64)), v17->f0x48_64, v16)));
    if (v18 == 0) {
        return 0;
    }
    if (*(uint8_t *)&local_359[1] != 0 && v18 != *(uint64_u *)(((char *)(v10)) + v4 * 304 + 320)) {
        return 0;
    }
    v19 = (struct s_143c7ff70_39 *)sub_144d9e2f0(a3, 0x131dded);
    if (v19 == NULL) {
        return 0;
    }
    if (v16 == 0xde7ecd51) {
        v20 = 0;
        v21 = u128(0x3f80000000000000, 0x0);
        v22 = 0;
        v23 = 0;
    } else {
        *(uint32_u *)&local_3b8[88] = v14;
        if (v16 != 0xe68a4a98) {
            v24 = (struct s_143c7ff70_43 *)VCALL(v18, 21)(v18);
            if (v24 == NULL) {
                return 0;
            }
            v25 = v19->f0x18_64;
            v26 = v25 != 1 ? v25 + (uint64_t)v19 + 24 : 0;
            v27 = sub_144fc21d0(((void *)((uint8_t)sub_1402a6b60(((void *)(v25 == 1 ? v25 : (uint64_t)v19 - (uint64_t)local_258 + 24 + v25))) != 0 ? v26 : (uint64_t)&g_14678d1ba)), 0);
            v28 = *(ptr_u *)&local_3b8[72];
            *(uint64_u *)&local_359[49] = v4;
            v29 = ((char *)(v28)) + v4 * 24;
            if (*(uint64_u *)v29 != (uint64_t)v24 || *(uint64_u *)(((char *)(v29)) + 8) != v24->f0x1b8_64 || *(uint32_u *)(((char *)(v29)) + 16) != (uint32_t)v27) {
                v30 = (struct s_143c7ff70_44 *)sub_140266500(v24, (uint32_t)v27);
                if (v30 == NULL) {
                    return 0;
                }
                v31 = v30->f0x1c_32;
                if (*(uint8_t *)&local_359[1] != 0 && v31 != *(uint32_u *)(((char *)(v10)) + *(uint64_u *)&local_359[49] * 304 + 184)) {
                    return 0;
                }
                *(ptr_u *)v29 = v24;
                *(uint64_u *)(((char *)(v29)) + 8) = v24->f0x1b8_64;
                *(uint32_u *)(((char *)(v29)) + 16) = v27;
                *(uint32_u *)(((char *)(v29)) + 20) = v31;
                v20 = v31;
            } else {
                v20 = *(uint32_u *)(((char *)(v29)) + 20);
            }
            v14 = *(uint32_u *)&local_3b8[88];
            v21 = u128(0x3f80000000000000, 0x0);
            v22 = 0;
            v23 = 0;
        } else {
            v32 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_3b8[72] + 56) + 156))));
            if (v32 == 0) {
                return 0;
            }
            v33 = (struct s_143c7ff70_42 *)sub_14174b620(((struct s_1404ae1e0_32 *)(v32 + 5136)), ((a2 + 1) & 0x80000001) != 1);
            if (v33 == NULL) {
                return 0;
            }
            v34 = (struct s_1401d89d0_1 *)v33->f0x0_64;
            if (v34 == NULL) {
                return 0;
            }
            v35 = ((char *)((void *)v33)) + 128;
            if (sub_1401d89d0(((struct s_1401eb240_34 *)(v35)), v34) == 0) {
                return 0;
            }
            v36 = (struct s_1401d89d0_1 *)v33->f0x0_64;
            if (v36 == NULL) {
                v37 = NULL;
            } else {
                v37 = (struct class_1462e6510 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v35)), v36);
            }
            v38 = class_1462e6510__vf21(v37);
            *(uint64_u *)&local_359[1] = v38;
            *(uint64_u *)&local_359[33] = v18;
            if (v38 == 0) {
                sub_1406e2d90(((struct s_1400016d0_33 *)(v37)), 0);
                v39 = class_1462e6510__vf21(v37);
                *(uint64_u *)&local_359[1] = v39;
                if (v39 == 0) {
                    return 0;
                }
            }
            v40 = v19->f0x18_64;
            v41 = v40 != 1 ? v40 + (uint64_t)v19 + 24 : 0;
            v42 = sub_1402a6b60(((void *)(v40 == 1 ? v40 : (uint64_t)v19 - (uint64_t)local_258 + 24 + v40)));
            v43 = (struct s_143c7ff70_59 *)sub_1440a8ef0(((struct s_140050480_35 *)(*(uint64_u *)&local_359[1])), ((void *)((uint8_t)v42 == 0 ? (uint64_t)&g_14678d1ba : v41)));
            if (v43 == NULL) {
                v44 = v19->f0x18_64;
                v45 = v44 != 1 ? (uint64_t)&v19->f0x18_64 + v44 : 0;
                if ((uint32_t)sub_144fc21d0(((void *)((uint8_t)sub_1402a6b60(((void *)(v44 == 1 ? v44 : (uint64_t)&v19->f0x18_64 - (uint64_t)local_258 + v44))) != 0 ? v45 : (uint64_t)&g_14678d1ba)), 0) != 0x792854af) {
                    return 0;
                }
                v43 = (struct s_143c7ff70_59 *)sub_140266500(((struct class_146699e40 *)(*(uint64_u *)&local_359[1])), v33->f0xb8_32);
                if (v43 == NULL) {
                    return 0;
                }
            }
            v46 = v33->f0xb0_32;
            if (v46 == 0) {
                return 0;
            }
            v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_359[1]));
            *(uint32_u *)local_320 = 0xffffffff;
            sub_1400746e0(v47, v43->f0x1c_32, local_320);
            sub_144ec0a70(v47, *(uint32_u *)local_320, local_258);
            *(v256_u *)local_318 = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_318 = 0x3f800000;
            *(uint32_u *)&local_318[20] = 0x3f800000;
            *(uint32_u *)&local_318[40] = 0x3f800000;
            v48 = v33->f0xbc_32;
            if (v48 == -1) {
                v49 = 0;
            } else {
                sub_144ec0a70(v47, v48, local_318);
                v49 = *(uint128_t *)&local_318[48];
            }
            v50 = *(uint128_t *)local_258;
            v51 = *(uint128_t *)local_318;
            v52 = *(uint128_t *)&local_318[16];
            v53 = *(uint128_t *)&local_318[32];
            v54 = *(uint128_t *)&local_258[16];
            v55 = *(uint128_t *)&local_258[32];
            v56 = (struct s_1450976f0_0 *)v33->f0x20_64;
            v57 = (struct s_1450976f0_0 *)v33->f0x70_64;
            v58 = v_fsub32x4(*(uint128_t *)&local_258[48], v49);
            v59 = v_shuffle32x4(v_fmul32x4(v51, v50), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v53, v50), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v52, v50), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v63 = v_shuffle32x4(v_fmul32x4(v51, v54), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_shuffle32x4(v_fmul32x4(v53, v54), 0, 0, 1, 2, 7);
            v66 = v_shuffle32x4(v_fmul32x4(v52, v54), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_shuffle32x4(v_fmul32x4(v51, v58), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            *(uint128_t *)&local_359[1] = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v70 = v_shuffle32x4(v_fmul32x4(v51, v55), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v52, v55), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v52, v58), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v58, v53), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v71, v60, 0, 2, 4, 6), v_shuffle32x4(v71, v60, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v59, v61, 0, 2, 4, 6), v_shuffle32x4(v59, v61, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v59, v66, 0, 2, 4, 6), v_shuffle32x4(v59, v66, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
            v78 = v_shuffle32x4(v_fmul32x4(v53, v55), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v70, v78, 0, 2, 4, 6), v_shuffle32x4(v70, v78, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v68, v72, 0, 2, 4, 6), v_shuffle32x4(v68, v72, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v74, v64, 0, 2, 4, 6), v_shuffle32x4(v74, v64, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v76, v80, 0, 2, 4, 6), v_shuffle32x4(v76, v80, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v80, v76, 0, 2, 4, 6), v_shuffle32x4(v80, v76, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v65, v80, 0, 2, 4, 6), v_shuffle32x4(v65, v80, 1, 3, 5, 7));
            v87 = v_shuffle32x4(v84, v84, 0, 1, 7, 4);
            v88 = v_fadd32x4(v_shuffle32x4(v84, v84, 1, 3, 4, 5), v_shuffle32x4(v85, v85, 1, 2, 7, 5));
            v89 = v_fadd32x4(v88, v87);
            v90 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v80, v86, 0, 2, 4, 6), v_shuffle32x4(v80, v86, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v75, v70, 0, 2, 4, 6), v_shuffle32x4(v75, v70, 1, 3, 5, 7)), 2, 0, 5, 4);
            v91 = *(uint128_t *)&local_359[1];
            v92 = v_fadd32x4(v90, v82);
            v93 = v_fsub32x4(v90, v82);
            v94 = v_shuffle32x4(v92, v93, 4, 1, 2, 3);
            v95 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = rsqrtps(v95);
            v97 = v_shuffle32x4(v92, v93, 0, 5, 2, 3);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v99 = (uint32_t)v98;
            v100 = v_select32x4(v_fcmp_olt32x4(v91, v83) & v_fcmp_olt32x4(v69, v83), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v92, v93, 1, 0, 6, 6), v95, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v69), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v95, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v95, 4, 1, 2, 3))));
            v101 = (uint32_t)v_fcmp_olt32x4(0, v89);
            v102 = (struct s_143c7ff70_60 *)sub_1450976f0(v56, v57);
            if (v102 == NULL) {
                v23 = 0;
            } else {
                v23 = *(uint32_u *)(v102->f0x10_64 + 736);
            }
            v18 = *(uint64_u *)&local_359[33];
            v14 = *(uint32_u *)&local_3b8[88];
            v20 = v46;
            v21 = v_select32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_shuffle32x4(v93, v95, 0, 1, 2, 7)), v100);
            v22 = v_fadd32x4(v_shuffle32x4(v81, v77, 0, 2, 4, 6), v_shuffle32x4(v81, v77, 1, 3, 5, 7));
        }
    }
    v103 = (struct s_143c7ff70_45 *)sub_144d9e2f0(a3, 0xe36964b6);
    v104 = (struct s_143c7ff70_46 *)sub_144d9e2f0(a3, 0x6dd1abbc);
    sub_144debac0(local_320, ((void *)(sub_144d9e2f0(a3, 0x3a2b57c0))));
    sub_144debac0(&local_2a0, ((void *)(sub_144d9e2f0(a3, 0xf3867be6))));
    sub_144debac0(&local_2a8, ((void *)(sub_144d9e2f0(a3, 0x3954f788))));
    sub_144debac0(&local_2b0, ((void *)(sub_144d9e2f0(a3, 0x2923a47b))));
    sub_144debac0(&local_2b8, ((void *)(sub_144d9e2f0(a3, 0x3957b46b))));
    sub_144debac0(&local_2c0, ((void *)(sub_144d9e2f0(a3, 0xaaac1652))));
    sub_144debac0(&local_2c8, ((void *)(sub_144d9e2f0(a3, 0x4f8ab3fa))));
    sub_144debac0(&local_2d0, ((void *)(sub_144d9e2f0(a3, 0x550a14cf))));
    sub_144debac0(&local_2d8, ((void *)(sub_144d9e2f0(a3, 0xe11dc3e5))));
    v105 = ((struct s_14004af20_35 *)(*(ptr_u *)&local_3b8[72]));
    if (v103 == NULL) {
        v106 = 0;
    } else {
        v106 = (uint128_t)as_u32(v103->f0x8_f32 / v105->f0xa0_f32);
    }
    *(uint64_u *)&local_359[33] = v18;
    if (v104 == NULL) {
        v107 = 0;
    } else {
        v107 = (uint128_t)as_u32(v104->f0x8_f32 / v105->f0xa0_f32);
    }
    v108 = sub_144f21480(((struct s_140003a10_33 *)(*(uint64_u *)local_320)), 0);
    v109 = (struct s_144f21480_0 *)local_2a0;
    *(uint8_t *)&local_359[25] = v108;
    v110 = sub_144f21480(v109, 0);
    v111 = (struct s_144f21480_0 *)local_2a8;
    *(uint8_t *)&local_359[1] = v110;
    v112 = sub_144f21480(v111, 0);
    v113 = (struct s_144f21480_0 *)local_2b0;
    *(uint8_t *)&local_3b8[70] = v112;
    v114 = sub_144f21480(v113, 0);
    v115 = (struct s_144f21480_0 *)local_2b8;
    *(uint8_t *)&local_3b8[69] = v114;
    v116 = sub_144f21480(v115, 0);
    v117 = sub_144f21480(((struct s_140003a10_33 *)(local_2c0)), 0);
    v118 = sub_144f21480(((struct s_140003a10_33 *)(local_2c8)), 0);
    v119 = (struct s_144f21480_0 *)local_2d0;
    *(uint8_t *)&local_3b8[87] = v118;
    v120 = sub_144f21480(v119, 0);
    v121 = (struct s_144f21480_0 *)local_2d8;
    *(uint8_t *)&local_3b8[88] = v120;
    *(uint8_t *)&local_359[49] = (uint8_t)sub_144f21480(v121, 0);
    v122 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_3b8[72] + 56)));
    v123 = (uint8_t)sub_14527f5c0(v122, 0, 0, 1);
    *(uint8_t *)&local_3b8[71] = v123;
    if ((uint8_t)v117 == 0) {
        v124 = v14;
        v125 = 0;
        v126 = ((struct s_143c7ff70_50 *)(*(ptr_u *)&local_3b8[72]));
        v127 = 0;
    } else {
        v124 = v14;
        if ((((uint8_t)*(uint32_u *)&local_359[45] ^ 1) & v123 & (*(uint64_u *)&local_359[33] == (uint64_t)v122)) != 1) {
            v125 = 0;
            v126 = ((struct s_143c7ff70_50 *)(*(ptr_u *)&local_3b8[72]));
            v127 = 0;
        } else {
            v125 = ((uint64_t)(sub_1406becf0()));
            v126 = ((struct s_143c7ff70_50 *)(*(ptr_u *)&local_3b8[72]));
            v127 = 1;
            v122 = (struct s_143c7ff70_49 *)v126->f0x38_64;
        }
    }
    v128 = *(uint8_t *)&local_359[25];
    v129 = *(uint8_t *)&local_3b8[70];
    v130 = *(uint8_t *)&local_3b8[69];
    *(uint64_u *)&local_359[25] = v125;
    v131 = (v125 != 0) & v127;
    v132 = *(uint8_t *)&local_359[45] != 0 ? 0x1020014 : (v124 != 0 ? 0x1020014 : ((uint32_t)v131 << 24) | 0x20014);
    v133 = v128 != 0 ? v132 : v132 + 256;
    v134 = v129 == 0 ? v133 : v133 + 0x80000;
    v135 = ((v126->f0xa4_32 << 4) & 0x40) | (v130 == 0 ? v134 : v134 | 0x100000);
    v136 = (uint8_t)v116 == 0 ? v135 : v135 | 0x800;
    v137 = (struct s_143c7ff70_51 *)((void * (*)(FD_ANYARGS))sub_144f12500)(v122->f0x9c_32, __noarg);
    if (*(uint8_t *)&local_359[1] == 0) {
        v138 = v136;
    } else {
        v137->f0x214_8 = v137->f0x214_8 | 0x90;
        v138 = v136 | 0x400000;
    }
    v139 = *(uint8_t *)&local_3b8[71];
    v140 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_359[33]));
    v141 = *(uint8_t *)&local_3b8[87];
    local_268 = v21;
    v142 = v141 == 0 ? v138 : v138 | 0x800000;
    v143 = v139 == 0 ? v142 : v142 | 0x200000;
    v144 = *(uint8_t *)&local_3b8[88] == 0 ? v143 : v143 | 0x2000000;
    local_278 = v22;
    v145 = *(uint8_t *)&local_359[49] == 0 ? v144 : v144 | 0x4000000;
    sub_143401b50(((struct s_143401aa0_0 *)(local_258)), (uint8_t)a2, v140, (uint32_t)v20, ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), v145);
    v146 = v_shuffle32x4(v106, v107, 0, 4, 2, 3);
    v147 = ((struct s_140183fc0_32 *)(*(ptr_u *)&local_3b8[72]));
    *(uint16_u *)&local_208[124] = 0;
    *(uint64_u *)&local_208[84] = v_select32x4(v_fcmp_une32x4(v146, 0), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v146), u128(0x447a0000447a0000, 0x447a0000447a0000));
    *(uint32_u *)&local_208[108] = v147->f0x98_32;
    *(uint32_u *)&local_208[96] = v23;
    sub_1451d3090(((struct class_146401200 *)(v3)), ((struct s_140315ed0_1 *)(local_258)));
    if (v131 != 0) {
        v148 = ((struct s_14094fe60_32 *)(*(ptr_u *)&local_3b8[72]));
        v149 = (v145 & 0xfeffeefb) | 0x1100;
        *(uint64_u *)local_318 = 0x3f800000;
        *(uint64_u *)&local_318[8] = 0;
        *(uint64_u *)&local_318[16] = 0x3f80000000000000;
        *(uint64_u *)&local_318[24] = 0;
        *(uint64_u *)&local_318[32] = 0;
        *(uint64_u *)&local_318[40] = 0x3f800000;
        *(uint128_t *)&local_318[48] = 0;
        v150 = (struct s_143c7ff70_55 *)v148->f0x38_64;
        if ((uint8_t)sub_144dd11b0(v150->f0x9c_32) == 0) {
            v151 = ((struct s_140316980_32 *)(*(ptr_u *)&local_359[25]));
        } else {
            v152 = sub_144faa1d0(v150, local_318, 1);
            v151 = ((struct s_140316980_32 *)(*(ptr_u *)&local_359[25]));
            if ((uint8_t)v152 != 0) goto L_b72;
            v150 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_3b8[72] + 56)));
        }
        v153 = *(v256_u *)(((char *)((void *)v150)) + 64);
        *(v256_u *)&local_318[32] = *(v256_u *)(((char *)((void *)v150)) + 96);
        *(v256_u *)local_318 = v153;
    L_b72:
        v154 = *(uint128_t *)&local_318[48];
        v155 = *(uint128_t *)&local_318[32];
        v156 = (v151->f0x29c_8 & 2) == 0 ? (uint64_t)v151 + 32 : (uint64_t)v151 + 208;
        v157 = *(uint128_t *)(v156 + 48);
        v158 = *(uint32_u *)(v156 + 40);
        v159 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
        v160 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
        v161 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v157, v157, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v162 = *(uint128_t *)&local_318[16];
        v163 = *(uint128_t *)local_318;
        v164 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
        v165 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v154, v154, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v166 = v_shuffle32x4(v163, v163, 1, 2, 0, 3);
        v167 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
        v168 = v_shuffle32x4(v163, v163, 2, 0, 1, 3);
        v169 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v161, v161, 1, 3), v157), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v165, v165, 1, 3), v_fneg32x4(v154)));
        v170 = v_fmuladd32x4(v_fneg32x4(v164), v168, v_fmul32x4(v167, v166));
        v171 = v_fmuladd32x4(v_fneg32x4(v160), v167, v_fmul32x4(v159, v164));
        v172 = v_fmuladd32x4(v_fneg32x4(v166), v159, v_fmul32x4(v160, v168));
        v173 = v_shuffle32x4(v_fmul32x4(v170, v155), 0, 0, 1, 2, 7);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = rcpps(v175);
        v177 = v_shuffle32x4(v172, 0, 0, 4, 1, 5);
        v178 = v_shuffle32x4(v171, v170, 0, 4, 1, 5);
        v179 = *(uint32_u *)(v156 + 4);
        v180 = *(uint32_u *)(v156 + 8);
        v181 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176) & v_fcmp_une32x4(v175 ^ u128(0x8000000080000000, 0x8000000080000000), v175);
        v182 = *(uint32_u *)(v156 + 24);
        v183 = v_fmul32x4(v181, v_shuffle32x4(v178, v177, 0, 4, 1, 5));
        v184 = v_fmul32x4(v_shuffle32x4(v178, v177, 2, 6, 3, 7), v181);
        v185 = v_fmul32x4(v181, v_shuffle32x4(v_shuffle32x4(v171, v170, 2, 6, 3, 7), v_shuffle32x4(v172, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v186 = *(uint32_u *)v156;
        v187 = *(uint32_u *)(v156 + 16);
        v188 = *(uint32_u *)(v156 + 20);
        v189 = *(uint32_u *)(v156 + 32);
        v190 = *(uint32_u *)(v156 + 36);
        *(uint32_u *)&local_208[72] = 0;
        v191 = (uint32_t)v169;
        v192 = v_fadd32x4(v_shuffle32x4(v162, v_shuffle32x4(v155, v162, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v193 = rcpps(v192);
        v194 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v193, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
        v195 = v_fmul32x4(v_fmuladd32x4(v185, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v184, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v183))), v194);
        v196 = v_fmul32x4(v_fmuladd32x4(v185, v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fmuladd32x4(v184, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v183))), v194);
        v197 = v_fmul32x4(v_fmuladd32x4(v185, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fmuladd32x4(v184, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v183, v_shuffle32x4(v186, v186, 0, 0, 0, 0)))), v194);
        local_288 = v_fmul32x4(v_fmuladd32x4(v185, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v184, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v183))), v194);
        v198 = v_shuffle32x4(v195, v_shuffle32x4(v197, v196, 0, 5, 2, 3), 4, 5, 2, 3);
        v199 = v_shuffle32x4(v_shuffle32x4(v197, v196, 4, 5, 2, 3), v195, 0, 5, 2, 3);
        v200 = v_shuffle32x4(v199, v199, 1, 2, 4, 4);
        v201 = v_fadd32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 6), v_shuffle32x4(v198, v198, 1, 2, 4, 5));
        v202 = v_fadd32x4(v201, v_shuffle32x4(v198, v198, 0, 1, 6, 4));
        v203 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v198, v201), v202, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v204 = (uint32_t)v_fcmp_olt32x4(0, v202);
        v205 = rsqrtps(v203);
        v206 = v_shuffle32x4(v196, v196, 1, 1, 5, 5);
        v207 = v_shuffle32x4(v195, v195, 2, 2, 6, 6);
        v208 = v_shuffle32x4(v_shuffle32x4(v196, v195, 4, 5, 2, 3), v197, 2, 0, 5, 4);
        v209 = (uint32_t)v197;
        v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
        v211 = v_fadd32x4(v200, v208);
        v212 = v_fsub32x4(v208, v200);
        v213 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v214 = v_shuffle32x4(v211, v212, 4, 1, 2, 3);
        v215 = v_shuffle32x4(v211, v212, 0, 5, 2, 3);
        v216 = (uint32_t)v213;
        v217 = v_select32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v213, v213, 3, 3, 7, 7), v_shuffle32x4(v212, v203, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v210, v207) & v_fcmp_olt32x4(v206, v207), v_fmul32x4(v_shuffle32x4(v213, v213, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v211, v212, 1, 0, 6, 6), v203, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v210, v206), v_fmul32x4(v_shuffle32x4(v213, v213, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v215, v215, 1, 2), v203, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v214, v214, 0, 2, 5, 4), v203, 4, 1, 2, 3), v_shuffle32x4(v216, v216, 0, 0, 0, 0)))));
        sub_1406becb0(local_258, &local_288);
        local_298 = v217;
        sub_1424649b0(local_258, &local_298);
        *(uint32_u *)&local_208[116] = v149;
        sub_1451d3090(((struct class_146401200 *)(v3)), ((struct s_140315ed0_1 *)(local_258)));
    }
    v218 = sub_144eda750(((struct s_140004b40_0 *)(v137->f0x1b0_64)), 3);
    v219 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_3b8[72]));
    if (v140->f0x30_8 == 3 && (uint64_t)v140 != v219->f0x38_64 && (v218 == 0 || v218 == *(uint64_u *)(((char *)((void *)v219)) + (v4 << 4) + 104))) {
        ((struct class_14651e490 *)((struct class_14651e490 *)v137))->vf36(v140, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)v219)) + (v4 << 4) + 96)), v140);
    }
    return (v20 & 0xffffffffffffff00) | 1;
}

void sub_143c810d0(struct s_143c7ff70_0 *a1, struct s_143c810d0_1 *a2)
{
    bool v1;
    void *v2, *v3;

    v1 = a2->f0x0_32 != 0xf6c5bd63;
    v2 = ((char *)((void *)a1)) + v1;
    v3 = ((char *)(v2)) + 158;
    *(uint8_t *)v3 = 0;
    if (*(uint8_t *)(((char *)(v2)) + 156) == 1) {
        *(uint8_t *)v3 = (uint8_t)sub_143c7ff70(a1, v1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    }
    return;
}

void *sub_143c81120(struct s_143c81120_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_143c81120_33 *v1;
    struct s_143c81120_35 *v2;
    struct s_143c81120_32 *v3;

    if (a3 < -427144552) {
        if (a3 == -1602610796) {
            v1 = (struct s_143c81120_33 *)sub_144dd7540(a1->f0x9c_32);
            if (v1 == NULL) {
                a2 = 0;
                return (void *)a2;
            }
            a2 = v1->f0x8e8_64;
            if (((a2 == 0) | ((v1->f0x11_8 & 8) == 0)) != 1) {
                return (void *)a2;
            }
            a2 = sub_142dbc880(((struct s_1402ee3f0_37 *)(v1)), 0);
            if (a2 != 0) {
                return (void *)a2;
            }
            a2 = v1->f0x578_64;
            if (a2 == 0 || *(uint8_t *)(a2 + 48) != 3) {
                a2 = 0;
                return (void *)a2;
            }
            return (void *)a2;
        }
        if (a3 == -584819812) {
            v2 = (struct s_143c81120_35 *)sub_144dd7540(a1->f0x9c_32);
            if (v2 == NULL) {
                a2 = 0;
                return (void *)a2;
            }
            a2 = v2->f0x898_64;
            a1 = (struct s_143c81120_0 *)sub_145234b10(v2);
            if (a2 != 0 && (((uint64_t)a1 == a2) | (a1 == NULL)) != 0) {
                return (void *)a2;
            }
        } else if (a3 != -562115247) {
            a2 = 0;
            return (void *)a2;
        }
    } else if (a3 > 182200380) {
        if (a3 == 182200381) {
            return (void *)a2;
        }
        if (a3 != 660087492) {
            a2 = 0;
            return (void *)a2;
        }
    } else if (a3 != -427144552) {
        if (a3 != -408367631) {
            a2 = 0;
            return (void *)a2;
        }
        v3 = (struct s_143c81120_32 *)sub_1451cc460(a1->f0x9c_32);
        if (v3 == NULL) {
            a2 = 0;
            return (void *)a2;
        }
        a2 = v3->f0x5a0_64;
        return (void *)a2;
    }
    a2 = (uint64_t)a1;
    return (void *)a2;
}
