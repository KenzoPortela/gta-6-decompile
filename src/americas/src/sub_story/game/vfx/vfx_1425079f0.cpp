#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425079f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140c7caa0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420fdaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void class_1461f7eb0::vf2()
{
    int32_t v1, v4, v5, v9, v11;
    uint64_t v2, v7, v10;
    struct s_1425079f0_32 *v3;
    void *v6;
    struct s_1425079f0_33 *v8;
    uint128_t v12, v13;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint8_t local_c18[24];
    uint8_t local_6f8[1680];

    v1 = this->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_c18)), ((struct class_146208640 *)(*(uint64_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 56))));
    v7 = *(uint64_u *)local_c18;
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v7, *(uint32_u *)&local_c18[20]) == 0) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6f8)), ((struct class_1461bf888 *)(local_c18)), 0);
    *(ptr_u *)local_c48 = local_6f8;
    *(uint64_u *)&local_c48[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
    v8 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c48));
    if (v8 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
        return;
    }
    do {
        v9 = v8->f0x664_32;
        v10 = ((uint64_t)(sub_1451f53e0(v9)));
        if ((uint8_t)sub_141821a20(v9, 3) != 0 || v10 == this->f0x10_64) goto continue_b13;
        v11 = v8->f0x674_32;
        local_c38 = *(uint128_t *)(((char *)((void *)v8)) + 1424);
        sub_140aa8120(&local_c38, v11, &local_c28);
        v12 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_c28), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.9f) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
            sub_142509f30(this);
            return;
        }
    continue_b13:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c48)));
        v8 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c48));
    } while (v8 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
    return;
}

void class_1461f7eb0::vf4()
{
    this->f0xaa_8 = 1;
    if (this->f0xab_8 == 0 && this->f0xac_8 == 0) {
        this->f0xab_8 = 1;
        this->f0xa9_8 = 0;
    }
    return;
}

void class_1461f7eb0::vf5(struct s_1401936f0_32 *a2)
{
    uint64_t rbp;
    struct s_142507c10_32 *v1, *v11;
    uint32_t v2, v3, v6, v34, v35;
    struct s_142507c10_33 *v4, *v8;
    uint128_t v5, v21, v22;
    bool v7, v19;
    int16_t v9;
    struct s_142507c10_36 *v10;
    uint16_t v12, v18;
    struct s_142507c10_37 *v13;
    uint64_t v14, v26, v28;
    struct s_142507c10_38 *v15;
    uint32_t v16, v17, v25, v29, v30, v33;
    uint8_t v20, v31, v37, v38, v39;
    struct s_142507c10_40 *v23;
    struct s_142507c10_41 *v24;
    struct s_142507c10_44 *v27;
    struct s_142507c10_43 *v32;
    struct s_142507c10_42 *v36;
    struct s_142507c10_46 *v40;
    struct s_142507c10_45 *v41;

    sub_145464ab0(a2);
    v1 = (struct s_142507c10_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    for (;;) {
        if (v2 < v3) {
            for (;;) {
                v4 = (struct s_142507c10_33 *)a2->f0x38_64;
                if (!(0.0f > v4->f0xc_f32)) {
                    v5 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                    v6 = a2->f0x0_32;
                    v7 = v6 != 0;
                    if (v6 != 0) {
                        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v8 = (struct s_142507c10_33 *)this->f0x10_64;
                    v9 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x20_64 + 248) + 548);
                    v10 = (struct s_142507c10_36 *)sub_144e25990(v8->f0x9c_32);
                    v11 = (struct s_142507c10_32 *)a2->f0x30_64;
                    if (lshr32(v11->f0x8c_32, (uint32_t)v7) & 1) {
                        v12 = 0xffff;
                    } else {
                        v12 = *(uint16_u *)(((char *)((void *)v4)) + ((int64_t)v6 << 1) + 240);
                    }
                    v13 = (struct s_142507c10_37 *)v10->f0x18_64;
                    v14 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 32))), *(uint16_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
                    v15 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        v17 = v15->f0x10_32;
                        v16 = v17 + (v17 == 0);
                    }
                    v18 = (uint16_t)sub_140193d70(v13, v16 | (((uint64_t)(uint16_t)v14 << 32) | ((uint64_t)v12 << 48)), 1);
                    if (v18 == 0xffff) {
                        rbp = ((uint64_t)v6 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        rbp = *(uint16_u *)(*(uint64_u *)(v13->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v18 * 5) << 4) + 72);
                    }
                    v19 = (uint16_t)rbp != (uint16_t)sub_144e25cf0(v13, (uint32_t)v9);
                    if (v19) {
                        v20 = 0;
                    } else if (!(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) > 0.7f)) {
                        v20 = 0;
                    } else {
                        v21 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(this->f0x10_64 + 96)), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.7f)) {
                            v20 = 0;
                        } else {
                            v20 = *(float_u *)(a2->f0x38_64 + 12) > 0.0f;
                        }
                    }
                    if (!v19) {
                        v23 = ((struct s_142507c10_40 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        v24 = (struct s_142507c10_41 *)v23->f0x48_64;
                        if (__builtin_expect(!!(((v24 == NULL) | ((v23->f0x154_8 & 1) == 0)) == 0 && v24->f0x20_64 != 0), 0)) {
                            if (this->f0xa8_8 == 0) {
                                if ((uint8_t)sub_142509950(this, ((struct s_1400016d0_33 *)(v24))) == 0) goto L_b29;
                            }
                            v25 = this->f0x50_32;
                            v26 = (uint64_t)v25 & 0x1ffff;
                            if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
                                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                if (v27 == NULL) {
                                    v28 = 0;
                                } else {
                                    v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                                    v30 = v27->f0x30_32;
                                    v28 = (((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) != 0 ? 0 : v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                                }
                            } else {
                                v28 = 0;
                            }
                            if (v28 != (uint64_t)v24) {
                                v31 = v24->f0x30_8;
                                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                                v33 = (uint32_t)(((uint64_t)v24 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                                this->f0x50_32 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                                this->f0xa9_8 = 1;
                            } else {
                                this->f0xa9_8 = 1;
                            }
                        }
                    }
                L_b29:
                    if (v20 != 0) {
                        sub_142509f30(this);
                    }
                }
                v34 = a2->f0x8_32;
                v35 = v34 + 1;
                a2->f0x8_32 = v35;
                v1 = (struct s_142507c10_32 *)a2->f0x30_64;
                if (v35 >= (int32_t)a2->f0xc_32) break;
                v36 = (struct s_142507c10_42 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v34 << 1) + 114) * v36->f0x14_32 + v36->f0x8_64;
            }
            if (v1 == NULL) {
                return;
            }
        }
        v1 = (struct s_142507c10_32 *)v1->f0x20_64;
        a2->f0x30_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v37 = v1->f0x8b_8;
        a2->f0xc_32 = v37;
        if (v37 == 0) {
            v1 = (struct s_142507c10_32 *)v1->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v1 == NULL) goto break_142507fc2;
                    v38 = v1->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v38;
                    if (v38 != 0) break;
                    v1 = (struct s_142507c10_32 *)v1->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v1 == NULL) goto break_142507fc2;
                    v39 = v1->f0x8b_8;
                    rbp = (rbp & 0xffffffffffffff00) | v39;
                    if (v39 != 0 && v1->f0x4c_8 != 1) break;
                    v1 = (struct s_142507c10_32 *)v1->f0x20_64;
                }
            }
            v40 = (struct s_142507c10_46 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
            a2->f0xc_32 = (uint8_t)rbp;
            a2->f0x30_64 = (uint64_t)v1;
            v2 = 0;
            v3 = (uint8_t)rbp;
        } else {
            v41 = (struct s_142507c10_45 *)sub_145165400();
            a2->f0x38_64 = v1->f0x70_16 * v41->f0x14_32 + v41->f0x8_64;
            v2 = 0;
            v3 = v37;
        }
    }
