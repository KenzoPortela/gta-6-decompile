#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14389def0.h"
#include "americas/src/sub_story/game/camera/camera_14389df40.h"
#include "americas/src/sub_story/game/scene/scene_143cf62f0.h"
#include "americas/src/sub_story/game/scene/scene_143cfe800.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_140a33710(struct s_140a33710_0 *a1, float a2)
{
    uint64_t r13;
    void *v1, *v2, *v8, *v10, *v57, *v68, *v72, *v86, *v105, *v111, *v117, *v119, *v152, *v157, *v174;
    uint32_t v3, v15, v27, v28, v29, v34, v38, v39, v41, v42, v43, v52, v61, v63, v64, v65, v66, v67,
        v70, v71, v74, v75, v76, v77, v78, v79, v80, v85, v90, v91, v98, v100, v101, v102, v103, v104,
        v106, v109, v110, v113, v115, v116, v118, v121, v122, v123, v124, v127, v133, v144, v150, v175,
        v179, v181, v185, v187, v189, v190, v191, v192, v194, v195, v196, v197, v198, v201, v202, v207;
    struct s_140a33710_32 *v4;
    uint64_t v5, v9, v16, v18, v20, v32, v36, v37, v40, v51, v54, v62, v82, v84, v99, v114, v134, v140,
        v143, v151, v153, v166, v178, v200;
    uint128_t v6, v7, v11, v22, v25, v26, v69, v73, v87, v89, v94, v97, v107, v108, v112, v120, v137,
        v142, v155, v169, v170, v171, v172, v173, v184;
    uint8_t v12, v14, v17, v44, v46, v47, v49, v55, v56, v59, v60, v81, v83, v93, v125, v126, v129, v132,
        v139, v149, v158, v163, v164, v180, v182, v183, v186, v203, v204, v205;
    struct s_140a33710_33 *v13;
    bool v19, v45, v58, v135, v138, v146, v147, v154;
    float v21, v31, v35, v88, v96, v141, v145;
    uint16_t v23, v24, v160;
    struct s_140a33710_35 *v30;
    struct s_140a33710_34 *v33;
    struct s_140a33710_50 *v48;
    int32_t v50, v161;
    struct s_140a33710_53 *v53;
    struct s_140a33710_36 *v92;
    struct s_140a33710_37 *v95;
    struct s_140a33710_40 *v128;
    struct s_140a33710_41 *v130;
    struct s_144ec2da0_0 *v131, *v136;
    struct s_140a33710_42 *v148;
    struct s_140a33710_43 *v156;
    struct s_144ec2da0_0 *v159;
    int64_t v162;
    struct s_140a33710_44 *v165;
    struct s_140a33710_45 *v167;
    struct s_140a33710_46 *v168;
    struct s_143cfe800_0 *v176;
    struct s_140a33710_47 *v177;
    struct s_144dd0c40_0 *v188;
    struct s_140a33710_48 *v193;
    struct s_1450ebcd0_0 *v199;
    struct s_140a33710_49 *v206;
    uint32_t local_660;
    uint32_t local_65c;
    uint32_t local_658;
    uint8_t local_654[4];
    uint64_t local_650;
    uint32_t local_644;
    uint64_t local_640;
    uint32_t local_634;
    uint8_t local_630[8];
    uint64_t local_628;
    uint8_t local_61c[4];
    uint64_t local_618;
    uint8_t local_610[8];
    uint8_t local_608[8];
    uint8_t local_600[20];
    uint128_t local_5e8;
    uint8_t local_5d8[32];
    uint128_t local_5b8;
    uint8_t local_5a8[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x222_8 & 0x10) != 0) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140a33710_32 *)sub_144fe37f0(v3);
    v5 = sub_14515d910(v3);
    v6 = *(uint128_t *)(v1 + 112);
    local_650 = v5;
    local_5b8 = v6;
    sub_144dc3790(&local_5b8, &local_5e8);
    v7 = local_5e8;
    v8 = v1 + 250;
    v9 = (r13 & 0xffffffffffffff00) | *(uint8_t *)v8;
    v10 = (void *)a1 + 784;
    v11 = v_fsub32x4(v7, *(uint128_u *)v10);
    if ((uint8_t)(v9 - 9) < 3) {
        v12 = 1;
    } else {
        v12 = (uint8_t)sub_144dd09f0(v3);
    }
    v13 = (struct s_140a33710_33 *)sub_144dd1230(v3);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x10_8;
    }
    if (v12 == 0) {
        v15 = 0;
    } else {
        v16 = sub_144dd09f0(v3);
        v15 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (((uint8_t)v16 ^ 1) | v14);
    }
    if ((uint8_t)(v9 - 7) > 1) {
        v17 = 0;
    } else {
        v18 = sub_144dc1de0(v3);
        v17 = (uint8_t)v18 ^ 1;
    }
    v19 = ((uint8_t)v15 & 1) == 0;
    if (v19) {
        v20 = 0;
        v21 = 4.0f;
    } else {
        v20 = sub_144f80af0(v3);
        v21 = 6.25f;
    }
    local_640 = v20;
    local_634 = v15;
    *(uint64_u *)local_608 = v9;
    if (!v19) {
        v22 = v_shuffle64x2(v11, v11, 1, 2);
        v11 = v_shuffle32x4(v11, insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.2f), 0, 32), 0, 1, 4, 3);
    }
    v23 = a1->f0x334_16;
    v24 = a1->f0x336_16;
    local_658 = a1->f0x338_16;
    *(uint64_u *)local_630 = f32_to_i64_trunc(a2 * 1000.0f);
    sub_144ee9d60(local_5a8, v1);
    local_628 = (uint64_t)v10;
    v25 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
        *(uint128_t *)v10 = local_5e8;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v30 = (struct s_140a33710_35 *)local_640;
    } else {
        v31 = *(float_u *)(v1 + 104);
        if ((!(-0.3f > v31) | v17) == 0) {
            v32 = VCALL(v1, 144)(v1, 1);
            v33 = (struct s_140a33710_34 *)local_650;
            if ((uint8_t)v32 != 0) {
                v27 = 0;
            } else {
                v34 = v23 + *(uint32_u *)local_630;
                v27 = v34 < 0xffff ? v34 : 0xffff;
            }
        } else {
            v33 = (struct s_140a33710_34 *)local_650;
            v27 = 0;
        }
        v35 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31);
        if (v33 != NULL) {
            if (0.5f > v35) {
                local_660 = 0;
                v36 = sub_14519bff0(v33, 0);
                v29 = local_658;
                if ((((int32_t)v36 >= (int32_t)v33->f0x94_32) | v17) != 0) goto L_b34;
                v37 = VCALL(v1, 144)(v1, 1);
                v38 = v24 + *(uint32_u *)local_630;
                if ((uint8_t)v37 == 0) {
                    v39 = v38 < 0xffff ? v38 : 0xffff;
                    local_660 = v39;
                    goto L_b34;
                }
                goto L_b34;
            }
        }
        v29 = local_658;
        local_660 = 0;
        if (v33 == NULL) {
            if (0.5f > v35) {
                v40 = sub_144ee9de0(*(uint64_u *)local_5a8, *(uint32_u *)&local_5a8[20]);
                v41 = v24 + *(uint32_u *)local_630;
                if ((((uint8_t)v40 | v14) & 1) != 0) {
                    v42 = v41 < 0xffff ? v41 : 0xffff;
                    local_660 = v42;
                }
            }
        }
    L_b34:
        v30 = (struct s_140a33710_35 *)local_640;
        if ((*(uint8_t *)(v1 + 54) & 6) != 0) {
            v28 = local_660;
        } else if ((*(uint8_t *)(v1 + 49) & 0x41) != 0) {
            v28 = local_660;
        } else {
            local_65c = v27;
            v43 = *(uint32_u *)v2;
            if ((v17 | (uint8_t)sub_144efcdd0(v43)) == 0) {
                v44 = *(uint8_t *)(*(uint64_u *)(v1 + 56) + 342);
                v45 = v44 != 1;
                if (((~(uint8_t)local_634 | v45) & 1) != 0) {
                    v46 = *(uint8_t *)v8 - 5;
                    if (v46 > 6) {
                        if (v45) {
                            v47 = 0;
                            goto L_b200;
                        }
                    } else {
                        if (((uint32_t)115 >> ((uint32_t)v46 & 0x1f)) & 1) {
                            v47 = 0;
                            goto L_b200;
                        }
                        if (v44 != 1) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v30 = NULL;
                    }
                    v48 = (struct s_140a33710_50 *)sub_144da0df0(v43);
                    if (v48 == NULL) {
                        v47 = 0;
                    } else {
                        v49 = v48->f0x28_8 & 6;
                        v47 = v49 == 0;
                        if (v49 == 0 && local_650 != 0) {
                            v50 = *(uint32_u *)(local_650 + 148);
                            if (v50 < 1) {
                                v47 = 0;
                            } else {
                                v51 = 0;
                                v52 = 0;
                                for (;;) {
                                    v53 = *(ptr_u *)(*(uint64_u *)(local_650 + 152) + (v51 << 3));
                                    if ((v53->f0x1198_8 & 0x10) == 0) goto continue_b197;
                                    if ((uint8_t)sub_144fbcfc0(v53->f0xa0_32, v53->f0x110_64, 0) != 0) {
                                        v47 = 0;
                                        break;
                                    }
                                    if ((uint8_t)sub_144fbcfc0(v53->f0x220_32, v53->f0x290_64, 0) != 0) {
                                        v47 = 0;
                                        break;
                                    }
                                    v52 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                continue_b197:
                                    v51 = v51 + 1;
                                    if ((uint64_t)v50 == v51) {
                                        v47 = v52;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v54 = sub_144dd0a10(v43);
                    v55 = *(uint8_t *)v8;
                    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v55) - 9) > 2) {
                        if (v54 == 0) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v56 = 8;
                        v57 = (void *)(v54 + 5496);
                    } else {
                        if ((~v55 & 0xa) == 0) {
                            v47 = 0;
                            goto L_b200;
                        }
                        v56 = 32;
                        v57 = (void *)v30 + 1640;
                    }
                    v58 = (v56 & *(uint8_t *)v57) != 0;
                    v47 = ((v58 & v14) ^ 1) & (as_f32((uint32_t)sub_140561680(local_5a8)) > 0.0f);
                }
            L_b200:
                v59 = v47 & 1;
                if ((uint8_t)(*(uint8_t *)v8 - 9) > 2) {
                    v60 = v59;
                } else {
                    v60 = (~*(uint8_t *)(local_640 + 2024) & 3) == 0 ? 0 : (uint32_t)v59;
                }
                v27 = local_65c;
                v61 = v4->f0x30_32;
                if (v61 == 0) {
                    v62 = 0;
                } else {
                    v63 = v61 - 1;
                    v64 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                    v65 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
                    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                    v67 = (v66 >> 16) ^ v66;
                    v68 = (void *)v4->f0x38_64;
                    v69 = (uint8_t)v67 & 0x7f;
                    v70 = v67 >> 7;
                    for (;;) {
                        v71 = v70 & v63;
                        v72 = v68 + (uint64_t)v71 * 144;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v74 != 0) {
                            v75 = (uint16_t)v74;
                            do {
                                v76 = ctz32(v75);
                                if (*(uint32_u *)(v72 + ((uint64_t)v76 << 3) + 16) != v64) goto continue_140a347a0;
                                v77 = (v71 << 4) | v76;
                                if (v77 == -1) {
                                    v62 = 0;
                                    goto break_b213;
                                }
                                v62 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v68 + (uint64_t)(v77 >> 4) * 144 + ((uint64_t)(v76 & 0xf) << 3) + 20) << 3));
                                goto break_b213;
                            continue_140a347a0:
                                v78 = (v75 - 1) & v75;
                                v75 = v78;
                            } while (v75 != 0);
                        }
                        if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) {
                            v62 = 0;
                            break;
                        }
                        v70 = v71 + 1;
                    }
                }
            break_b213:
                v79 = v60;
                v80 = local_658;
                v81 = v62 == 0 ? v79 : ((v14 & 1) == 0 ? v79 : 0);
                v82 = sub_1402eab70(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 92));
                v83 = ((uint8_t)v82 ^ 1) & v81;
                if (((uint8_t)local_634 & v83) != 1) {
                    v84 = (v82 & 0xffffffffffffff00) | v83;
                } else {
                    v84 = VCALL(v1, 107)(v1);
                }
                v85 = v80 + *(uint32_u *)local_630;
                v28 = local_660;
                v29 = (uint8_t)v84 != 0 ? (v85 < 0xffff ? v85 : 0xffff) : 0;
                v30 = (struct s_140a33710_35 *)local_640;
            } else {
                v27 = local_65c;
                v28 = local_660;
            }
        }
    }
    a1->f0x334_16 = v27;
    a1->f0x336_16 = v28;
    a1->f0x338_16 = v29;
    local_660 = v28;
    v86 = (void *)a1 + 800;
    v87 = v_fsub32x4(v7, *(uint128_u *)v86);
    if (((~v14 | (v30 == NULL)) & 1) != 0) {
        v88 = 0.0004f;
    } else {
        if ((v30->f0x668_8 & 1) != 0) {
            v88 = 0.25f;
        } else {
            v88 = 12.25f;
        }
        v89 = v_shuffle64x2(v87, v87, 1, 2);
        v87 = v_shuffle32x4(v87, insert128(v89, as_u32(as_f32((uint32_t)v89) * 0.2f), 0, 32), 0, 1, 4, 3);
    }
    v90 = a1->f0x33a_16;
    v91 = *(uint32_u *)v2;
    local_65c = v27;
    local_644 = v90;
    v92 = (struct s_140a33710_36 *)sub_144eb3750(v91);
    if (v92 == NULL) {
        v93 = 0;
    } else {
        v93 = (uint8_t)sub_144e52850(v92->f0x9c_32);
    }
    v94 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v95 = (struct s_140a33710_37 *)sub_144e24670(v91);
    if (v95 == NULL) {
        v96 = 0.0f;
    } else {
        v96 = v95->f0x10a8_f32;
    }
    v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v98 = v4->f0x30_32;
    if (v98 == 0) {
        v99 = 0;
    } else {
        v100 = v98 - 1;
        v101 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v102 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
        v104 = (v103 >> 16) ^ v103;
        v105 = (void *)v4->f0x38_64;
        v106 = v104 >> 7;
        v107 = (uint8_t)v104 & 0x7f;
        v108 = v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v109 = v106;
        for (;;) {
            v110 = v109 & v100;
            v111 = v105 + (uint64_t)v110 * 144;
            v112 = *(uint128_t *)v111;
            v113 = movemask8x16(v_eq8x16(v112, v108));
            if (v113 != 0) {
                v114 = (uint16_t)v113;
                do {
                    v115 = ctz32((uint32_t)v114);
                    if (*(uint32_u *)(v111 + ((uint64_t)v115 << 3) + 16) != v101) goto continue_140a33b8d;
                    v116 = (v110 << 4) | v115;
                    if (v116 == -1) {
                        v99 = 0;
                        goto L_b72;
                    }
                    v117 = (void *)v4->f0x28_64;
                    if (*(uint64_u *)(v117 + ((uint64_t)*(uint32_u *)(v105 + (uint64_t)(v116 >> 4) * 144 + ((uint64_t)(v115 & 0xf) << 3) + 20) << 3)) == 0) {
                        v99 = 0;
                        goto L_b72;
                    }
                    for (;;) {
                        v118 = v106 & v100;
                        v119 = v105 + (uint64_t)v118 * 144;
                        v120 = *(uint128_t *)v119;
                        v121 = movemask8x16(v_eq8x16(v120, v108));
                        if (v121 != 0) {
                            v114 = (uint16_t)v121;
                            for (;;) {
                                v122 = ctz32((uint32_t)v114);
                                if (*(uint32_u *)(v119 + ((uint64_t)v122 << 3) + 16) == v101) {
                                    v123 = v122 | (v118 << 4);
                                    goto break_b68;
                                }
                                v124 = ((uint32_t)v114 - 1) & (uint32_t)v114;
                                if (v124 != 0) {
                                    v114 = v124;
                                } else {
                                    v114 = v124;
                                    break;
                                }
                            }
                        }
                        if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) {
                            v123 = 0xffffffff;
                            break;
                        }
                        v106 = v118 + 1;
                    }
                break_b68:
                    v125 = *(uint8_t *)(*(uint64_u *)(v117 + ((uint64_t)*(uint32_u *)(v105 + (uint64_t)(v123 >> 4) * 144 + ((uint64_t)(v123 & 0xf) << 3) + 20) << 3)) + 521);
                    if ((v125 & 2) != 0) {
                        v99 = 0;
                        goto L_b72;
                    }
                    v126 = *(uint8_t *)v8;
                    if (v126 > 7) {
                        v99 = 0;
                        goto L_b72;
                    }
                    v99 = (v114 & 0xffffffffffffff00) | lshr8(133, v126 & 0x1f);
                    goto L_b72;
                continue_140a33b8d:
                    v127 = ((uint32_t)v114 - 1) & (uint32_t)v114;
                    v114 = v127;
                } while (v127 != 0);
            }
            if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) break;
            v109 = v110 + 1;
        }
        v99 = 0;
    }
