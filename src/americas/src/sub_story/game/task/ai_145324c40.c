#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/task/ai_1453265a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145324c40(struct class_14653e240 *a1, float a2)
{
    struct s_145324c40_32 *r14;
    void *v1, *v9, *v28, *v29, *v33, *v40, *v50, *v60, *v67, *v88, *v106, *v113, *v127, *v138, *v147,
        *v148, *v152, *v158, *v169, *v178, *v185, *v197, *v204, *v219, *v227, *v230;
    uint128_t v2, v4, v77, v80, v82, v83, v84, v85, v86, v87, v89, v91, v92, v93, v94, v95, v96, v97,
        v99, v100, v101, v102, v103, v104, v195, v215, v216, v217, v218, v220, v225, v228, v229, v231,
        v232, v233, v234, v235;
    uint64_t v3, v12, v14, v19, v20, v30, v34, v35, v38, v41, v51, v56, v59, v63, v65, v66, v68, v72,
        v74, v76, v98, v105, v109, v111, v112, v114, v118, v120, v122, v130, v132, v137, v139, v149, v153,
        v154, v156, v157, v170, v174, v177, v181, v183, v184, v186, v190, v192, v194, v196, v200, v202,
        v203, v205, v209, v211, v213;
    uint32_t v5, v39, v69, v73, v115, v119, v187, v191, v206, v210, v214, v222;
    struct s_145324c40_34 *v6;
    uint8_t v7, v8, v11, v16, v44, v54, v70, v116, v125, v126, v129, v134, v161, v172, v188, v207;
    struct s_145324c40_41 *v10;
    struct s_145324c40_42 *v13;
    struct s_145324c40_43 *v15;
    struct s_145324c40_44 *v17;
    struct s_145324c40_45 *v18;
    struct s_145324c40_35 *v21, *v42, *v64, *v75, *v110, *v121, *v140, *v159, *v182, *v193, *v201, *v212;
    struct s_145324c40_46 *v22;
    struct s_145324c40_47 *v23;
    uint16_t v24, v25, v27, v47, v48, v61, v71, v107, v117, v143, v144, v146, v164, v166, v168, v179,
        v189, v198, v208;
    struct s_145324c40_107 *v26;
    struct s_145324c40_89 *v31;
    struct s_145324c40_48 *v32;
    struct s_145324c40_36 *v36;
    struct s_145324c40_38 *v37;
    struct s_145324c40_52 *v43;
    struct s_145324c40_53 *v45;
    struct s_145324c40_54 *v46;
    struct s_145324c40_108 *v49;
    struct s_145324c40_55 *v52;
    struct s_145324c40_32 *v53;
    struct s_144ece020_0 *v55;
    v256_t v57, v58, v175, v176;
    struct s_145324c40_99 *v62;
    struct s_145324c40_40 *v78;
    struct s_145324c40_58 *v79;
    struct s_145324c40_98 *v81;
    struct s_145324c40_96 *v90;
    struct s_145324c40_101 *v108;
    struct s_145324c40_60 *v123, *v171;
    struct s_145324c40_61 *v124;
    struct s_145324c40_67 *v128;
    struct s_145324c40_68 *v131;
    struct s_145324c40_69 *v133;
    struct s_145324c40_70 *v135;
    struct s_145324c40_62 *v136, *v155;
    struct s_145324c40_71 *v141;
    struct s_145324c40_72 *v142;
    struct s_145324c40_109 *v145;
    struct s_145324c40_91 *v150;
    struct s_145324c40_73 *v151;
    struct s_145324c40_77 *v160;
    struct s_145324c40_78 *v162;
    struct s_145324c40_79 *v163;
    struct s_145324c40_80 *v165;
    struct s_145324c40_110 *v167;
    struct s_144ece020_0 *v173;
    struct s_145324c40_103 *v180;
    struct s_145324c40_105 *v199;
    struct s_145324c40_37 *v221;
    float v223;
    bool v224;
    struct s_14026e850_1 *v226;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[96];
    uint8_t local_108[80];
    uint64_t local_b0;

    sub_145326580(a1->f0x8_64, &local_b0);
    if ((uint8_t)sub_140039400(local_b0) != 0) {
        v1 = (void *)a1 + 2080;
        v2 = *(uint128_t *)v1;
        v3 = *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        local_190 = v3;
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        local_16c = v5;
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v6->f0x8_8;
        v8 = v7;
        if (v7 == 0) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = *(uint64_u *)v9 + 4840;
            if (v11 != 0) {
                v8 = v11;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v13->f0x8_8;
            }
        } else {
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v12 == 0) {
            local_188 = v12;
            if (v8 == 0) {
                sub_1455db994();
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v14 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            if (v16 != 0) {
                v8 = v16;
            } else {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v17->f0x8_8;
            }
            v18 = (struct s_145324c40_45 *)local_190;
            *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
            r14 = (struct s_145324c40_32 *)v18->f0x38_64;
            if (r14 == NULL) {
                v19 = 0xffffffff;
                v12 = local_188;
            } else {
                v20 = r14->f0xa8_64;
                v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v19 = 0;
                v22 = (void *)v21 + 4848;
                for (;;) {
                    if (v8 == 0) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v8 = v23->f0x8_8;
                    }
                    v24 = v21->f0x12ea_16;
                    if (v19 >= v24) {
                        if (v8 == 0) {
                            sub_1455db994();
                            v25 = v21->f0x12ea_16;
                            v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v21->f0x12ea_16 = (uint32_t)v25 + 1;
                            if (v26->f0x8_8 != 0) {
                                v27 = v25;
                            } else {
                                sub_1455db994();
                                v27 = v25;
                            }
                        } else {
                            v21->f0x12ea_16 = v24 + 1;
                            v27 = v24;
                        }
                        v28 = (void *)*(uint64_t __seg_gs *)0x58;
                        v29 = (void *)r14->f0xa8_64;
                        v30 = *(uint64_u *)v28 + ((uint32_t)v27 << 4);
                        *(ptr_u *)(v30 + 4848) = v29;
                        *(uint16_u *)(v30 + 4856) = 1;
                        sub_1400716e0(v29 + 8);
                        v31 = *(ptr_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v8 = v31->f0x8_8;
                        v19 = v27;
                        break;
                    }
                    if (v8 == 0) {
                        sub_1455db994();
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v8 = v32->f0x8_8;
                    }
                    if (v22->f0x0_64 != v20) goto continue_145325111;
                    v22->f0x8_16 = v22->f0x8_16 + 1;
                    break;
                continue_145325111:
                    v19 = v19 + 1;
                    v22 = (void *)v22 + 16;
                }
                v12 = local_188;
            }
        } else {
            v19 = 0xffffffff;
        }
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint128_t *)&local_168[48] = 0;
        if (v8 == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(uint64_u *)v33 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v34 == 0) {
            local_188 = v12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v35 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v36 = (struct s_145324c40_36 *)local_190;
            *(uint16_u *)v35 = *(uint16_u *)v35 + 1;
            v37 = (struct s_145324c40_38 *)v36->f0x38_64;
            if (v37 == NULL) {
                v38 = 0xffffffff;
                v12 = local_188;
                v39 = v5;
            } else {
                *(uint32_u *)local_180 = v5;
                local_178 = (uint64_t)v37;
                v40 = (void *)*(uint64_t __seg_gs *)0x58;
                v41 = v37->f0xa8_64;
                v42 = *(ptr_u *)v40;
                v43 = *(ptr_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = v43->f0x8_8;
                v38 = 0;
                v45 = (void *)v42 + 4848;
                for (;;) {
                    if (v44 == 0) {
                        sub_1455db994();
                        v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v44 = v46->f0x8_8;
                    }
                    v47 = v42->f0x12ea_16;
                    if (v38 >= v47) {
                        if (v44 == 0) {
                            sub_1455db994();
                            v48 = v42->f0x12ea_16;
                            v12 = local_188;
                            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v42->f0x12ea_16 = (uint32_t)v48 + 1;
                            if (v49->f0x8_8 != 0) {
                                r14 = (struct s_145324c40_32 *)(uint64_t)v48;
                            } else {
                                sub_1455db994();
                                r14 = (struct s_145324c40_32 *)(uint64_t)v48;
                            }
                        } else {
                            v12 = local_188;
                            v42->f0x12ea_16 = v47 + 1;
                            r14 = (struct s_145324c40_32 *)(uint64_t)v47;
                        }
                        v39 = *(uint32_u *)local_180;
                        v50 = *(ptr_u *)(local_178 + 168);
                        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)r14 << 4);
                        *(ptr_u *)(v51 + 4848) = v50;
                        *(uint16_u *)(v51 + 4856) = 1;
                        sub_1400716e0(v50 + 8);
                        v38 = (uint16_t)(uint64_t)r14;
                        break;
                    }
                    if (v44 == 0) {
                        sub_1455db994();
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v44 = v52->f0x8_8;
                    }
                    if (v45->f0x0_64 == v41) {
                        v45->f0x8_16 = v45->f0x8_16 + 1;
                        r14 = (struct s_145324c40_32 *)(uint64_t)v47;
                        v12 = local_188;
                        v39 = *(uint32_u *)local_180;
                        break;
                    }
                    v38 = v38 + 1;
                    v45 = (void *)v45 + 16;
                }
                v36 = (struct s_145324c40_36 *)local_190;
            }
        } else {
            v36 = (struct s_145324c40_36 *)local_190;
            v38 = 0xffffffff;
            v39 = v5;
        }
        if ((v36->f0x1a_8 & 0x20) != 0) {
            v53 = *(ptr_u *)(v36->f0x38_64 + 176);
            if ((uint8_t)sub_140039400(v53) == 0) {
                v54 = 0;
            } else {
                sub_140039480(local_168, v53, &local_16c);
                v54 = 1;
            }
        } else {
            v55 = (struct s_144ece020_0 *)v36->f0x20_64;
            if (v55 == NULL) {
                v54 = 0;
            } else {
                v56 = sub_144ece020(v55);
                if (v56 == 0) {
                    v54 = 0;
                } else {
                    v57 = *(v256_u *)(v56 + 16);
                    v58 = *(v256_u *)(v56 + 48);
                    *(v256_u *)&local_168[64] = *(v256_u *)(v56 + 80);
                    *(v256_u *)&local_168[32] = v58;
                    *(v256_u *)local_168 = v57;
                    v54 = 1;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v34 == 0) {
            if ((int32_t)v38 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v38 << 4);
                v60 = (void *)(v59 + 4856);
                v61 = *(uint16_u *)v60;
                *(uint16_u *)v60 = v61 - 1;
                if (v61 == 1) {
                    v62 = *(ptr_u *)(v59 + 4848);
                    v63 = v62->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v64->f0x1440_8 = 1;
                        v65 = sub_1400063f0();
                        v64->f0x1438_64 = v65;
                        v39 = v39;
                    } else {
                        v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v65 != v63) {
                        sub_1402c59f0((void *)v62 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v66 = *(uint16_u *)v66 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v67 = (void *)*(uint64_t __seg_gs *)0x58;
                v68 = *(uint64_u *)v67 + 4976;
                v69 = (uint32_t)*(uint16_u *)v68 - 1;
                v70 = *(uint8_t *)(*(uint64_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v68 = v69;
                if (v70 != 0) {
                    v71 = v69;
                } else {
                    sub_1455db994();
                    v71 = *(uint16_u *)v68;
                }
            } else {
                v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v73 = (uint32_t)*(uint16_u *)v72 - 1;
                *(uint16_u *)v72 = v73;
                v71 = v73;
            }
            if (v71 == 0) {
                v74 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v75->f0x1440_8 = 1;
                    v76 = sub_1400063f0();
                    v75->f0x1438_64 = v76;
                } else {
                    v76 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v76 != v74) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (v54 == 0) {
            v77 = 0;
        } else {
            v78 = (struct s_145324c40_40 *)local_190;
            if ((v78->f0x1a_8 & 0x20) != 0) {
                sub_1450f6d40(local_108, v78, v39);
                v79 = (struct s_145324c40_58 *)local_190;
                if ((int8_t)v79->f0x1a_8 < 0) {
                    v80 = *(uint128_t *)&local_108[48];
                    v81 = *(ptr_u *)(v79->f0x8_64 + 32);
                    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v83 = v81->f0x50_32;
                    v84 = v81->f0x54_32;
                    v85 = v81->f0x58_32;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)local_108, v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v80))));
                    goto L_b80;
                }
                v87 = *(uint128_t *)&local_108[48];
            } else {
                v88 = (void *)v78->f0x20_64;
                if (v88 == NULL) {
                    if ((v78->f0x1c_8 & 8) != 0) {
                        v78 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v78->f0x38_64 + 168) + 128);
                    }
                    v89 = *(uint128_t *)((void *)v78 + 128);
                    v90 = *(ptr_u *)(v78->f0x8_64 + 32);
                    v91 = v90->f0x54_32;
                    v92 = v90->f0x58_32;
                    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v94 = v90->f0x50_32;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)((void *)v78 + 112), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)((void *)v78 + 96), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)((void *)v78 + 80), v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v89))));
                    goto L_b80;
                }
                v87 = *(uint128_t *)(v88 + 192);
            }
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v86 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v87);
        L_b80:
            v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v97 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96), v86));
            v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
            v99 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
            v100 = *(uint128_t *)&local_168[48];
            *(uint128_t *)&local_108[64] = v_sub16x8(v99, v100);
            v101 = v_shuffle32x4(v_fsub32x4(v99, v100), *(uint128_u *)&local_108[64], 0, 1, 2, 7);
            v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v103 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v101);
            v104 = *(uint128_t *)&local_168[80];
            v77 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7)), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_shuffle32x4(v103, v103, 2, 0, 5, 7), *(uint128_u *)&local_168[64]));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v12 == 0) {
            if ((int32_t)v19 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v19 << 4);
                v106 = (void *)(v105 + 4856);
                v107 = *(uint16_u *)v106;
                *(uint16_u *)v106 = v107 - 1;
                if (v107 == 1) {
                    v108 = *(ptr_u *)(v105 + 4848);
                    v109 = v108->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v110 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v110->f0x1440_8 = 1;
                        v111 = sub_1400063f0();
                        v110->f0x1438_64 = v111;
                        v39 = v39;
                    } else {
                        v111 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v111 != v109) {
                        sub_1402c59f0((void *)v108 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v112 = *(uint16_u *)v112 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v113 = (void *)*(uint64_t __seg_gs *)0x58;
                v114 = *(uint64_u *)v113 + 4976;
                v115 = (uint32_t)*(uint16_u *)v114 - 1;
                v116 = *(uint8_t *)(*(uint64_u *)(v113 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v114 = v115;
                if (v116 != 0) {
                    v117 = v115;
                } else {
                    sub_1455db994();
                    v117 = *(uint16_u *)v114;
                }
            } else {
                v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v119 = (uint32_t)*(uint16_u *)v118 - 1;
                *(uint16_u *)v118 = v119;
                v117 = v119;
            }
            if (v117 == 0) {
                v120 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v121 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v121->f0x1440_8 = 1;
                    v122 = sub_1400063f0();
                    v121->f0x1438_64 = v122;
                } else {
                    v122 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v122 != v120) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        *(uint128_t *)v1 = v77;
        *(uint128_t *)((void *)a1 + 2096) = *(uint128_t *)v1;
        v123 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
        *(uint32_u *)local_108 = v39;
        v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v125 = v124->f0x8_8;
        v126 = v125;
        if (v125 == 0) {
            sub_1455db994();
            v127 = (void *)*(uint64_t __seg_gs *)0x58;
            v128 = *(ptr_u *)(v127 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v129 = v128->f0x8_8;
            v130 = *(uint64_u *)v127 + 4840;
            if (v129 != 0) {
                v126 = v129;
            } else {
                sub_1455db994();
                v131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v126 = v131->f0x8_8;
            }
        } else {
            v130 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v130 == 0) {
            if (v126 == 0) {
                sub_1455db994();
            }
            v132 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v132 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            local_190 = (uint64_t)v1;
            v133 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v134 = v133->f0x8_8;
            if (v134 != 0) {
                v126 = v134;
            } else {
                sub_1455db994();
                v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v126 = v135->f0x8_8;
            }
            *(uint16_u *)v132 = *(uint16_u *)v132 + 1;
            v136 = (struct s_145324c40_62 *)v123->f0x38_64;
            if (v136 == NULL) {
                v1 = (void *)local_190;
                v137 = 0xffffffff;
            } else {
                v138 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_180 = v130;
                v139 = v136->f0xa8_64;
                v140 = *(ptr_u *)v138;
                v137 = 0;
                v141 = (void *)v140 + 4848;
                for (;;) {
                    if (v126 == 0) {
                        sub_1455db994();
                        v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v126 = v142->f0x8_8;
                    }
                    v143 = v140->f0x12ea_16;
                    if (v137 >= v143) {
                        if (v126 == 0) {
                            sub_1455db994();
                            v144 = v140->f0x12ea_16;
                            v1 = (void *)local_190;
                            v145 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v140->f0x12ea_16 = (uint32_t)v144 + 1;
                            if (v145->f0x8_8 != 0) {
                                v146 = v144;
                            } else {
                                sub_1455db994();
                                v146 = v144;
                            }
                        } else {
                            v1 = (void *)local_190;
                            v140->f0x12ea_16 = v143 + 1;
                            v146 = v143;
                        }
                        v147 = (void *)*(uint64_t __seg_gs *)0x58;
                        v148 = (void *)v136->f0xa8_64;
                        v149 = *(uint64_u *)v147 + ((uint32_t)v146 << 4);
                        *(ptr_u *)(v149 + 4848) = v148;
                        *(uint16_u *)(v149 + 4856) = 1;
                        sub_1400716e0(v148 + 8);
                        v150 = *(ptr_u *)(v147 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v126 = v150->f0x8_8;
                        v137 = v146;
                        break;
                    }
                    if (v126 == 0) {
                        sub_1455db994();
                        v151 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v126 = v151->f0x8_8;
                    }
                    if (v141->f0x0_64 == v139) {
                        v141->f0x8_16 = v141->f0x8_16 + 1;
                        v1 = (void *)local_190;
                        break;
                    }
                    v137 = v137 + 1;
                    v141 = (void *)v141 + 16;
                }
                v130 = *(uint64_u *)local_180;
            }
        } else {
            v137 = 0xffffffff;
        }
        *(uint64_u *)local_168 = 0x3f800000;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)&local_168[16] = 0x3f80000000000000;
        *(uint64_u *)&local_168[24] = 0;
        *(uint64_u *)&local_168[32] = 0;
        *(uint64_u *)&local_168[40] = 0x3f800000;
        *(uint128_t *)&local_168[48] = 0;
        if (v126 == 0) {
            sub_1455db994();
            v152 = (void *)*(uint64_t __seg_gs *)0x58;
            v153 = *(uint64_u *)v152 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v152 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v153 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v153 == 0) {
            local_188 = (uint64_t)v123;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v154 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v154 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v154 = *(uint16_u *)v154 + 1;
            v123 = (struct s_145324c40_60 *)local_188;
            v155 = (struct s_145324c40_62 *)v123->f0x38_64;
            if (v155 == NULL) {
                v156 = 0xffffffff;
            } else {
                local_190 = (uint64_t)v1;
                *(uint64_u *)local_180 = v130;
                local_178 = (uint64_t)v155;
                v157 = v155->f0xa8_64;
                v158 = (void *)*(uint64_t __seg_gs *)0x58;
                v159 = *(ptr_u *)v158;
                v160 = *(ptr_u *)(v158 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v161 = v160->f0x8_8;
                v156 = 0;
                v162 = (void *)v159 + 4848;
                for (;;) {
                    if (v161 == 0) {
                        sub_1455db994();
                        v163 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v161 = v163->f0x8_8;
                    }
                    v164 = v159->f0x12ea_16;
                    if (v156 >= v164) break;
                    if (v161 == 0) {
                        sub_1455db994();
                        v165 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v161 = v165->f0x8_8;
                    }
                    if (v162->f0x0_64 == v157) {
                        v162->f0x8_16 = v162->f0x8_16 + 1;
                        v123 = (struct s_145324c40_60 *)local_188;
                        v130 = *(uint64_u *)local_180;
                        v1 = (void *)local_190;
                        goto L_b90;
                    }
                    v156 = v156 + 1;
                    v162 = (void *)v162 + 16;
                }
                if (v161 == 0) {
                    sub_1455db994();
                    v166 = v159->f0x12ea_16;
                    v1 = (void *)local_190;
                    v123 = (struct s_145324c40_60 *)local_188;
                    v167 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v159->f0x12ea_16 = (uint32_t)v166 + 1;
                    if (v167->f0x8_8 != 0) {
                        v168 = v166;
                    } else {
                        sub_1455db994();
                        v168 = v166;
                    }
                } else {
                    v1 = (void *)local_190;
                    v123 = (struct s_145324c40_60 *)local_188;
                    v159->f0x12ea_16 = v164 + 1;
                    v168 = v164;
                }
                v130 = *(uint64_u *)local_180;
                v169 = *(ptr_u *)(local_178 + 168);
                v170 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v168 << 4);
                *(ptr_u *)(v170 + 4848) = v169;
                *(uint16_u *)(v170 + 4856) = 1;
                sub_1400716e0(v169 + 8);
                v156 = v168;
            }
        } else {
            v156 = 0xffffffff;
        }
    L_b90:
        if ((v123->f0x1a_8 & 0x20) != 0) {
            v171 = *(ptr_u *)(v123->f0x38_64 + 176);
            if ((uint8_t)sub_140039400(v171) == 0) {
                v172 = 0;
            } else {
                sub_140039480(local_168, v171, local_108);
                v172 = 1;
            }
        } else {
            v173 = (struct s_144ece020_0 *)v123->f0x20_64;
            if (v173 == NULL) {
                v172 = 0;
            } else {
                v174 = sub_144ece020(v173);
                if (v174 == 0) {
                    v172 = 0;
                } else {
                    v175 = *(v256_u *)(v174 + 16);
                    v176 = *(v256_u *)(v174 + 48);
                    *(v256_u *)&local_168[64] = *(v256_u *)(v174 + 80);
                    *(v256_u *)&local_168[32] = v176;
                    *(v256_u *)local_168 = v175;
                    v172 = 1;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v153 == 0) {
            if ((int32_t)v156 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v177 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v156 << 4);
                v178 = (void *)(v177 + 4856);
                v179 = *(uint16_u *)v178;
                *(uint16_u *)v178 = v179 - 1;
                if (v179 == 1) {
                    v180 = *(ptr_u *)(v177 + 4848);
                    v181 = v180->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v182 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v182->f0x1440_8 = 1;
                        v183 = sub_1400063f0();
                        v182->f0x1438_64 = v183;
                    } else {
                        v183 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v183 != v181) {
                        sub_1402c59f0((void *)v180 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v184 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v184 = *(uint16_u *)v184 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v185 = (void *)*(uint64_t __seg_gs *)0x58;
                v186 = *(uint64_u *)v185 + 4976;
                v187 = (uint32_t)*(uint16_u *)v186 - 1;
                v188 = *(uint8_t *)(*(uint64_u *)(v185 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v186 = v187;
                if (v188 != 0) {
                    v189 = v187;
                } else {
                    sub_1455db994();
                    v189 = *(uint16_u *)v186;
                }
            } else {
                v190 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v191 = (uint32_t)*(uint16_u *)v190 - 1;
                *(uint16_u *)v190 = v191;
                v189 = v191;
            }
            if (v189 == 0) {
                v192 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v193 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v193->f0x1440_8 = 1;
                    v194 = sub_1400063f0();
                    v193->f0x1438_64 = v194;
                } else {
                    v194 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v194 != v192) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (v172 != 0) {
            v195 = *(uint128_t *)&local_168[80];
        } else {
            v195 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v130 == 0) {
            if ((int32_t)v137 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v196 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v137 << 4);
                v197 = (void *)(v196 + 4856);
                v198 = *(uint16_u *)v197;
                *(uint16_u *)v197 = v198 - 1;
                if (v198 == 1) {
                    v199 = *(ptr_u *)(v196 + 4848);
                    v200 = v199->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v201 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v201->f0x1440_8 = 1;
                        v202 = sub_1400063f0();
                        v201->f0x1438_64 = v202;
                    } else {
                        v202 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v202 != v200) {
                        sub_1402c59f0((void *)v199 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v203 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v203 = *(uint16_u *)v203 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v204 = (void *)*(uint64_t __seg_gs *)0x58;
                v205 = *(uint64_u *)v204 + 4976;
                v206 = (uint32_t)*(uint16_u *)v205 - 1;
                v207 = *(uint8_t *)(*(uint64_u *)(v204 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v205 = v206;
                if (v207 != 0) {
                    v208 = v206;
                } else {
                    sub_1455db994();
                    v208 = *(uint16_u *)v205;
                }
            } else {
                v209 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v210 = (uint32_t)*(uint16_u *)v209 - 1;
                *(uint16_u *)v209 = v210;
                v208 = v210;
            }
            if (v208 == 0) {
                v211 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v212 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v212->f0x1440_8 = 1;
                    v213 = sub_1400063f0();
                    v212->f0x1438_64 = v213;
                } else {
                    v213 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v213 != v211) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        *(uint128_t *)((void *)a1 + 2112) = v195;
        v214 = a1->f0x238_32;
        if (((uint8_t)v214 & 0x40) == 0) {
            v215 = 0;
        } else {
            v216 = (uint128_t)as_u32(a2);
            v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
            v218 = rcpps(v217);
            v215 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v218, v217, u128(0xbf800000bf800000, 0xbf800000bf800000)), v218, v_fneg32x4(v218)), v_fsub32x4(v2, *(uint128_u *)v1));
        }
        *(uint128_t *)((void *)a1 + 2128) = v215;
        a1->f0x238_32 = v214 | 0x40;
    } else {
        *(uint128_t *)((void *)a1 + 2080) = 0;
        *(v256_u *)((void *)a1 + 2112) = v256(0, 0, 0, 0);
        if ((uint8_t)sub_144fc6390(a1) == 0) {
            v219 = (void *)a1 + 2096;
            v220 = *(uint128_t *)v219;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v220)) & 7) == 0) {
                a1->f0x238_8 = a1->f0x238_8 & 0xbf;
                return;
            }
            v221 = (struct s_145324c40_37 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v221 == NULL) {
                v222 = 1000;
                v223 = 0.25f;
            } else {
                v224 = (v221->f0x10_8 & 1) != 0;
                v222 = v224 ? (uint32_t)100 : 1000;
                if (v224) {
                    v223 = 1.0f;
                } else {
                    v223 = 0.25f;
                }
            }
            if (*(uint32_u *)&g_14abbef40 >= v222 + a1->f0x994_32) {
                v225 = (uint128_t)as_u32(f32_fma(-v223, a2, 1.0f));
                *(uint128_t *)v219 = v_fmul32x4(v220, v_shuffle32x4(v225, v225, 0, 0, 0, 0));
            }
        } else {
            v226 = (struct s_14026e850_1 *)sub_1453265a0(a1->f0x688_64);
            if (v226 != NULL) {
                v227 = (void *)a1 + 1600;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v228);
                sub_1406e5a30(v227, local_168);
                sub_14026e850(local_108, v226, a1->f0x688_64, local_168, (uint32_t)(uint16_t)v228 | 0x10000);
                v229 = *(uint128_t *)local_108;
            } else {
                *(uint128_t *)local_108 = 0;
                v229 = 0;
            }
            v230 = (void *)a1 + 2096;
            v231 = *(uint128_t *)v230;
            v232 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7)))) {
                *(uint128_t *)v230 = *(uint128_t *)local_108;
            }
        }
        a1->f0x238_8 = a1->f0x238_8 & 0xbf;
    }
    return;
}
