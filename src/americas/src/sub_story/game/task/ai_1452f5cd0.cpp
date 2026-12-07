#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f630.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/peds/peds_14053f6d0.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/physics/physics_1421143b0.h"
#include "americas/src/sub_story/game/animation/animation_142b7c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_145046860.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/network_1452f6e80.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146336a50::vf11(struct s_1402529b0_3 *a2, uint64_t a3)
{
    struct s_1452f5cd0_33 *v1;
    struct s_1452f5cd0_34 *v2, *v107, *v114;
    uint64_t v3, v27, v31, v34, v38, v42, v45, v71, v74, v75, v76, v77, v80, v81, v82, v86, v89, v95,
        v98, v99, v100, v101, v105, v106, v109, v111, v112, v113, v116, v118, v122, v123, v129, v132,
        v133, v135, v136, v138, v139, v140;
    struct s_1452f5cd0_35 *v4;
    struct s_1452f5cd0_36 *v5;
    struct s_1452f5cd0_37 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v30, v35, v36, v39, v70,
        v72, v78, v85, v87, v94, v96, v104, v137, v141;
    void *v13, *v17, *v25, *v32, *v33, *v37, *v117, *v119, *v134;
    uint128_t v14, v18, v40, v41, v43, v44, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v79, v83, v90, v91, v92, v124, v125, v126, v127, v128, v130,
        v131;
    uint8_t v26;
    float v28, v49, v50, v51, v69, v84, v93, v108, v110, v115;
    struct s_1452f5cd0_39 *v29;
    struct s_1452f5cd0_42 *v46;
    bool v73, v88, v97;
    int32_t v102, v103;
    struct s_1452f5cd0_43 *v120;
    struct s_1402c5990_1 *v121;
    uint8_t local_2da8[104];
    uint8_t local_2d3c[12];
    uint8_t local_2d30[40];
    uint8_t local_2d08[88];
    uint64_t local_2cb0;
    uint8_t local_2ca8[48];
    uint8_t local_2c78[24];
    uint128_t local_2c58;
    uint128_t local_2c48;
    uint128_t local_2c38;
    uint128_t local_2c28;
    uint8_t local_2c18[32];
    uint8_t local_2bf8[32];
    uint8_t local_2bd8[4800];
    uint8_t local_1918[64];
    uint8_t local_18d8[5553];
    uint8_t local_318[548];

    __chkstk();
    v1 = (struct s_1452f5cd0_33 *)a2->f0x18_64;
    v2 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
    *(uint64_u *)&local_2d08[72] = a3;
    v3 = sub_144e258f0(v1);
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_1452f5cd0_35 *)sub_144dd1230(v1->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return (uint64_t)v4;
    }
    *(ptr_u *)&local_2da8[88] = v4;
    ((struct class_146334668 *)((struct class_146334668 *)local_2c18))->ctor();
    ((struct class_146334668 *)(local_2c18))->sub_145046880(((struct s_140252ef0_32 *)(sub_1450468d0(((struct s_1450468d0_0 *)(sub_144f7c720(v2->f0x8_64))), v1))), v3, ((struct s_1450468b0_0 *)(v2)));
    v5 = (struct s_1452f5cd0_36 *)sub_144fe37f0(v1->f0x9c_32);
    *(uint64_u *)&local_2d08[64] = v3;
    if (v5 == NULL) {
        v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
        *(uint64_u *)&local_2d3c[4] = 0;
    } else {
        v7 = v5->f0x30_32;
        v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
        if (v7 == 0) {
            *(uint64_u *)&local_2d3c[4] = 0;
        } else {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v5->f0x38_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1452f5e70;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            *(uint64_u *)&local_2d3c[4] = 0;
                            goto L_b14;
                        }
                        v5 = ((struct s_140049ac0_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                        *(ptr_u *)&local_2d3c[4] = v5;
                        goto L_b14;
                    continue_1452f5e70:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            *(uint64_u *)&local_2d3c[4] = 0;
        }
    }
L_b14:
    v24 = v2->f0x14c_32;
    if (v24 == 0) {
        return (uint64_t)v5;
    }
    v25 = (void *)v2->f0x150_64;
    *(ptr_u *)&local_2da8[96] = v2;
    *(ptr_u *)&local_2d08[80] = ((char *)(v25)) + ((uint64_t)v24 << 5);
    do {
        a2->f0x28_64 = (uint64_t)v25;
        v26 = v6->f0x10_8;
        v27 = sub_1452f6c00(a2);
        *(uint64_u *)&local_2bf8[24] = 150;
        if ((uint8_t)v27 == 0 || (v26 & 1) == 0) {
            v28 = 0.0f;
        } else {
            *(uint128_t *)local_2ca8 = 0;
            *(uint32_u *)&local_2ca8[16] = 0;
            *(uint128_u *)&local_2ca8[24] = 0;
            *(uint64_u *)&local_2ca8[40] = 0;
            sub_140178040(((struct s_140178040_0 *)(local_2ca8)), &g_14a020cb0, v1, 0);
            *(ptr_u *)&local_2ca8[40] = v25;
            v29 = ((struct s_14061c510_32 *)(*(ptr_u *)v25));
            v30 = *(uint32_u *)(v29->f0x10_64 + 28);
            *(uint32_u *)&local_2d30[36] = v30;
            if (v30 == 0) {
                v28 = 0.0f;
            } else if ((v29->f0x18_8 & 1) == 0) {
                v28 = 0.0f;
            } else {
                *(ptr_u *)&local_2da8[80] = v29;
                v31 = 0;
                v28 = 0.0f;
                for (;;) {
                    v32 = (void *)sub_1452c83e0(v29, (uint32_t)v31);
                    sub_1452c84d0(*(uint64_u *)&local_2c18[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_2c18[24])), ((struct class_146334660 *)(local_2d30)), v32);
                    v33 = *(ptr_u *)&local_2d30[8];
                    if (v33 == NULL) {
                        v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                    } else if (*(uint64_u *)&local_2d30[16] == 0) {
                        v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                    } else {
                        v34 = ((uint64_t)(sub_140252dd0(&g_149e48758, ((struct s_140252dd0_1 *)(local_2ca8)))));
                        v35 = *(uint32_u *)v33;
                        v36 = *(uint32_u *)v34;
                        v37 = *(ptr_u *)&local_2d30[8];
                        v38 = ((uint64_t)(sub_140252dd0(&g_149e48760, ((struct s_140252dd0_1 *)(local_2ca8)))));
                        if (*(uint32_u *)v37 == *(uint32_u *)v38) {
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                        } else if (v35 == v36) {
                            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1918)));
                            v39 = *(uint32_u *)sub_140252dd0(&g_149e48760, ((struct s_140252dd0_1 *)(local_2ca8)));
                            sub_14018fb70(((struct s_14018fb70_0 *)(local_1918)), ((struct class_146334660 *)(local_2c78)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v39);
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            if (*(uint64_u *)&local_2c78[8] == 0 || *(uint64_u *)&local_2c78[16] == 0) {
                                sub_145105fd0(((struct s_1404184a0_37 *)(local_2c78)), ((struct s_1404184a0_37 *)(local_2d30)));
                            }
                            sub_14053fbe0(((struct s_1404184a0_37 *)(local_2d30)), local_1918);
                            v40 = *(uint128_t *)&local_1918[48];
                            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            sub_1404c0e20(((struct s_14003d350_38 *)(local_1918)));
                            v42 = sub_1404c0ed0(((struct s_1404184a0_37 *)(local_2d30)), ((struct s_14003d350_38 *)(local_1918)));
                            v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            if ((uint8_t)v42 == 0) {
                                sub_1454baea0(((struct s_1404184a0_37 *)(local_2d30)), local_2d08);
                                v43 = *(uint128_t *)&local_2d08[16];
                                v44 = *(uint128_t *)local_2d08;
                                v45 = (uint64_t)local_2d08;
                            } else {
                                sub_14053f700(((struct s_140071ee0_34 *)(local_1918)), local_2d08);
                                v43 = *(uint128_t *)&local_2d08[16];
                                v44 = *(uint128_t *)local_2d08;
                                v45 = (uint64_t)local_2d08;
                            }
                            v46 = ((struct s_1405a7db0_53 *)(*(ptr_u *)&local_2d3c[4]));
                            if (v46 == NULL) {
                                v47 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
                            } else {
                                v48 = v_fsub32x4(v43, v44);
                                v49 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)), v46->f0xbc_f32, as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)));
                                v50 = f32_fma(0.5f, as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)));
                                v51 = f32_fma(0.5f, as_f32((uint32_t)v48), as_f32((uint32_t)v44));
                                sub_1452f6e80(((struct s_1404184a0_37 *)(local_2d30)), ((struct s_140118050_0 *)(v45)));
                                v52 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                                v53 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                v54 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                                v55 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                                v56 = *(uint32_u *)&local_2d08[4];
                                v57 = *(uint32_u *)&local_2d08[8];
                                v58 = *(uint32_u *)&local_2d08[24];
                                v59 = *(uint32_u *)&local_2d08[40];
                                v60 = *(uint32_u *)&local_2d08[56];
                                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v62 = *(uint32_u *)local_2d08;
                                v63 = *(uint32_u *)&local_2d08[16];
                                v64 = *(uint32_u *)&local_2d08[20];
                                v65 = *(uint32_u *)&local_2d08[36];
                                v66 = *(uint32_u *)&local_2d08[32];
                                v67 = *(uint32_u *)&local_2d08[52];
                                v68 = *(uint32_u *)&local_2d08[48];
                                v47 = v_fmuladd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v54))), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v54))), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v54))), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_fmuladd32x4(v52, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v53)))))));
                            }
                            sub_145362750(((void *)(v45)));
                            local_2c28 = v47;
                            *(uint128_u *)&local_2da8[32] = 0;
                            if ((uint32_t)sub_144f413e0(&local_2c28, local_2d3c, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, v45, 0) == 0) {
                                v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                            } else {
                                v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v69 = *(float_u *)local_2d3c - as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2));
                                if (v69 > 0.0f) {
                                    v70 = *(uint32_u *)&local_2bf8[24];
                                    v28 = v69 + v28;
                                    v71 = *(uint32_u *)&local_2bf8[28];
                                    for (;;) {
                                        if ((uint32_t)v71 == v70) break;
                                        v72 = atomic_cas32((uint64_t)&local_2bf8[28], (uint32_t)v71, (uint32_t)(v71 + 1));
                                        v73 = (uint32_t)v71 == v72;
                                        v74 = v73 ? v71 : (uint64_t)v72;
                                        if ((uint32_t)v71 == v72) {
                                            v75 = (uint32_t)v74;
                                            v76 = (uint64_t)local_2bd8;
                                            v77 = (uint64_t)local_2c78;
                                            ((struct class_146334660 *)((struct class_146334660 *)((v75 << 5) + v76)))->ctor_3(((struct s_1404184a0_37 *)(v77)));
                                            break;
                                        }
                                        v71 = v74;
                                    }
                                }
                            }
                        } else {
                            v78 = *(uint32_u *)&local_2bf8[28];
                            v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                            if (v78 != 0) {
                                v79 = *(uint128_u *)&local_2d30[8];
                                v80 = (uint64_t)v78 << 5;
                                v81 = (uint64_t)local_2da8 + v80 + 464;
                                v82 = (uint64_t)local_2bd8;
                                for (;;) {
                                    if (v79 == *(uint128_u *)(v82 + 8)) break;
                                    if (v80 == 32) {
                                        v82 = v81;
                                        break;
                                    }
                                    v82 = v82 + 32;
                                    v80 = v80 - 32;
                                }
                            } else {
                                v82 = (uint64_t)local_2bd8;
                            }
                            if (v82 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8) {
                                v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else if (*(uint32_u *)&local_2bf8[28] == *(uint32_u *)&local_2bf8[24]) {
                                v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else if (*(uint8_t *)(*(uint64_u *)&local_2d30[8] + 124) == 1) {
                                sub_142b7c3a0(((struct s_1404184a0_37 *)(local_2d30)), local_1918, local_2d08);
                                v83 = v_fmin_x86_32x4(*(uint128_t *)local_1918, *(uint128_u *)local_2d08);
                                sub_145362750(local_2c78);
                                *(uint128_t *)local_2bf8 = v83;
                                *(uint128_u *)&local_2da8[32] = 0;
                                if ((uint32_t)sub_144f413e0(local_2bf8, local_2d3c, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, ((uint64_t)(local_2c78)), 0) != 0) {
                                    v84 = *(float_u *)local_2d3c - as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2));
                                    if (v84 > 0.0f) {
                                        v85 = *(uint32_u *)&local_2bf8[24];
                                        v28 = v84 + v28;
                                        v86 = *(uint32_u *)&local_2bf8[28];
                                        for (;;) {
                                            if ((uint32_t)v86 == v85) break;
                                            v87 = atomic_cas32((uint64_t)&local_2bf8[28], (uint32_t)v86, (uint32_t)(v86 + 1));
                                            v88 = (uint32_t)v86 == v87;
                                            v89 = v88 ? v86 : (uint64_t)v87;
                                            if ((uint32_t)v86 == v87) {
                                                ((struct class_146334660 *)((struct class_146334660 *)(((uint64_t)(uint32_t)v89 << 5) + (uint64_t)local_2bd8)))->ctor_3(((struct s_1404184a0_37 *)(local_2d30)));
                                                break;
                                            }
                                            v86 = v89;
                                        }
                                    }
                                }
                                v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                                v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                            } else {
                                sub_14053fbe0(((struct s_1404184a0_37 *)(local_2d30)), local_1918);
                                v90 = *(uint128_t *)&local_1918[48];
                                v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v92 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v90);
                                sub_145362750(local_1918);
                                local_2c38 = v92;
                                *(uint128_u *)&local_2da8[32] = 0;
                                if ((uint32_t)sub_144f413e0(&local_2c38, local_2d08, 1, 0, *(uint64_u *)&local_2da8[32], __unset(stack_30), 1, ((uint64_t)(local_1918)), 0) == 0) {
                                    v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                    v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                                } else {
                                    v2 = ((struct s_140013e80_0 *)(*(ptr_u *)&local_2da8[96]));
                                    v29 = ((struct s_14061c510_32 *)(*(ptr_u *)&local_2da8[80]));
                                    v93 = *(float_u *)local_2d08 - as_f32((uint32_t)v_shuffle64x2(v92, v92, 1, 2));
                                    if (v93 > 0.0f) {
                                        v94 = *(uint32_u *)&local_2bf8[24];
                                        v28 = v93 + v28;
                                        v95 = *(uint32_u *)&local_2bf8[28];
                                        for (;;) {
                                            if ((uint32_t)v95 == v94) break;
                                            v96 = atomic_cas32((uint64_t)&local_2bf8[28], (uint32_t)v95, (uint32_t)(v95 + 1));
                                            v97 = (uint32_t)v95 == v96;
                                            v98 = v97 ? v95 : (uint64_t)v96;
                                            if ((uint32_t)v95 == v96) {
                                                v99 = (uint32_t)v98;
                                                v100 = (uint64_t)local_2bd8;
                                                v101 = (uint64_t)local_2d30;
                                                ((struct class_146334660 *)((struct class_146334660 *)((v99 << 5) + v100)))->ctor_3(((struct s_1404184a0_37 *)(v101)));
                                                break;
                                            }
                                            v95 = v98;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v102 = (uint32_t)v31 + 1;
                    v103 = *(uint32_u *)(v29->f0x10_64 + 28);
                    if (v102 >= v103) {
                        v31 = (uint32_t)v102;
                    } else {
                        v31 = (uint32_t)v102;
                        while ((int32_t)(v31 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)((uint32_t)v31 >> 5) << 2) + 24) >> ((uint32_t)v31 & 0x1f)) & 1)) {
                            v104 = (uint32_t)v31 + 1;
                            if ((uint32_t)v103 == v104) {
                                v31 = (uint32_t)v103;
                                break;
                            }
                            v31 = v104;
                        }
                    }
                    if ((uint32_t)v31 == *(uint32_u *)&local_2d30[36]) break;
                }
            }
        }
        *(uint32_u *)&local_2ca8[8] = *(uint32_u *)*(uint64_u *)v25 + 0x48e6ecb6;
        if (*(uint32_u *)&local_2bf8[28] != 0) {
            v105 = a2->f0x0_64;
            v106 = a2->f0x28_64;
            v107 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
            v108 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_2bf8[28];
            v109 = a2->f0x8_64;
            *(uint32_u *)&local_1918[16] = 0;
            *(uint128_t *)local_1918 = 0;
            *(uint128_u *)&local_1918[24] = 0;
            *(uint64_u *)&local_1918[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1918)), v105, v107, ((void *)(v106)), v109);
            v110 = *(float_u *)sub_144fb42c0(&g_149e48738, ((struct s_140252dd0_1 *)(local_1918)));
            v111 = a2->f0x0_64;
            v112 = a2->f0x8_64;
            v113 = a2->f0x28_64;
            v114 = (struct s_1452f5cd0_34 *)a2->f0x20_64;
            *(uint32_u *)&local_2d08[16] = 0;
            *(uint128_t *)local_2d08 = 0;
            *(uint64_u *)&local_2d08[40] = 0;
            *(uint128_u *)&local_2d08[24] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_2d08)), v111, v114, ((void *)(v113)), v112);
            v115 = v110 + v28 * *(float_u *)sub_144fb42c0(&g_149e48740, ((struct s_140252dd0_1 *)(local_2d08))) / v108;
            v116 = ((uint64_t)(sub_14053f6a0(v2->f0x13c_32, ((struct s_14053f6a0_1 *)(v2->f0x140_64)), *(uint32_u *)&local_2ca8[8])));
            if (v116 != 0) {
                sub_14053f630(((struct s_14053f630_0 *)(v116 + 5632)), v115);
                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                if (*(uint32_u *)&local_2bf8[28] != 0) {
                    v117 = (void *)(v116 + 64);
                    v118 = (uint64_t)local_2bd8;
                    do {
                        sub_14053f670(((struct s_14053f670_0 *)(v117)), ((struct s_1404184a0_37 *)(v118)));
                        v118 = v118 + 32;
                    } while (v118 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8);
                }
            } else {
                v119 = (void *)*(uint64_t __seg_gs *)0x58;
                v120 = ((struct s_140003fc0_33 *)(*(ptr_u *)v119));
                sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)local_318 = 1000;
                *(uint64_u *)&local_318[8] = 123;
                *(uint32_u *)&local_318[508] = 0x1ffff;
                *(uint64_u *)&local_318[512] = 0;
                *(uint64_u *)&local_318[520] = 0x100000000;
                *(uint32_u *)&local_318[528] = 0;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v119)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v121 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_2d08[64]));
                v122 = v120->f0x1448_64;
                if (v122 == 0) {
                    *(uint32_u *)&local_318[532] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v122 = v120->f0x1448_64;
                }
                if (v122 == 0) {
                    *(uint32_u *)&local_318[536] = 0;
                }
                *(uint8_t *)&local_318[540] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v122 = v120->f0x1448_64;
                }
                if (v122 == 0) {
                    *(uint32_u *)&local_318[544] = 0;
                }
                *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
                sub_14053f630(((struct s_14053f630_0 *)(local_318)), v115);
                sub_14053f610(((struct s_14053f610_0 *)(local_318)), 11);
                sub_14053f650(((struct s_14053f610_0 *)(local_318)), ((void *)(*(uint64_u *)v25)));
                v123 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
                local_2c48 = u128(0x3f800000, 0x0);
                v124 = *(uint128_t *)(((char *)((void *)v121)) + 128);
                v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v126 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v125, v125, 1, 3), v124);
                v127 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v128 = v_fround_rtz32x4(v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127)));
                v129 = v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
                v130 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v126), 4, 5, 2, 3), ((uint128_t)v129 << 64) | v129, 0, 1, 2, 4);
                v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_2c58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v130);
                sub_1451986d0(v121, ((struct s_1402c5990_0 *)(&local_2cb0)));
                sub_140541120(((struct s_140150b70_32 *)(local_2d08)), local_2cb0, &local_2c58, &local_2c48, v123);
                sub_14053f7f0(((struct s_1404b6850_0 *)(local_1918)), local_2d08);
                sub_14053f6d0(((struct s_1404b6850_0 *)(local_1918)));
                if (*(uint32_u *)&local_2bf8[28] != 0) {
                    v132 = (uint64_t)local_2bd8;
                    do {
                        sub_14053f670(((struct s_14053f670_0 *)(local_18d8)), ((struct s_1404184a0_37 *)(v132)));
                        v132 = v132 + 32;
                    } while (v132 != ((uint64_t)*(uint32_u *)&local_2bf8[28] << 5) + (uint64_t)local_2bd8);
                }
                v133 = sub_1406382f0(*(uint8_t *)&local_18d8[5552]);
                v6 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_2da8[88]));
                if ((uint8_t)v133 != 0) {
                    sub_140638300(((struct s_1404b6850_0 *)(local_1918)));
                }
                v134 = *(ptr_u *)&local_2d08[72];
                *(uint8_t *)&local_18d8[5546] = *(uint8_t *)&local_18d8[5546] | 1;
                *(uint64_u *)&local_18d8[4816] = 0;
                *(uint64_u *)&local_18d8[4824] = 0x3f800000;
                *(uint64_u *)&local_18d8[4832] = 0;
                *(uint64_u *)&local_18d8[4840] = 0xa4360175;
                v135 = *(uint64_u *)v134;
                v136 = *(uint64_u *)(((char *)(v134)) + 8);
                if (v135 == 0) {
                    ((fn_t)v136)(local_1918, local_2ca8);
                } else {
                    ((fn_t)v136)(v135, local_1918, local_2ca8);
                }
                *(uint64_u *)&local_318[8] = 123;
                sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
            }
        }
        v137 = *(uint32_u *)&local_2bf8[28];
        if (v137 == 0) goto continue_b20;
        v138 = (uint64_t)local_2bd8;
        v139 = (uint64_t)v137 << 5;
        for (;;) {
            VCALL(v138, 0)(v138, 0);
            v138 = v138 + 32;
            v140 = v139 - 32;
            if (v139 == 32) break;
            v139 = v140;
        }
    continue_b20:
        v141 = atomic_xchg32((uint64_t)&local_2bf8[28], 0);
        v25 = ((char *)(v25)) + 32;
    } while ((uint64_t)v25 != *(uint64_u *)&local_2d08[80]);
    return v141;
}