break_142507fc2:
    a2->f0x8_32 = v37;
    a2->f0x30_64 = 0;
    return;
}

uint64_t class_1461f7eb0::vf7(uint128_t a2)
{
    struct class_1461f7eb0 *self = this;
    struct s_142508000_32 *v1;
    uint128_t v2, v3, v8, v48, v49, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v199, v239;
    float v4, v5, v6, v7, v9, v32, v33, v197;
    struct s_142508000_33 *v10, *v61;
    uint32_t v11, v17, v19, v21, v23, v24, v26, v28, v29, v34, v35, v37, v38, v39, v41, v42, v43, v45,
        v46, v51, v54, v55, v59, v94, v96, v198, v200, v202, v203, v206, v207, v208, v211, v213, v215,
        v216, v218, v219, v220, v222, v223, v227, v228, v229, v233, v234, v236, v237, v238;
    struct s_142508000_37 *v12;
    void *v13, *v14, *v16, *v18, *v25, *v30, *v56, *v57, *v58, *v70, *v95, *v204, *v224, *v225;
    uint64_t v15, v47, v52, v60, v201, v209, v212, v230, v232;
    struct s_1450718c0_0 *v20;
    struct s_142508000_38 *v22;
    struct s_142508000_50 *v27;
    struct s_142508000_51 *v31;
    struct s_142508000_52 *v36;
    struct s_1412f1610_0 *v40;
    struct s_142508000_53 *v44;
    v256_t v50;
    struct s_142508000_44 *v53;
    uint16_t v62;
    struct s_142508000_54 *v93;
    struct s_142508000_46 *v205;
    struct s_142508000_47 *v210;
    struct s_142508000_48 *v214;
    struct s_142508000_49 *v217;
    struct s_142508000_41 *v221;
    struct s_1412f1610_0 *v226;
    struct s_142508000_42 *v231;
    struct s_142508000_43 *v235;
    uint8_t local_6f8[80];
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[96];
    uint8_t local_628[32];
    uint8_t local_608[24];

    v1 = (struct s_142508000_32 *)sub_140682120(((void *)(self->f0x20_64)), 1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf9)(self)   == 0), 0)) {
        v2 = v1->f0x30_32;
        v3 = 0;
    } else {
        v4 = v1->f0x30_f32;
        v2 = (uint128_t)as_u32(v4);
        v3 = (uint128_t)as_u32((self->f0xb8_f32 - v4) / as_f32((uint32_t)a2));
    }
    v5 = v1->f0x3c_f32;
    v6 = v1->f0x8_f32;
    v7 = v1->f0x38_f32;
    if (v5 + 0.1f >= as_f32((uint32_t)v2)) {
        if (0.0f > v6) {
            v3 = 0;
            v8 = 0;
            goto L_b9;
        }
    }
    if (!(as_f32((uint32_t)v2) >= v7 + -0.1f)) {
        v8 = (uint128_t)as_u32(v6);
    } else if (!(v6 > 0.0f)) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        v3 = 0;
        v8 = 0;
    }
L_b9:
    v9 = (as_f32((uint32_t)v2) - v5) / (v7 - v5);
    sub_1420fdaf0(((struct s_1400016d0_33 *)(self->f0x10_64)), v3, v8, ~insert128(v2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32));
    self->f0xb8_32 = v1->f0x30_32;
    v10 = (struct s_142508000_33 *)self->f0x10_64;
    v11 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x20_64 + 248) + 548);
    v12 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(sub_144e25990(v10->f0x9c_32))) + 24)));
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), v10);
    if (self->f0xab_8 != 0) {
        v13 = ((char *)((void *)self)) + 176;
        *(uint32_u *)v13 = 0;
    } else if (v12->f0x156_8 != 1) {
        v14 = ((char *)((void *)self)) + 176;
        *(uint32_u *)v14 = 0;
    } else {
        v15 = *(uint64_u *)local_608;
        if (v15 != 0) {
            if ((uint8_t)sub_144ee9de0(v15, *(uint32_u *)&local_608[20]) != 0) {
                v16 = ((char *)((void *)self)) + 176;
                *(uint32_u *)v16 = 0;
                goto L_b15;
            }
        }
        v17 = self->f0xb0_32 + 1;
        self->f0xb0_32 = v17;
        if (v17 >= 11 && self->f0xac_8 == 0) {
            self->f0xab_8 = 1;
            v18 = ((char *)((void *)self)) + 176;
            *(uint32_u *)v18 = 0;
        }
    }