L_b72:
    v128 = (struct s_140a33710_40 *)sub_144fe39f0(v91);
    local_658 = v29;
    if (v128 == NULL) {
        v129 = 0;
    } else {
        v130 = (struct s_140a33710_41 *)sub_144ebf7f0(v128->f0x90_64);
        if (v130 == NULL) {
            v129 = 0;
        } else {
            v129 = (v130->f0xd0_32 & 0x7ff) == 557;
        }
    }
    v131 = (struct s_144ec2da0_0 *)sub_144ec2d10(v91);
    local_618 = (uint64_t)v131;
    if (v131 == NULL) {
        v132 = *(uint8_t *)v8 & 0xfe;
        if (v132 != 10) {
            *(uint32_u *)local_654 = 0;
            v133 = 0;
        } else {
            v134 = ((uint64_t)v131 & 0xffffffffffffff00) | v132;
            *(uint32_u *)local_654 = (v134 & 0xffffffffffffff00) | (uint8_t)(as_f32(as_u32(v96) & 0x7fffffff) > 0.25f);
            v133 = (v99 & 0xffffffffffffff00) | ((0.0f > v96) | v129);
        }
    } else {
        v135 = v129 != 0;
        if (v135) {
            v136 = v131;
        } else {
            v137 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2f00)(v131,   &v136);
            v138 = f32_unordered(as_f32((uint32_t)v137), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v137), 0.0f)) {
                *(uint32_u *)local_654 = 0;
                v133 = 0;
                goto L_b88;
            }
            if (v138) {
                *(uint32_u *)local_654 = 0;
                v133 = 0;
                goto L_b88;
            }
        }
        if (((uint8_t)v99 & 1) != 0) {
            v136 = (struct s_144ec2da0_0 *)sub_144fcf9d0(v131);
            if ((uint8_t)(uint64_t)v136 != 0) {
                *(uint32_u *)local_654 = 0;
                v133 = 0;
                goto L_b88;
            }
        }
        v139 = *(uint8_t *)v8 & 0xfe;
        if (v139 == 10) {
            v140 = ((uint64_t)v136 & 0xffffffffffffff00) | v139;
            *(uint32_u *)local_654 = (v140 & 0xffffffffffffff00) | (uint8_t)(as_f32(as_u32(v96) & 0x7fffffff) > 0.25f);
            v133 = (v99 & 0xffffffffffffff00) | ((0.0f > v96) | v129);
        } else {
            if (v93 != 0) {
                v141 = 0.5f;
            } else {
                v141 = 0.2f;
            }
            v142 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v131,   &v143);
            *(uint32_u *)local_654 = (v143 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v142 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v142)) > v141);
            if (v135) {
                v133 = (v99 & 0xffffffffffffff00) | 1;
            } else {
                v133 = (v99 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)sub_144ec2d60(v131)));
            }
        }
    }