int8_t sub_1452f6c00(struct s_1452f6c00_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24;
    struct s_1452f6e20_2 *v4, *v9, *v14, *v18, *v22;
    struct s_1452f6c00_32 *v5;
    uint8_t v10;
    float v25, v26;
    bool v27;
    uint8_t local_98[48];
    uint8_t local_68[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v1, v4, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e48750, ((struct s_140252dd0_1 *)(local_98))) != 1) {
        return 0;
    }
    v5 = (struct s_1452f6c00_32 *)sub_145105480(a1);
    v6 = a1->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x28_64;
    v9 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v7, v9, ((void *)(v8)), v6);
    if (*(uint8_t *)sub_14502f880(&g_149e48768, ((struct s_140252dd0_1 *)(local_98))) != 1) {
        v10 = 0;
    } else {
        v11 = a1->f0x0_64;
        v12 = a1->f0x8_64;
        v13 = a1->f0x28_64;
        v14 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v11, v14, ((void *)(v13)), v12);
        v10 = *(uint8_t *)sub_14502f880(&g_149e48770, ((struct s_140252dd0_1 *)(local_68))) ^ 1;
    }
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    v17 = a1->f0x28_64;
    v18 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v15, v18, ((void *)(v17)), v16);
    if (*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_98))) == 1) {
        v19 = a1->f0x0_64;
        v20 = a1->f0x8_64;
        v21 = a1->f0x28_64;
        v22 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v19, v22, ((void *)(v21)), v20);
        v23 = ((uint64_t)(sub_14502f880(&g_149e48780, ((struct s_140252dd0_1 *)(local_68)))));
        v24 = (v23 & 0xffffffffffffff00) | (*(uint8_t *)v23 ^ 1);
    } else {
        v24 = 0;
    }
    if (((v10 | (uint8_t)v24) & 1) == 0) {
        return 1;
    }
    if (v5 == NULL) {
        return 0;
    }
    v25 = v5->f0x10_f32;
    v24 = v5->f0x8_64;
    if (v24 == 0) {
        v24 = *(uint64_u *)(v5->f0x0_64 + 16) + 8;
    }
    v26 = *(float_u *)v24;
    v27 = f32_unordered(v25, v26);
    if (f32_lessgreater(v25, v26) || v27) {
        return 0;
    }
    return 1;
}