L_b15:
    v19 = self->f0x30_32;
    if (v19 > 4) {
        return v19;
    }
    v20 = ((struct s_1400016d0_33 *)(((char *)((void *)g_14674eee8)) + *(int32_u *)(g_14674eee8 + ((uint64_t)v19 << 2))));
    switch ((uint64_t)v19) {
    case 0:
        if (self->f0xa9_8 != 1) {
            return (uint64_t)v20;
        }
        v21 = self->f0x50_32;
        v20 = (struct s_1450718c0_0 *)((uint64_t)v21 & 0x1ffff);
        if ((uint64_t)v20 == 0x1ffff) {
            return (uint64_t)v20;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            return (uint64_t)v20;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v20 << 2));
        if (((v23 >> 17) & 0x3ff) == v21 >> 22) {
            v24 = v22->f0x30_32;
            if ((v23 & v24) == v24) {
                v25 = (void *)v22->f0x0_64;
                if (v25 != NULL) {
                    v20 = (struct s_1450718c0_0 *)sub_1425095c0(self, ((struct class_1462e6510 *)(((char *)(v25)) + (uint32_t)(uint64_t)v20 * v22->f0x8_32)));
                }
            }
        }
        break;
    case 1:
        if (__builtin_expect(!!(self->f0xa9_8 == 0 && self->f0xa8_8 != 1), 0)) {
            return (uint64_t)v20;
        }
        v26 = self->f0x50_32;
        v20 = (struct s_1450718c0_0 *)((uint64_t)v26 & 0x1ffff);
        if (__builtin_expect(!!((uint64_t)v20 == 0x1ffff), 0)) {
            return (uint64_t)v20;
        }
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            return (uint64_t)v20;
        }
        v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v20 << 2));
        if (((v28 >> 17) & 0x3ff) != v26 >> 22 || (v29 = v27->f0x30_32, (v28 & v29) != v29)) {
            return (uint64_t)v20;
        }
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) {
            return (uint64_t)v20;
        }
        if (*(uint8_t *)(((char *)(v30)) + v27->f0x8_32 * (uint32_t)(uint64_t)v20 + 48) != 4) {
            return (uint64_t)v20;
        }
        *(ptr_u *)local_6f8 = ((char *)(v30)) + (uint32_t)(uint64_t)v20 * v27->f0x8_32;
        *(ptr_u *)&local_6f8[8] = self;
        *(uint32_u *)&local_6f8[16] = v11;
        *(ptr_u *)local_688 = local_6f8;
        *(ptr_u *)&local_688[8] = (void *)sub_1425096c0;
        *(ptr_u *)&local_688[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_688[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_688)));
        if (self->f0xa8_8 == 0) {
            v31 = (struct s_142508000_51 *)sub_140682120(((void *)(self->f0x20_64)), 1);
            v32 = v31->f0x30_f32 + 0.4f;
            self->f0xa4_f32 = v32;
            v33 = v1->f0x3c_f32;
            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < v33), (uint128_t)as_u32(v33), (uint128_t)as_u32(f32_min_x86(v1->f0x38_f32 + -0.05f, v32)));
            self->f0xa4_32 = v34;
            v31->f0x34_32 = v34;
        }
        v35 = self->f0x50_32;
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
        v37 = v35 & 0x1ffff;
        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
        v39 = v36->f0x30_32;
        v40 = (struct s_1412f1610_0 *)sub_1450bb780(*(uint32_u *)(((((v35 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v39) ^ v39)) == 0 ? v36->f0x8_32 * v37 + v36->f0x0_64 : 0) + 156));
        if (v40 == NULL) {
            v41 = v35;
            v42 = v37;
        } else {
            sub_1412f1610(v40, 0x61ed65e5);
            sub_1413b7360(v40, ((struct s_1400016d0_33 *)(self->f0x10_64)), 0, 0x61ed65e5);
            v43 = self->f0x50_32;
            v41 = v43;
            v42 = v43 & 0x1ffff;
        }
        self->f0xa8_8 = 0;
        self->f0xa0_32 = 0;
        v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
        v45 = v44->f0x30_32;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v42 << 2));
        v47 = (((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v45) ^ v45)) == 0 ? v42 * v44->f0x8_32 + v44->f0x0_64 : 0;
        v48 = *(uint128_t *)(v47 + 112);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = *(v256_u *)(v47 + 64);
        self->f0x80_64 = *(uint64_u *)(v47 + 96);
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v47 + 104)));
        self->f0x88_64 = (uint64_t)v20;
        *(v256_u *)&self->f0x60_32 = v50;
        *(uint128_t *)(((char *)((void *)self)) + 144) = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        self->f0x30_32 = 2;
        break;
    case 2:
        self->f0xab_8 = 0;
        v51 = self->f0x50_32;
        v52 = (uint64_t)v51 & 0x1ffff;
        if (__builtin_expect(!!(v52 != 0x1ffff), 0)) {
            v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            if (v53 != NULL) {
                v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                    v55 = v53->f0x30_32;
                    if ((v54 & v55) == v55) {
                        v56 = (void *)v53->f0x0_64;
                        if (v56 != NULL) {
                            v57 = ((char *)(v56)) + (uint32_t)v52 * v53->f0x8_32;
                            v58 = ((char *)(v57)) + 156;
                            v59 = *(uint32_u *)v58;
                            if ((uint8_t)sub_144dd11b0(v59) == 0) {
                                self->f0x30_32 = 4;
                            } else {
                                v60 = ((uint64_t)(sub_144de6230(v59)));
                                v61 = (struct s_142508000_33 *)self->f0x10_64;
                                if (v60 == (uint64_t)v61) {
                                    v62 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v61->f0x20_64 + 248) + 548);
                                    if (v62 < 0) {
                                        v63 = __clobbered_xmm2;
                                        v64 = __clobbered_xmm3;
                                        v65 = __clobbered_xmm4;
                                    } else {
                                        v66 = *(uint128_t *)(((char *)((void *)v61)) + 112);
                                        v67 = *(uint128_t *)(((char *)((void *)v61)) + 80);
                                        v68 = *(uint128_t *)(((char *)((void *)v61)) + 64);
                                        v69 = *(uint128_t *)(((char *)((void *)v61)) + 96);
                                        v70 = (void *)v61->f0x0_64;
                                        v71 = v_fmul32x4(v67, *(uint128_u *)(((char *)(v57)) + 64));
                                        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_6f8[64] = v_shuffle64x2(v72, v72, 1, 3);
                                        VTCALL(v70, 26)(v61, (uint32_t)v62, local_6f8);
                                        v73 = v_shuffle32x4(v71, 0, 0, 1, 2, 7);
                                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                        v75 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v76 = v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76);
                                        v78 = rsqrtps(v77);
                                        v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77);
                                        v80 = v_fmul32x4(v75, v75);
                                        v81 = v_fmuladd32x4(v_fmul32x4(v80, v80), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v82 = v_fmuladd32x4(v_fneg32x4(v81), v79, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(v75, v82, v_fmul32x4(v79, v81))) > 1.5707964f)), 1)) {
                                            v83 = u128(0x100000001, 0x100000001);
                                            v84 = u128(0x200000002, 0x200000002);
                                            v85 = u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e);
                                        } else {
                                            v83 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                            v84 = v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v82, v82));
                                            v85 = u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e);
                                        }
                                        v86 = v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        v87 = *(uint128_t *)&local_6f8[16];
                                        v88 = *(uint128_t *)local_6f8;
                                        v89 = v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                                        v90 = v_fmuladd32x4(v_fneg32x4(v88), v89, v_fmul32x4(v86, v87));
                                        v91 = v_fmuladd32x4(v87, v89, v_fmul32x4(v86, v88));
                                        v92 = v_fmuladd32x4(*(uint128_t *)&local_6f8[64], 0x4200000042000000, v66);
                                        *(uint128_t *)local_6f8 = v91;
                                        *(uint128_t *)&local_6f8[16] = v90;
                                        v93 = (struct s_142508000_54 *)sub_144dc3fe0(*(uint32_u *)v58);
                                        if (v93 != NULL) {
                                            v94 = v93->f0x18_32;
                                            v95 = (void *)v93->f0x20_64;
                                            sub_1418927b0(v94, v95, local_628, 8, 0);
                                            v96 = *(uint32_u *)local_628;
                                            if (v96 != 0) {
                                                if ((uint8_t)sub_140c7caa0(v94, v95, ((void *)(*(uint64_u *)(((char *)(v57)) + 32))), local_688, v96, 0) != 0) {
                                                    *(uint128_t *)&local_6f8[48] = v_fadd32x4(*(uint128_t *)&local_6f8[48], *(uint128_u *)local_688);
                                                }
                                            }
                                        }
                                        v97 = (uint32_t)v91;
                                        v98 = *(uint32_u *)&local_6f8[48];
                                        v99 = *(uint32_u *)&local_6f8[40];
                                        v100 = (uint32_t)v90;
                                        v63 = v_fmuladd32x4(v69, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
                                        v101 = *(uint32_u *)&local_6f8[32];
                                        v102 = *(uint32_u *)&local_6f8[36];
                                        v64 = v_fmuladd32x4(v69, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                                        v103 = *(uint32_u *)&local_6f8[52];
                                        v65 = v_fmuladd32x4(v69, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v68, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
                                        v104 = *(uint32_u *)&local_6f8[56];
                                        *(uint128_t *)local_6f8 = v63;
                                        *(uint128_t *)&local_6f8[16] = v64;
                                        *(uint128_t *)&local_6f8[32] = v65;
                                        *(uint128_t *)&local_6f8[48] = v_fmuladd32x4(v69, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v92)));
                                    }
                                    v105 = v_shuffle32x4(v65, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v106 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v65, 0, 5, 2, 3);
                                    v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 4);
                                    v108 = v_fadd32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 6), v_shuffle32x4(v105, v105, 1, 2, 4, 5));
                                    v109 = v_fadd32x4(v108, v_shuffle32x4(v105, v105, 0, 1, 6, 4));
                                    v110 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v105, v108), v109, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v111 = rsqrtps(v110);
                                    v112 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
                                    v113 = v_shuffle32x4(v65, v65, 2, 2, 6, 6);
                                    v114 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v63, 2, 0, 5, 4);
                                    v115 = (uint32_t)v63;
                                    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                                    v117 = v_fadd32x4(v114, v107);
                                    v118 = v_fsub32x4(v114, v107);
                                    v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v110, v_fmul32x4(v111, v111)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v120 = v_shuffle32x4(v117, v118, 4, 1, 2, 3);
                                    v121 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
                                    v122 = (uint32_t)v119;
                                    v123 = self->f0x88_32;
                                    v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
                                    v125 = *(uint128_t *)&self->f0x60_32;
                                    v126 = (uint32_t)v_fcmp_olt32x4(0, v109);
                                    v127 = *(uint128_t *)&self->f0x80_64;
                                    v128 = v_select32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_shuffle32x4(v118, v110, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v116, v113) & v_fcmp_olt32x4(v112, v113), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v117, v118, 1, 0, 6, 6), v110, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v116, v112), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v121, v121, 1, 2), v110, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 2, 5, 4), v110, 4, 1, 2, 3)))));
                                    v129 = *(uint128_t *)(((char *)((void *)self)) + 112);
                                    v130 = v_shuffle32x4(v127, v_shuffle32x4(v125, v129, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 6), v_shuffle32x4(v130, v130, 1, 2, 4, 5));
                                    v132 = v_fadd32x4(v131, v_shuffle32x4(v130, v130, 0, 1, 6, 4));
                                    v133 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v130, v131), v132, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v134 = (uint32_t)v_fcmp_olt32x4(0, v132);
                                    v135 = rsqrtps(v133);
                                    v136 = v_shuffle32x4(v_shuffle32x4(v129, v127, 4, 5, 2, 3), v125, 2, 0, 5, 4);
                                    v137 = v_shuffle32x4(v_shuffle32x4(v125, v129, 4, 5, 2, 3), v127, 0, 5, 2, 3);
                                    v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 4);
                                    v139 = v_fadd32x4(v136, v138);
                                    v140 = v_fsub32x4(v136, v138);
                                    v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v142 = v_shuffle32x4(v139, v140, 4, 1, 2, 3);
                                    v143 = v_shuffle32x4(v139, v140, 0, 5, 2, 3);
                                    v144 = (uint32_t)v141;
                                    v145 = self->f0x60_32;
                                    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                                    v147 = self->f0x74_32;
                                    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                                    v149 = v_select32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v141, v141, 3, 3, 7, 7), v_shuffle32x4(v140, v133, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v146, v124) & v_fcmp_olt32x4(v148, v124), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v139, v140, 1, 0, 6, 6), v133, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v146, v148), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v143, v143, 1, 2), v133, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v142, v142, 0, 2, 5, 4), v133, 4, 1, 2, 3)))));
                                    v150 = v_fmul32x4(v149, v128);
                                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                                    v152 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)), 0), v149 ^ u128(0x8000000080000000, 0x8000000080000000), v149);
                                    v153 = v_fmul32x4(v152, v128);
                                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                    v156 = rcpps(v155);
                                    v157 = v155 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v158 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v155), v155, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    v159 = rsqrtps(v158);
                                    v160 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v159, v159), v158), u128(0x3f0000003f000000, 0x3f0000003f000000)), v159, v159), v158);
                                    v161 = v_fmul32x4(v160, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v155, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156));
                                    v162 = rcpps(v161);
                                    v163 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    v164 = v_select32x4(v163, v_fmuladd32x4(v_fmuladd32x4(v161, v162, u128(0xbf800000bf800000, 0xbf800000bf800000)), v162, v_fneg32x4(v162)), v161);
                                    v165 = v_fmul32x4(v164, v164);
                                    v166 = v_fmul32x4(v165, v165);
                                    v167 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v163 & ((v161 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v164)));
                                    v168 = v160 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v169 = self->f0xa0_32;
                                    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                                    v171 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v170));
                                    v172 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v155, v157), v_select32x4(v_fcmp_olt32x4(v168, v160), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v155, v157), v_fadd32x4(v167, v_select32x4(v_fcmp_olt32x4(v160, v168), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v167)), v_shuffle32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v170, 0, 4, 1, 5));
                                    v173 = v_fround_rne32x4(v_fmul32x4(v172, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                                    v174 = v_fmuladd32x4(v173, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v172);
                                    v175 = v_fmul32x4(v174, v174);
                                    v176 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v177 = rcpps(v160);
                                    v178 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v160, v177, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v173) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v176, v174), v_fmuladd32x4(v_fneg32x4(v174), v176, u128(0x8000000080000000, 0x8000000080000000))));
                                    v179 = (uint32_t)v178;
                                    v180 = v_fmuladd32x4(v128, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v152));
                                    v181 = v_fmul32x4(v180, v180);
                                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                    v184 = rsqrtps(v183);
                                    v185 = v_select32x4(v_fcmp_oeq32x4(v160, v168), v152, v_fmul32x4(v180, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184)));
                                    v186 = v_fadd32x4(v185, v185);
                                    v187 = v_shuffle32x4(v185, v185, 3, 3, 7, 7);
                                    v188 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
                                    v189 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                                    v190 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
                                    v191 = *(uint128_t *)&local_6f8[48];
                                    v192 = v_fmuladd32x4(v190, v186, v_fmul32x4(v189, v187));
                                    v193 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
                                    v194 = v_fmuladd32x4(v_fneg32x4(v187), v193, v_fmul32x4(v188, v186));
                                    v195 = v_fmuladd32x4(v_fneg32x4(v193), v190, v_fneg32x4(v_fmuladd32x4(v188, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v196 = *(uint128_t *)(((char *)((void *)self)) + 144);
                                    v197 = as_f32((uint32_t)v170) + as_f32((uint32_t)a2);
                                    self->f0xa0_32 = (uint32_t)~(int32_t)-(int32_t)(v197 < 0.0f) & as_u32(f32_min_x86(1.0f, v197));
                                    *(ptr_u *)local_628 = local_688;
                                    *(ptr_u *)&local_628[8] = (void *)sub_142509790;
                                    *(ptr_u *)local_688 = self;
                                    *(uint32_u *)&local_688[8] = v62;
                                    *(ptr_u *)&local_688[16] = v57;
                                    *(uint128_t *)&local_688[32] = v_shuffle32x4(v194, v_shuffle32x4(v195, v192, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(uint128_t *)&local_688[48] = v_shuffle32x4(v192, v_shuffle32x4(v194, v195, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(uint128_t *)&local_688[64] = v_shuffle32x4(v195, v_shuffle32x4(v192, v194, 0, 5, 2, 3), 4, 5, 2, 3);
                                    *(ptr_u *)&local_628[16] = (void *)sub_1424f6b80;
                                    *(uint128_t *)&local_688[80] = v_shuffle32x4(v_fmuladd32x4(v170, v_fsub32x4(v191, v196), v196), v191, 0, 1, 6, 3);
                                    *(ptr_u *)&local_628[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_628)));
                                } else {
                                    self->f0x30_32 = 4;
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = (struct s_1450718c0_0 *)sub_140682120(((void *)(self->f0x20_64)), 1);
        if (*(float_u *)(((char *)((void *)v20)) + 48) >= self->f0xa4_f32 + -0.02f) {
            if (self->f0xa0_f32 >= 1.0f) {
                self->f0x30_32 = 3;
            }
        }
        break;
    case 3:
        v20 = (struct s_1450718c0_0 *)sub_144eb3750(*(uint32_u *)(self->f0x10_64 + 156));
        if (v20 != NULL) {
            v20 = (struct s_1450718c0_0 *)sub_1450718b0(v20, 1);
            if (v20 != NULL) {
                sub_14501bda0(*(uint64_u *)(((char *)((void *)v20)) + 776), *(uint8_t *)(((char *)((void *)v20)) + 0x2a45), local_688, *(uint16_u *)(((char *)((void *)v20)) + 0x2cbc), *(uint8_t *)(((char *)((void *)v20)) + 0x2cbe));
                v198 = *(uint32_u *)&g_14a9b3f50;
                v199 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_688))), v198,   &v20);
                if (0.0f >= as_f32((uint32_t)v199)) {
                    self->f0xab_8 = 1;
                }
            }
        }
        v200 = self->f0x50_32;
        v201 = (uint64_t)v200 & 0x1ffff;
        if (v201 == 0x1ffff) {
            self->f0x30_32 = 4;
            return (uint64_t)v20;
        }
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v200 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            self->f0x30_32 = 4;
            return (uint64_t)v20;
        }
        v202 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v20)) + 40) + (v201 << 2));
        if (((v202 >> 17) & 0x3ff) != v200 >> 22) {
            self->f0x30_32 = 4;
            return (uint64_t)v20;
        }
        v203 = *(uint32_u *)(((char *)((void *)v20)) + 48);
        if ((v202 & v203) != v203) {
            self->f0x30_32 = 4;
            return (uint64_t)v20;
        }
        v204 = *(ptr_u *)v20;
        if (v204 == NULL) {
            self->f0x30_32 = 4;
            return (uint64_t)v20;
        }
        v205 = (struct s_142508000_46 *)sub_144dd11e0(*(uint32_u *)(((char *)(v204)) + *(uint32_u *)(((char *)((void *)v20)) + 8) * (uint32_t)v201 + 156));
        if (v205 == NULL) {
            v206 = v200;
        } else {
            v205->f0x305_8 = v205->f0x305_8 | 0x80;
            v207 = self->f0x50_32;
            v201 = v207 & 0x1ffff;
            v206 = v207;
        }
        v208 = v206 >> 22;
        v209 = ((uint64_t)((v206 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v210 = ((struct s_140001440_34 *)(*(ptr_u *)v209));
        v211 = v210->f0x30_32;
        v212 = (uint64_t)(uint32_t)v201 << 2;
        v213 = *(uint32_u *)(v210->f0x28_64 + v212);
        v20 = (struct s_1450718c0_0 *)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(*(uint32_u *)((((((v213 >> 17) & 0x3ff) ^ v208) | ((v213 & v211) ^ v211)) == 0 ? v210->f0x8_32 * (uint32_t)v201 + v210->f0x0_64 : 0) + 156), __noarg, (uint8_t)v211);
        if ((uint8_t)(uint64_t)v20 != 0) {
            v214 = ((struct s_140001440_34 *)(*(ptr_u *)v209));
            v215 = v214->f0x30_32;
            v216 = *(uint32_u *)(v214->f0x28_64 + v212);
            v20 = (struct s_1450718c0_0 *)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(*(uint32_u *)((((((v216 >> 17) & 0x3ff) ^ v208) | ((v216 & v215) ^ v215)) == 0 ? v214->f0x8_32 * (uint32_t)v201 + v214->f0x0_64 : 0) + 156), __noarg);
            if ((uint8_t)(uint64_t)v20 == 0) break;
            v217 = ((struct s_140001440_34 *)(*(ptr_u *)v209));
            v218 = v217->f0x30_32;
            v219 = *(uint32_u *)(v217->f0x28_64 + v212);
            v20 = (struct s_1450718c0_0 *)((void * (*)(FD_ANYARGS))sub_144de6230)(*(uint32_u *)((((((v219 >> 17) & 0x3ff) ^ v208) | ((v219 & v218) ^ v218)) == 0 ? (uint32_t)v201 * v217->f0x8_32 + v217->f0x0_64 : 0) + 156), __noarg, (uint8_t)v218);
            if ((uint64_t)v20 == self->f0x10_64) break;
        }
        self->f0x30_32 = 4;
        break;
    case 4:
        v220 = self->f0x50_32;
        v20 = (struct s_1450718c0_0 *)((uint64_t)v220 & 0x1ffff);
        if (__builtin_expect(!!((uint64_t)v20 != 0x1ffff), 0)) {
            v221 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v220 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v221 != NULL), 0)) {
                v222 = *(uint32_u *)(v221->f0x28_64 + ((uint64_t)v20 << 2));
                if (((v222 >> 17) & 0x3ff) == v220 >> 22 && (v223 = v221->f0x30_32, (v222 & v223) == v223)) {
                    v224 = (void *)v221->f0x0_64;
                    if (v224 != NULL) {
                        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v224)) + v221->f0x8_32 * (uint32_t)(uint64_t)v20 + 48) & 0x1f)) & 1), 0)) {
                            v225 = ((char *)(v224)) + (uint32_t)(uint64_t)v20 * v221->f0x8_32;
                            v226 = (struct s_1412f1610_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v225)) + 156));
                            if (v226 != NULL) {
                                sub_1412f1610(v226, 0x61ed65e5);
                            }
                            *(ptr_u *)local_688 = local_6f8;
                            *(ptr_u *)&local_688[8] = (void *)sub_1424ff560;
                            *(ptr_u *)&local_688[16] = (void *)sub_1401167b0;
                            *(ptr_u *)local_6f8 = v225;
                            *(ptr_u *)&local_688[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_688)));
                            v227 = self->f0x50_32;
                            v20 = (struct s_1450718c0_0 *)(uint64_t)(v227 & 0x1ffff);
                            v228 = v227;
                        } else {
                            v228 = v220;
                        }
                        v229 = v228 >> 22;
                        v230 = ((uint64_t)((v228 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                        v231 = ((struct s_140001440_34 *)(*(ptr_u *)v230));
                        v232 = (uint64_t)(uint32_t)(uint64_t)v20 << 2;
                        v233 = *(uint32_u *)(v231->f0x28_64 + v232);
                        v234 = v231->f0x30_32;
                        if (*(uint64_u *)((((((v233 >> 17) & 0x3ff) ^ v229) | ((v233 & v234) ^ v234)) == 0 ? v231->f0x8_32 * (uint32_t)(uint64_t)v20 + v231->f0x0_64 : 0) + 56) != 0) {
                            v235 = ((struct s_140001440_34 *)(*(ptr_u *)v230));
                            v236 = *(uint32_u *)(v235->f0x28_64 + v232);
                            v237 = v235->f0x30_32;
                            v238 = (v236 & v237) ^ v237;
                            ((void (*)(FD_ANYARGS))sub_1453f8770)(*(uint64_u *)((((((v236 >> 17) & 0x3ff) ^ v229) | v238) == 0 ? (uint32_t)(uint64_t)v20 * v235->f0x8_32 + v235->f0x0_64 : 0) + 56), &g_14ab440c8, v238, __noarg);
                        }
                        self->f0x50_32 = 0x1ffff;
                        v239 = self->f0x54_32;
                        local_6a8 = 0;
                        local_698 = v239;
                        v20 = (struct s_1450718c0_0 *)sub_144fdb1a0(&local_698, &local_6a8);
                        if ((uint8_t)(uint64_t)v20 == 0) {
                            self->f0x54_32 = 0;
                        }
                    }
                }
            }
        }
        self->f0xab_8 = 1;
        self->f0x30_32 = 0;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v20;
}

