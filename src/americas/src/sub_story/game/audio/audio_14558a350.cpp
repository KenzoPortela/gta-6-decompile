#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558a350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_14653e240::vf43(void *a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v10, *v21, *v34, *v35, *v41, *v53, *v58, *v64, *v75, *v79, *v86, *v88, *v100, *v107,
        *v119, *v122, *v125, *v131, *v138, *v149, *v154, *v161;
    struct s_14558a350_33 *v2, *v56;
    uint64_t v4, v6, v8, v11, v22, v36, v38, v40, v42, v54, v59, v60, v62, v63, v76, v78, v82, v84, v85,
        v87, v89, v99, v103, v105, v106, v108, v111, v114, v116, v121, v124, v129, v130, v134, v136, v137,
        v139, v143, v145, v147, v153, v157, v159, v160, v162, v166, v168, v170;
    uint32_t v5, v9, v109, v112, v140, v144, v163, v167;
    struct s_14558a350_43 *v7, *v39, *v61, *v77;
    struct s_14558a350_35 *v12, *v43, *v65, *v83, *v104, *v115, *v135, *v146, *v158, *v169;
    struct s_14558a350_44 *v13;
    uint8_t v14, v24, v45, v55, v67, v96, v97, v113, v120, v141, v164;
    struct s_14558a350_45 *v15;
    struct s_14558a350_46 *v16;
    uint16_t v17, v18, v20, v37, v48, v50, v52, v70, v72, v74, v80, v101, v110, v132, v142, v155, v165;
    struct s_14558a350_82 *v19;
    struct s_14558a350_47 *v23;
    uint128_t v25, v27, v28, v29, v30, v31, v32, v33, v57, v118, v123, v126, v127, v128, v150, v151, v152;
    struct s_14558a350_49 *v26;
    struct s_14558a350_53 *v44;
    struct s_14558a350_54 *v46;
    struct s_14558a350_55 *v47;
    struct s_14558a350_56 *v49;
    struct s_14558a350_85 *v51;
    struct s_14558a350_76 *v66;
    struct s_14558a350_77 *v68;
    struct s_14558a350_78 *v69;
    struct s_14558a350_79 *v71;
    struct s_14558a350_92 *v73;
    struct s_14558a350_90 *v81;
    struct s_14558a350_37 *v90, *v93;
    struct s_14558a350_38 *v91, *v92;
    int32_t v94, v98;
    struct s_14558a350_58 *v95;
    struct s_14558a350_88 *v102;
    struct s_144e43960_0 *v117, *v148;
    struct s_14558a350_83 *v133;
    struct s_14558a350_70 *v156;
    uint64_t local_170;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[64];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (((v2 == NULL) | (v2 == a3)) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v5 = a4 >> 16;
        if (*(uint16_u *)v4 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v6 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v7 = (struct s_14558a350_43 *)v2->f0x38_64;
            if (v7 == NULL) {
                v8 = 0xffffffff;
                v9 = v5;
            } else {
                local_164 = v5;
                local_170 = v4;
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = v7->f0xa8_64;
                v12 = ((struct s_14002dab0_33 *)(*(ptr_u *)v10));
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v13->f0x8_8;
                v8 = 0;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
                for (;;) {
                    if (v14 == 0) {
                        sub_1455db994();
                        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v16->f0x8_8;
                    }
                    v17 = v12->f0x12ea_16;
                    if (v8 >= v17) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v18 = v12->f0x12ea_16;
                            v4 = local_170;
                            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v12->f0x12ea_16 = (uint32_t)v18 + 1;
                            if (v19->f0x8_8 != 0) {
                                v20 = v18;
                            } else {
                                sub_1455db994();
                                v20 = v18;
                            }
                        } else {
                            v4 = local_170;
                            v12->f0x12ea_16 = v17 + 1;
                            v20 = v17;
                        }
                        v21 = (void *)v7->f0xa8_64;
                        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                        *(ptr_u *)(v22 + 4848) = v21;
                        *(uint16_u *)(v22 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                        v8 = v20;
                        break;
                    }
                    if (v14 == 0) {
                        sub_1455db994();
                        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v23->f0x8_8;
                    }
                    if (v15->f0x0_64 == v11) {
                        v15->f0x8_16 = v15->f0x8_16 + 1;
                        v4 = local_170;
                        break;
                    }
                    v8 = v8 + 1;
                    v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
                }
                v9 = local_164;
            }
        } else {
            v8 = 0xffffffff;
            v9 = v5;
        }
        v24 = v2->f0x1a_8 & 0x20;
        *(uint64_u *)local_140 = v8;
        if (v24 != 0) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_138)), v2, a4);
            if ((int8_t)v2->f0x1a_8 < 0) {
                v25 = *(uint128_t *)&local_138[48];
                v26 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
                v27 = v26->f0x58_32;
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v26->f0x50_32;
                v30 = v26->f0x54_32;
                v31 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_138, v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25))));
            } else {
                v32 = *(uint128_t *)&local_138[48];
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v31 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            }
            sub_144e43930(v2, ((struct s_14016a100_0 *)(&local_a0)));
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            local_160 = local_a0;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v35 = (void *)*(uint64_t __seg_gs *)0x58;
                v36 = *(uint64_u *)v35 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            v37 = *(uint16_u *)v36;
            local_170 = v4;
            local_164 = v9;
            *(uint64_u *)&local_f8[24] = v36;
            if (v37 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v38 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
                v39 = (struct s_14558a350_43 *)v2->f0x38_64;
                if (v39 == NULL) {
                    v40 = 0xffffffff;
                } else {
                    v41 = (void *)*(uint64_t __seg_gs *)0x58;
                    v42 = v39->f0xa8_64;
                    v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)v41));
                    v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v41)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v45 = v44->f0x8_8;
                    v40 = 0;
                    v46 = ((struct s_140038110_0 *)(((char *)((void *)v43)) + 4848));
                    for (;;) {
                        if (v45 == 0) {
                            sub_1455db994();
                            v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v45 = v47->f0x8_8;
                        }
                        v48 = v43->f0x12ea_16;
                        if (v40 >= v48) break;
                        if (v45 == 0) {
                            sub_1455db994();
                            v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v45 = v49->f0x8_8;
                        }
                        if (v46->f0x0_64 == v42) {
                            v46->f0x8_16 = v46->f0x8_16 + 1;
                            v4 = local_170;
                            goto L_b16;
                        }
                        v40 = v40 + 1;
                        v46 = ((struct s_140038110_0 *)(((char *)((void *)v46)) + 16));
                    }
                    if (v45 == 0) {
                        sub_1455db994();
                        v50 = v43->f0x12ea_16;
                        v4 = local_170;
                        v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v43->f0x12ea_16 = (uint32_t)v50 + 1;
                        if (v51->f0x8_8 != 0) {
                            v52 = v50;
                        } else {
                            sub_1455db994();
                            v52 = v50;
                        }
                    } else {
                        v4 = local_170;
                        v43->f0x12ea_16 = v48 + 1;
                        v52 = v48;
                    }
                    v53 = (void *)v39->f0xa8_64;
                    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v52 << 4);
                    *(ptr_u *)(v54 + 4848) = v53;
                    *(uint16_u *)(v54 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v53)) + 8)));
                    v40 = v52;
                }
            } else {
                v40 = 0xffffffff;
            }
        L_b16:
            v55 = v2->f0x156_8;
            *(uint64_u *)local_148 = v40;
            if (v55 != 2) {
                if ((v2->f0x1c_8 & 8) == 0) {
                    v56 = v2;
                    v57 = 0;
                    goto L_b86;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v58 = (void *)*(uint64_t __seg_gs *)0x58;
                    v59 = *(uint64_u *)v58 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v59 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v60 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v60 = *(uint16_u *)v60 + 1;
                    v61 = (struct s_14558a350_43 *)v2->f0x38_64;
                    if (v61 == NULL) {
                        v62 = 0xffffffff;
                    } else {
                        local_150 = v59;
                        local_158 = (uint64_t)v61;
                        v63 = v61->f0xa8_64;
                        v64 = (void *)*(uint64_t __seg_gs *)0x58;
                        v65 = ((struct s_14002dab0_33 *)(*(ptr_u *)v64));
                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v64)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v67 = v66->f0x8_8;
                        v62 = 0;
                        v68 = ((struct s_140038110_0 *)(((char *)((void *)v65)) + 4848));
                        for (;;) {
                            if (v67 == 0) {
                                sub_1455db994();
                                v69 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v67 = v69->f0x8_8;
                            }
                            v70 = v65->f0x12ea_16;
                            if (v62 >= v70) break;
                            if (v67 == 0) {
                                sub_1455db994();
                                v71 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v67 = v71->f0x8_8;
                            }
                            if (v68->f0x0_64 == v63) {
                                v68->f0x8_16 = v68->f0x8_16 + 1;
                                v59 = local_150;
                                goto L_b80;
                            }
                            v62 = v62 + 1;
                            v68 = ((struct s_140038110_0 *)(((char *)((void *)v68)) + 16));
                        }
                        if (v67 == 0) {
                            sub_1455db994();
                            v72 = v65->f0x12ea_16;
                            v59 = local_150;
                            v73 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v65->f0x12ea_16 = (uint32_t)v72 + 1;
                            if (v73->f0x8_8 != 0) {
                                v74 = v72;
                            } else {
                                sub_1455db994();
                                v74 = v72;
                            }
                        } else {
                            v59 = local_150;
                            v65->f0x12ea_16 = v70 + 1;
                            v74 = v70;
                        }
                        v75 = *(ptr_u *)(local_158 + 168);
                        v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v74 << 4);
                        *(ptr_u *)(v76 + 4848) = v75;
                        *(uint16_u *)(v76 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v75)) + 8)));
                        v62 = v74;
                    }
                } else {
                    v62 = 0xffffffff;
                }
            L_b80:
                v77 = (struct s_14558a350_43 *)v2->f0x38_64;
                if (v77 == NULL) {
                    v56 = v2;
                } else {
                    v56 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v77->f0xa8_64 + 128)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v59 != 0) {
                    v57 = 0;
                    v4 = local_170;
                    goto L_b86;
                }
                if ((int32_t)v62 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v62 << 4);
                    v79 = (void *)(v78 + 4856);
                    v80 = *(uint16_u *)v79;
                    *(uint16_u *)v79 = v80 - 1;
                    if (v80 == 1) {
                        v81 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v78 + 4848)));
                        v82 = v81->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v83 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v83->f0x1440_8 = 1;
                            v84 = sub_1400063f0();
                            v83->f0x1438_64 = v84;
                        } else {
                            v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v84 != v82) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v81)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v85 = *(uint16_u *)v85 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v86 = (void *)*(uint64_t __seg_gs *)0x58;
                    v87 = *(uint32_u *)&g_146e08b2c;
                    v57 = 0;
                    v4 = local_170;
                    goto L_b197;
                }
                v88 = (void *)*(uint64_t __seg_gs *)0x58;
                v57 = 0;
                v4 = local_170;
            } else {
                v89 = local_160;
                local_b8 = v31;
                sub_140038650(v2, local_138, v89, &local_b8, a4);
                v57 = *(uint128_t *)local_138;
                sub_145411a60(((struct s_1450f0720_0 *)(local_138)), v2);
                v90 = ((struct s_14558a350_37 *)(*(ptr_u *)&local_138[16]));
                if (v90 == NULL) {
                    v56 = v2;
                } else {
                    v91 = ((struct s_14558a350_38 *)(*(ptr_u *)v90->f0xa8_64));
                    v92 = (*(uint8_t *)(v91->f0x80_64 + 26) & 0x20) == 0 ? v91 : NULL;
                    if ((void *)v90 == v92) {
                        v56 = v2;
                    } else {
                        v56 = v2;
                        do {
                            v93 = (struct s_14558a350_37 *)v90->f0x88_64;
                            if (v93 != NULL) {
                                v56 = (struct s_14558a350_33 *)v93->f0x80_64;
                                local_d8 = v31;
                                sub_140038650(v56, &local_c8, v90->f0xb0_64, &local_d8, a4);
                                v90 = (struct s_14558a350_37 *)v90->f0x88_64;
                                v57 = v_fadd32x4(v57, local_c8);
                            } else {
                                v90 = NULL;
                            }
                        } while ((void *)v90 != v92);
                    }
                }
                v4 = local_170;
                if (*(uint8_t *)&local_138[4] != 1) goto L_b86;
                *(uint8_t *)&local_138[4] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) goto L_b86;
                v94 = *(uint32_u *)local_138;
                v95 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v96 = v95->f0x8_8;
                if (v94 < 0) {
                    v97 = v96;
                } else {
                    if (v96 != 0) {
                        v98 = v94;
                    } else {
                        sub_1455db994();
                        v98 = *(uint32_u *)local_138;
                    }
                    v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v98 << 4);
                    v100 = (void *)(v99 + 4856);
                    v101 = *(uint16_u *)v100;
                    *(uint16_u *)v100 = v101 - 1;
                    if (v101 == 1) {
                        v102 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v99 + 4848)));
                        v103 = v102->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v104 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v104->f0x1440_8 = 1;
                            v105 = sub_1400063f0();
                            v104->f0x1438_64 = v105;
                        } else {
                            v105 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v105 != v103) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v102)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v106 = *(uint16_u *)v106 - 1;
                    }
                    *(uint32_u *)local_138 = 0xffffffff;
                    v107 = (void *)*(uint64_t __seg_gs *)0x58;
                    v97 = *(uint8_t *)(*(uint64_u *)(((char *)(v107)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (v97 == 0) {
                    sub_1455db994();
                    v86 = (void *)*(uint64_t __seg_gs *)0x58;
                    v87 = *(uint32_u *)&g_146e08b2c;
                    goto L_b197;
                }
                v88 = (void *)*(uint64_t __seg_gs *)0x58;
            }
            v108 = *(uint64_u *)v88 + 4976;
            v109 = (uint32_t)*(uint16_u *)v108 - 1;
            *(uint16_u *)v108 = v109;
            v110 = v109;
            goto L_b174;
        L_b197:
            v111 = *(uint64_u *)v86 + 4976;
            v112 = (uint32_t)*(uint16_u *)v111 - 1;
            v113 = *(uint8_t *)(*(uint64_u *)(((char *)(v86)) + (v87 << 3)) + 8);
            *(uint16_u *)v111 = v112;
            if (v113 != 0) {
                v110 = v112;
            } else {
                sub_1455db994();
                v110 = *(uint16_u *)v111;
            }
        L_b174:
            if (v110 == 0) {
                v114 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v115 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v115->f0x1440_8 = 1;
                    v116 = sub_1400063f0();
                    v115->f0x1438_64 = v116;
                } else {
                    v116 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v116 != v114) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        L_b86:
            v117 = (struct s_144e43960_0 *)v56->f0x28_64;
            if (v117 != NULL) {
                if (v56->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(local_160) != 0) goto L_b89;
                }
                local_88 = v31;
                sub_144e43960(v117, local_138, &local_88, a4);
                v118 = *(uint128_t *)local_138;
                goto L_b95;
            }
        L_b89:
            v119 = (void *)v56->f0x20_64;
            if (v119 == NULL) {
                if (v56->f0x156_8 != 2) {
                    v118 = 0;
                } else {
                    local_98 = v31;
                    sub_144e43a30(v56, local_138, &local_98);
                    v118 = *(uint128_t *)local_138;
                }
            } else {
                v120 = local_164;
                if ((v120 & 2) != 0) {
                    v121 = local_160;
                    *(uint128_t *)local_138 = v31;
                    VCALL(v119, 21)(v119, local_f8, v121, local_138);
                } else if ((v120 & 8) != 0) {
                    v122 = (void *)v2->f0x20_64;
                    if (v122 == NULL) {
                        v123 = 0;
                    } else {
                        v124 = local_160;
                        local_b8 = v31;
                        v125 = *(ptr_u *)v122;
                        __unknown("unlifted vcvtph2ps",   a4,   &v126);
                        v127 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v126)));
                        VTCALL(v125, 24)(v122, local_138, v124, &local_b8);
                        local_d8 = v31;
                        VCALL(v122, 18)(v122, &local_c8, v124, &local_d8);
                        v128 = local_c8;
                        v123 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_138, v128), v128);
                    }
                    *(uint128_t *)local_f8 = v123;
                } else {
                    v129 = local_160;
                    *(uint128_t *)local_138 = v31;
                    VCALL(v119, 24)(v119, local_f8, v129, local_138);
                }
                v118 = *(uint128_t *)local_f8;
            }
        L_b95:
            *(uint128_t *)a2 = v_fadd32x4(v118, v57);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)*(uint64_u *)&local_f8[24] == 0) {
                if (*(int32_u *)local_148 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v130 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)local_148 << 4);
                    v131 = (void *)(v130 + 4856);
                    v132 = *(uint16_u *)v131;
                    *(uint16_u *)v131 = v132 - 1;
                    if (v132 == 1) {
                        v133 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v130 + 4848)));
                        v134 = v133->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v135 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v135->f0x1440_8 = 1;
                            v136 = sub_1400063f0();
                            v135->f0x1438_64 = v136;
                        } else {
                            v136 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v136 != v134) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v133)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v137 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v137 = *(uint16_u *)v137 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v138 = (void *)*(uint64_t __seg_gs *)0x58;
                    v139 = *(uint64_u *)v138 + 4976;
                    v140 = (uint32_t)*(uint16_u *)v139 - 1;
                    v141 = *(uint8_t *)(*(uint64_u *)(((char *)(v138)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v139 = v140;
                    if (v141 != 0) {
                        v142 = v140;
                    } else {
                        sub_1455db994();
                        v142 = *(uint16_u *)v139;
                    }
                } else {
                    v143 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v144 = (uint32_t)*(uint16_u *)v143 - 1;
                    *(uint16_u *)v143 = v144;
                    v142 = v144;
                }
                if (v142 == 0) {
                    v145 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v146 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v146->f0x1440_8 = 1;
                        v147 = sub_1400063f0();
                        v146->f0x1438_64 = v147;
                    } else {
                        v147 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v147 != v145) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        } else {
            v148 = (struct s_144e43960_0 *)v2->f0x28_64;
            if (v148 == NULL) {
                v149 = (void *)v2->f0x20_64;
                if (v149 == NULL) {
                    if (v2->f0x156_8 != 2) {
                        *(uint128_t *)a2 = 0;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_140038920)(v2, a2, a4);
                    }
                } else if (((uint8_t)v9 & 2) != 0) {
                    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v149)) + 368);
                } else if (((uint8_t)v9 & 8) != 0) {
                    v150 = *(uint128_t *)(((char *)(v149)) + 336);
                    __unknown("unlifted vcvtph2ps",   a4,   &v151);
                    v152 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v151)));
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v149)) + 208), v150), v150);
                } else {
                    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v149)) + 208);
                }
            } else {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v148)) + 128);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v4 != 0) {
            return a2;
        }
        if (*(int32_u *)local_140 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v153 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)local_140 << 4);
            v154 = (void *)(v153 + 4856);
            v155 = *(uint16_u *)v154;
            *(uint16_u *)v154 = v155 - 1;
            if (v155 == 1) {
                v156 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v153 + 4848)));
                v157 = v156->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v158 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v158->f0x1440_8 = 1;
                    v159 = sub_1400063f0();
                    v158->f0x1438_64 = v159;
                } else {
                    v159 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v159 != v157) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v156)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v160 = *(uint16_u *)v160 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v161 = (void *)*(uint64_t __seg_gs *)0x58;
            v162 = *(uint64_u *)v161 + 4976;
            v163 = (uint32_t)*(uint16_u *)v162 - 1;
            v164 = *(uint8_t *)(*(uint64_u *)(((char *)(v161)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v162 = v163;
            if (v164 != 0) {
                v165 = v163;
            } else {
                sub_1455db994();
                v165 = *(uint16_u *)v162;
            }
        } else {
            v166 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v167 = (uint32_t)*(uint16_u *)v166 - 1;
            *(uint16_u *)v166 = v167;
            v165 = v167;
        }
        if (v165 != 0) {
            return a2;
        }
        v168 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v169 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v169->f0x1440_8 = 1;
            v170 = sub_1400063f0();
            v169->f0x1438_64 = v170;
        } else {
            v170 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v170 != v168) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    } else if ((int8_t)this->f0x234_8 > -1) {
        sub_140038eb0(a2, ((struct s_140001440_32 *)(v1)));
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1568);
    }
    return a2;
}