L_b88:
    v144 = *(uint32_u *)v2;
    v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
    v146 = 0.0004f > v145;
    v147 = v88 > v145;
    v148 = (struct s_140a33710_42 *)sub_1450572a0(v144);
    if (v148 == NULL) {
        v149 = 0;
    } else {
        v150 = v148->f0x10_32;
        if (((uint8_t)v150 & 4) != 0) {
            v149 = 0;
        } else {
            v149 = (v150 & 8) >> 3;
        }
    }
    v151 = sub_144eb3550(v144);
    if (v93 == 0) {
        if (v151 == 0) goto L_b111;
        v152 = (void *)(v151 + 128);
        v153 = sub_144eb3520(v152, 3);
        v133 = v133;
        if ((uint32_t)v153 <= 250) {
            if (a1->f0x33a_16 == 0) goto L_b111;
            if ((uint32_t)sub_1408f11f0(v152, 3) > 1999) goto L_b111;
        }
    }
    v154 = ((*(uint8_t *)(v1 + 49) & 0x41) | (*(uint8_t *)(v1 + 54) & 6)) != 0;
    if (((v147 & *(uint8_t *)local_654) | (v146 & (uint8_t)v133)) == 1 && (v149 | v154) == 0) {
        *(uint32_u *)local_61c = v133;
        v155 = sub_1402ca230(local_5a8, 1);
        v156 = (struct s_140a33710_43 *)local_650;
        if (v156 == NULL) {
            v157 = (void *)local_640;
            v158 = 0;
            v159 = (struct s_144ec2da0_0 *)local_618;
            v160 = local_644;
            v161 = 0;
        } else {
            v157 = (void *)local_640;
            v160 = local_644;
            v159 = (struct s_144ec2da0_0 *)local_618;
            if (!(as_f32((uint32_t)v155) > 0.0f) || (uint8_t)(*(uint8_t *)v8 - 5) < 2) {
                v158 = 0;
                v161 = 0;
            } else if ((int32_t)v156->f0x94_32 < 1) {
                v161 = 0;
                v158 = 1;
            } else {
                *(uint64_u *)local_610 = 0;
                v162 = 0;
                v163 = 1;
                v164 = 1;
                v161 = 0;
                do {
                    v165 = *(ptr_u *)(v156->f0x98_64 + (v162 << 3));
                    v166 = sub_144fbcfc0(v165->f0xa0_32, v165->f0x110_64, 0);
                    if ((uint8_t)sub_144fbcfc0(v165->f0xa0_32, v165->f0x110_64, 0) != 0) {
                        v167 = (struct s_140a33710_45 *)v165->f0x1180_64;
                        if (!(v167->f0x3c_f32 > v167->f0x60_f32)) {
                            *(uint64_u *)local_610 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((v163 & 1) == 0) goto continue_b107;
                            v168 = *(ptr_u *)(v1 + 56);
                            v169 = v167->f0x10_32;
                            v170 = v167->f0x14_32;
                            v171 = v167->f0x18_32;
                            v172 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)((void *)v168 + 112), v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)((void *)v168 + 96), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)((void *)v168 + 80)))), *(uint128_u *)((void *)v165 + 240)), 0, 0, 1, 2, 7);
                            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                            v163 = 0.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) ? 0 : (uint32_t)v163;
                            goto continue_b107;
                        }
                    }
                    v164 = 0;
                continue_b107:
                    v156 = (struct s_140a33710_43 *)local_650;
                    v162 = v162 + 1;
                    v161 = v161 + (uint32_t)(uint8_t)v166;
                } while (v162 < (int32_t)v156->f0x94_32);
                if ((v164 & 1) == 0) {
                    v157 = (void *)local_640;
                    v160 = local_644;
                    v159 = (struct s_144ec2da0_0 *)local_618;
                    if ((*(uint8_t *)local_610 & 1) == 0) {
                        if ((uint32_t)sub_14096fca0(*(uint32_u *)(v1 + 104)) == 0) {
                            v158 = 1;
                        } else {
                            v158 = 0;
                        }
                    } else if ((v163 & 1) != 0) {
                        v158 = 1;
                    } else {
                        v158 = 0;
                    }
                } else {
                    v157 = (void *)local_640;
                    v159 = (struct s_144ec2da0_0 *)local_618;
                    v160 = local_644;
                    v158 = 1;
                }
            }
        }
        if (v157 != NULL) {
            v174 = v157 + 2024;
            v175 = (~*(uint8_t *)v174 & 3) == 0 ? (uint32_t)v158 : 1;
            if (*(uint8_t *)local_654 == 0) {
                v158 = v175;
            } else {
                v158 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 107))(v1)   != 0 ? v175 : 0;
            }
            if ((uint8_t)(*(uint8_t *)v8 - 9) <= 2) {
                v158 = (*(uint8_t *)v174 & 1) != 0 ? 0 : (uint32_t)v158;
            }
        }
        if (*(uint8_t *)local_608 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
                v176 = (struct s_143cfe800_0 *)sub_140575280(*(uint32_u *)v2);
                if (v176 != NULL) {
                    v158 = (uint8_t)sub_143cfe800(v176) != 0 ? (uint32_t)v158 : 1;
                }
            } else if (v88 > v145) {
                v158 = 1;
            }
        }
        v177 = *(ptr_u *)(v1 + 32);
        v178 = sub_144e72d10(v177);
        v179 = (uint8_t)v178 == 0 ? (uint32_t)v158 : 0;
        if (v177 != NULL) {
            if (v177->f0x60_64 == 0xf5ccdb992ca0bfd0) {
                v180 = 1;
                goto L_b142;
            }
        }
        if ((uint8_t)v179 == 0) {
            v181 = local_660;
            a1->f0x330_32 = 0;
            v182 = v179;
            goto L_b149;
        }
        v180 = v179;
    L_b142:
        if (a1->f0x330_32 == 0) {
            a1->f0x330_32 = *(uint32_u *)&g_14abbef40;
        }
        v181 = local_660;
        v183 = local_634;
        if (((~v183 | (v159 == NULL)) & 1) != 0) {
            v182 = (v183 & 1) == 0 ? (uint32_t)v180 : 0;
        } else {
            v184 = sub_144ec2d60(v159);
            if (!(f32_max_x86(as_f32((uint32_t)(v184 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v184)) > 0.75f)) {
                v182 = 0;
            } else {
                v185 = (*(uint8_t *)(v157 + 1640) & 1) != 0 ? (uint32_t)400 : 1500;
                v182 = *(uint32_u *)&g_14abbef40 - a1->f0x330_32 > v185;
            }
        }
    L_b149:
        v186 = *(uint32_u *)local_61c;
        if (((uint8_t)*(uint32_u *)local_654 | v186) != 1 || v182 == 0) {
            v187 = local_65c;
            v188 = (struct s_144dd0c40_0 *)local_628;
            goto L_b157;
        }
        v189 = v160 + *(uint32_u *)local_630;
        v190 = v189 < 0xffff ? v189 : 0xffff;
        v191 = a1->f0x33c_16;
        v160 = v186 == 0 ? v190 : ((int32_t)(int16_t)(v191 << 14) >> 15) & v190;
        if (local_650 == 0) {
            v192 = v191 & 0xfffb;
            v187 = local_65c;
            v188 = (struct s_144dd0c40_0 *)local_628;
            a1->f0x33c_16 = v192 | ((uint32_t)*(uint8_t *)local_61c + 1);
            goto L_b157;
        }
        v193 = (struct s_140a33710_48 *)local_650;
        if ((uint8_t)(*(uint8_t *)v8 - 5) < 2) {
            v194 = v191 & 0xfffb;
        } else if (!(0.8001f > (float)v161 / (float)(int32_t)v193->f0x94_32)) {
            v194 = v191 & 0xfffb;
        } else {
            v194 = v191 | 4;
        }
        v187 = local_65c;
        v188 = (struct s_144dd0c40_0 *)local_628;
        a1->f0x33c_16 = v194 | ((uint32_t)*(uint8_t *)local_61c + 1);
        goto L_b157;
    }