int8_t class_1461f7eb0::vf9()
{
    uint16_t v1;
    uint8_t v2;
    struct s_142509510_32 *v3;
    struct s_142509510_33 *v4;
    uint64_t v5;
    float v6;

    v1 = this->f0x18_16;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (struct s_142509510_32 *)this->f0x20_64;
        v2 = 1;
        if (as_f32(v3->f0x8_32 & 0x7fffffff) > 0.001f) {
            return v2 & 1;
        }
        v4 = ((struct s_142509510_33 *)(((char *)((void *)v3)) + 40));
        v5 = 1;
        for (;;) {
            if (v4->f0x0_8 != 1) {
                v6 = v4->f0x10_f32 - v4->f0xc_f32;
            } else {
                v6 = v4->f0xc_f32 - v4->f0x8_f32;
            }
            if (as_f32(as_u32(v6) & 0x7fffffff) > 0.001f) {
                return v2 & 1;
            }
            v2 = v5 < (uint64_t)v1;
            if (v5 == (uint64_t)v1) {
                return v2 & 1;
            }
            if (!(as_f32(v4->f0x28_32 & 0x7fffffff) > 0.001f)) {
                v4 = ((struct s_142509510_33 *)(((char *)((void *)v4)) + 72));
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

struct s_1400699b0_34 *class_1461f7eb0::vf22(struct s_1400016d0_33 *a2)
{
    struct s_1425095a0_16 *v1;

    sub_141976a20(((struct class_1461f7c90 *)(this)), a2);
    v1 = (struct s_1425095a0_16 *)this->f0x20_64;
    v1->f0x88_8 = 0;
    return v1;
}

int32_t sub_1425095c0(struct class_1461f7eb0 *a1, struct s_1425095c0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v11;
    uint64_t v2, v4;
    struct s_1425095c0_33 *v3;
    uint8_t v9;
    struct s_1425095c0_32 *v10;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
            sub_14031ebd0(a2, 0);
        }
    }
    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)a2), 0)) {
        v9 = a2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x50_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v5 = v11;
    }
    a1->f0xa9_8 = 1;
    a1->f0x30_32 = 1;
    return v5;
}

uint64_t sub_1425096c0(struct s_1425096c0_0 *a1)
{
    struct s_1425096c0_33 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_a8[136];

    v1 = (struct s_1425096c0_33 *)a1->f0x8_64;
    v2 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    VCALL(v2, 59)(v2, 0, 0, 0);
    v3 = v1->f0x10_64;
    *(uint32_u *)&local_a8[100] = 0;
    *(uint64_u *)local_a8 = v3;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_a8[105] = 0;
    *(uint32_u *)&local_a8[20] = 0xffffffff;
    *(uint64_u *)&local_a8[128] = 0xbf800000;
    *(uint32_u *)&local_a8[16] = a1->f0x10_32;
    *(uint8_t *)&local_a8[104] = 1;
    *(uint32_u *)&local_a8[96] = 1024;
    *(uint64_u *)&local_a8[112] = 0x43fa000000000000;
    *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
    return sub_140adf130(((void *)(a1->f0x0_64)), local_a8);
}

uint64_t sub_142509790(struct s_142509790_0 *a1)
{
    struct s_142509790_32 *v1;
    uint64_t v2, v15;
    uint32_t v3, v5, v7, v8;
    struct s_142509790_33 *v4;
    uint128_t v6, v11, v12, v13, v14;
    void *v9;
    v256_t v10;
    uint8_t local_f8[64];
    uint8_t local_b8[136];

    v1 = (struct s_142509790_32 *)a1->f0x0_64;
    *(uint32_u *)&local_b8[100] = 0;
    v2 = v1->f0x10_64;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_b8[105] = 0;
    *(uint32_u *)&local_b8[20] = 0xffffffff;
    *(uint64_u *)&local_b8[128] = 0xbf800000;
    *(uint32_u *)&local_b8[16] = a1->f0x8_32;
    *(uint8_t *)&local_b8[104] = 1;
    *(uint32_u *)&local_b8[96] = 1024;
    *(uint64_u *)&local_b8[112] = 0x43fa000000000000;
    *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v3 = v1->f0x50_32;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    v5 = v3 & 0x1ffff;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v9 = (void *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) != 0 ? 0 : v5 * v4->f0x8_32 + v4->f0x0_64);
    v10 = *(v256_u *)(((char *)(v9)) + 64);
    *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)(v9)) + 96);
    *(v256_u *)local_f8 = v10;
    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v11));
    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v12, *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v13, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
    VCALL(v9, 46)(v9, local_f8, 1, 1, 1);
    return sub_140adf130(((void *)(a1->f0x10_64)), local_b8);
}