L_b111:
    v187 = local_65c;
    v181 = local_660;
    *(uint128_t *)v86 = local_5e8;
    a1->f0x330_32 = 0;
    a1->f0x33c_16 = 0;
    v160 = 0;
    v188 = (struct s_144dd0c40_0 *)local_628;
L_b157:
    a1->f0x33a_16 = v160;
    v195 = a1->f0x230_32;
    if ((uint16_t)v195 != 0) {
        if ((uint8_t)sub_144dd0c40(v188, 0, (uint16_t)v195, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 0;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v195;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v196 = a1->f0x234_32;
    if ((uint16_t)v196 != 0) {
        if ((uint8_t)sub_144dd0c40(v188, 1, (uint16_t)v196, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 1;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v196;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v197 = a1->f0x238_32;
    if ((uint16_t)v197 != 0) {
        if ((uint8_t)sub_144dd0c40(v188, 2, (uint16_t)v197, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 2;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v197;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v198 = a1->f0x23c_32;
    if ((uint16_t)v198 != 0) {
        if ((uint8_t)sub_144dd0c40(v188, 3, (uint16_t)v198, 0) != 0) {
            *(ptr_u *)local_5d8 = local_600;
            *(ptr_u *)&local_5d8[8] = (void *)sub_14389def0;
            *(uint32_u *)local_600 = 3;
            *(ptr_u *)&local_600[8] = v1;
            *(ptr_u *)&local_5d8[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_600[16] = v198;
            *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_5d8);
        }
    }
    v199 = (struct s_1450ebcd0_0 *)sub_144eb3780(*(uint32_u *)v2);
    if (v199 != NULL) {
        v200 = sub_145036350(v199, 7);
        v201 = v187 | v181;
        if ((uint8_t)v200 == 0) {
            v202 = v201 | local_658;
            v203 = (v160 != 0) | (v202 != 0);
            v204 = 0;
        } else {
            v203 = 0;
            v204 = (v160 == 0) & ((v201 | local_658) == 0);
        }
        if (v203 != 0 || v204 != 0) {
            sub_1450ebcd0(v199, 7);
        }
    }
    if ((uint8_t)(*(uint8_t *)v8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(*(uint32_u *)v2) == 0) {
            return;
        }
    }
    v205 = (v187 > 300) | (v181 > 3000);
    if (a1->f0x33e_8 == 0 && v205 != 0) {
        v206 = *(ptr_u *)&g_14abbe8c8;
        v207 = (uint32_t)(((uint64_t)v1 - v206->f0x0_64) / v206->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_600 = (*(uint32_u *)(v206->f0x28_64 + ((uint64_t)v207 << 2)) & 0xfffe0000) | v207;
        *(ptr_u *)local_5d8 = local_600;
        *(ptr_u *)&local_5d8[8] = (void *)sub_14389df40;
        *(ptr_u *)&local_5d8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_5d8);
    }
    a1->f0x33e_8 = v205;
    return;
}