int32_t sub_142509950(struct class_1461f7eb0 *a1, struct s_142509950_1 *a2)
{
    struct s_142509950_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v23, v27, v30, v33;
    float v11;
    uint32_t v12, v22;
    uint64_t v13, v34;
    v256_t v14, v15, v16, v17, v18, v19;
    struct s_142509950_33 *v20, *v25, *v28, *v31;
    int16_t v21, v26, v29, v32;
    struct s_140f0a560_0 *v24;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[1264];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142509950_32 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1418927b0(v1->f0x18_32, ((void *)(v1->f0x20_64)), local_8e8, 8, 0);
    if (*(uint32_u *)local_8e8 == 0) {
        return 0;
    }
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), *(uint128_u *)(a1->f0x10_64 + 96)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = v_fmul32x4(v4, v4);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v9), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v11 = as_f32((uint32_t)v_select32x4(v4, v_fmuladd32x4(v_fneg32x4(v10), v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v8)) & 0x7fffffff);
    if (v11 > 0.62831855f && 2.5132742f > v11) {
        return 0;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v12 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8e8[32] = v12;
            }
            memcpy(local_8c0, &local_dd8[40], v13);
            *(uint32_u *)&local_8e8[36] = v12;
        }
        v14 = *(v256_u *)&local_dd8[1064];
        v15 = *(v256_u *)&local_dd8[1141];
        v16 = *(v256_u *)&local_dd8[1128];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dd8[1096];
        v17 = *(v256_u *)&local_dd8[1184];
        *(v256_u *)&local_8c0[1101] = v15;
        *(v256_u *)&local_8c0[1088] = v16;
        *(v256_u *)&local_8c0[1024] = v14;
        v18 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)local_448 = v17;
        v19 = *(v256_u *)&local_dd8[1232];
        *(v256_u *)&local_448[32] = v18;
        *(v256_u *)&local_448[48] = v19;
    }
    *(ptr_u *)local_8e8 = local_448;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), a2, 0);
    *(uint32_u *)&local_448[368] = 1;
    v20 = (struct s_142509950_33 *)a1->f0x10_64;
    v21 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v20->f0x20_64 + 248) + 554);
    if (v21 < 0) {
        v22 = 0;
    } else {
        VCALL(v20, 29)(v20, (uint32_t)v21, local_dd8);
        v23 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_dd8[16], v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_t *)local_dd8, *(uint128_u *)&local_dd8[48])));
        v24 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
        local_df8 = v23;
        local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
        sub_140f0a560(v24, &local_df8, &local_de8);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
            v22 = 0;
        } else {
            v25 = (struct s_142509950_33 *)a1->f0x10_64;
            v26 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v25->f0x20_64 + 248) + 558);
            if (v26 < 0) {
                v22 = 0;
            } else {
                VCALL(v25, 29)(v25, (uint32_t)v26, local_dd8);
                v27 = v_fmuladd32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), *(uint128_t *)local_dd8, *(uint128_u *)&local_dd8[48]);
                local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_dd8[16], v27));
                sub_140f0a560(v24, &local_df8, &local_de8);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
                    v22 = 0;
                } else {
                    v28 = (struct s_142509950_33 *)a1->f0x10_64;
                    v29 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v28->f0x20_64 + 248) + 552);
                    if (v29 < 0) {
                        v22 = 0;
                    } else {
                        VCALL(v28, 29)(v28, (uint32_t)v29, local_dd8);
                        v30 = v_fmuladd32x4(*(uint128_t *)local_dd8, u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)&local_dd8[48]);
                        local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                        local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_dd8[16], v30));
                        sub_140f0a560(v24, &local_df8, &local_de8);
                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
                            v22 = 0;
                        } else {
                            v31 = (struct s_142509950_33 *)a1->f0x10_64;
                            v32 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v31->f0x20_64 + 248) + 556);
                            if (v32 < 0) {
                                v22 = 0;
                            } else {
                                VCALL(v31, 29)(v31, (uint32_t)v32, local_dd8);
                                v33 = v_fmuladd32x4(*(uint128_t *)local_dd8, u128(0xbf400000bf400000, 0xbf400000bf400000), *(uint128_u *)&local_dd8[48]);
                                local_de8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                                local_df8 = v_fmuladd32x4(0, *(uint128_u *)&local_dd8[32], v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_dd8[16], v33));
                                sub_140f0a560(v24, &local_df8, &local_de8);
                                v22 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v34 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v22;
}

void sub_142509f30(struct class_1461f7eb0 *a1)
{
    struct s_142509f30_32 *v1;

    v1 = (struct s_142509f30_32 *)sub_140682120(((void *)(a1->f0x20_64)), 1);
    a1->f0xab_8 = 0;
    v1->f0x34_f32 = v1->f0x30_f32 + 0.01f;
    return;
}
