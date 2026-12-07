#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_141298720.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/system/system_1452e86d0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140736230(struct s_140736230_0 *a1, struct s_140736230_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140736230_35 *v1;
    void *v2, *v17, *v37, *v65, *v83, *v88, *v99, *v100, *v107, *v118, *v123, *v130, *v135, *v143, *v147,
        *v170, *v175, *v182, *v196;
    uint64_t v3, v7, v9, v13, v18, v21, v22, v24, v28, v39, v41, v44, v45, v54, v57, v60, v61, v66, v69,
        v70, v74, v78, v79, v80, v84, v87, v89, v91, v95, v102, v104, v105, v109, v111, v112, v113, v122,
        v125, v126, v131, v134, v136, v140, v141, v142, v146, v149, v150, v151, v153, v155, v156, v157,
        v161, v162, v163, v165, v166, v171, v174, v176, v177, v180, v181, v185, v186, v188, v189, v193,
        v195, v198;
    uint16_t v4, v8, v10, v12, v14, v38, v47, v56, v58, v59, v62, v81, v101, v106, v127, v144, v152, v167,
        v183, v187, v192;
    uint8_t v5, v6, v20, v30, v35, v36, v42, v43, v49, v50, v68, v86, v115, v117, v119, v120, v121, v133,
        v160, v173;
    struct s_140736230_34 *v11, *v16, *v29, *v40, *v46, *v64, *v75, *v76, *v96, *v103, *v108, *v116, *v129,
        *v148, *v154, *v164, *v169, *v194;
    uint32_t v15, v26, v53, v63, v77, v82, v93, v97, v128, v168, v190;
    struct s_140736230_37 *v19;
    struct s_140736230_38 *v23;
    struct s_140736230_39 *v25;
    struct s_140736230_40 *v27, *v73, *v94, *v139, *v179;
    struct s_140736230_0 *v31, *v34, *v98;
    struct s_140736230_41 *v32, *v33;
    struct s_140736230_46 *v48;
    struct s_140736230_47 *v51;
    struct s_140736230_48 *v52;
    struct s_140736230_49 *v55;
    struct s_140736230_51 *v67;
    struct s_140736230_52 *v71;
    struct s_140736230_53 *v72;
    struct s_140736230_54 *v85;
    struct s_140736230_55 *v90;
    struct s_140736230_56 *v92;
    bool v110;
    struct s_140736230_58 *v114;
    struct s_140736230_59 *v124;
    struct s_140736230_60 *v132;
    struct s_140736230_61 *v137;
    struct s_140736230_62 *v138;
    struct s_140736230_64 *v145;
    struct s_140736230_65 *v158;
    struct s_1407a0760_0 *v159;
    struct s_140736230_67 *v172;
    struct s_140736230_68 *v178;
    struct s_140736230_70 *v184;
    struct s_144438f00_0 *v191;
    uint128_t v197;
    float v199, v200;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[32];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e00) != 0) {
        sub_1402b4400(a1, a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) == 1) {
        sub_1402b4400(a1, a2); return;
    }
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_80[48] = a2;
    *(uint8_t *)&local_80[63] = a3;
    if (v1->f0x8_8 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5026;
        v4 = *(uint16_u *)v3;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a0[24] = v3;
        if (v5 == 0) {
            sub_1455db994();
        }
        if (v4 != 0) {
            *(uint64_u *)&local_80[40] = 0;
            *(uint64_u *)&local_80[24] = 0;
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
            v6 = 1;
            goto L_b15;
        }
        a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        v8 = *(uint16_u *)v7;
        *(uint64_u *)&local_a0[24] = v7;
        if (v8 != 0) {
            *(uint64_u *)&local_80[40] = 0;
            *(uint64_u *)&local_80[24] = 0;
            v6 = 1;
            goto L_b15;
        }
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v10 = *(uint16_u *)v9;
    *(uint16_u *)v9 = (uint32_t)v10 + 1;
    if (v10 == 0) {
        *(ptr_u *)&local_80[24] = (void *)&g_14aad4568;
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        *(uint64_u *)&local_80[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v6 = 0;
    } else {
        *(uint64_u *)&local_80[40] = v9;
        *(ptr_u *)&local_80[24] = (void *)&g_14aad4568;
        v6 = 0;
    }
L_b15:
    *(uint32_u *)local_80 = 0xffffffff;
    *(uint8_t *)&local_80[4] = 1;
    v11 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v12 = v11->f0x12e8_16;
    *(ptr_u *)&local_80[32] = v11;
    if (v12 == 0) {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v14 = *(uint16_u *)v13;
        if (v14 != 0) {
            v15 = v14;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v15 = *(uint16_u *)v13;
        }
        *(uint16_u *)v13 = v15 + 1;
        v16 = (struct s_140736230_34 *)a1->f0x38_64;
        if (v16 == NULL) {
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
        } else {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 4842;
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v20 = v19->f0x8_8;
            if (*(uint16_u *)v18 == 0) {
                v21 = 0;
            } else {
                v22 = v16->f0xa8_64;
                v23 = (struct s_140736230_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v24 = 0;
                do {
                    if (v20 == 0) {
                        sub_1455db994();
                        v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v20 = v25->f0x8_8;
                    }
                    if (v23->f0x0_64 != v22) goto continue_1407364a4;
                    v23->f0x8_16 = v23->f0x8_16 + 1;
                    *(uint32_u *)local_80 = v24;
                    a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
                    goto L_b32;
                continue_1407364a4:
                    v21 = *(uint16_u *)v18;
                    v24 = v24 + 1;
                    v23 = ((struct s_140038110_0 *)(((char *)((void *)v23)) + 16));
                } while (v24 < v21);
            }
            v26 = (uint16_t)v21;
            *(uint16_u *)v18 = v21 + 1;
            *(uint32_u *)local_80 = v26;
            if (v20 == 0) {
                sub_1455db994();
            }
            v27 = (struct s_140736230_40 *)v16->f0xa8_64;
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4);
            *(ptr_u *)(v28 + 4848) = v27;
            *(uint16_u *)(v28 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v27)) + 8)));
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
        }
    }
L_b32:
    *(ptr_u *)&local_80[8] = a1;
    v29 = (struct s_140736230_34 *)a1->f0x38_64;
    *(ptr_u *)&local_80[16] = v29;
    if (v29 == NULL) {
        v30 = 0;
        v31 = NULL;
    } else {
        v32 = ((struct s_140736230_41 *)(*(ptr_u *)v29->f0xa8_64));
        v33 = (*(uint8_t *)(v32->f0x80_64 + 26) & 0x20) != 0 ? NULL : v32;
        if ((void *)v29 == v33) {
            v31 = NULL;
            v30 = 0;
        } else {
            v30 = 0;
            for (;;) {
                v34 = (struct s_140736230_0 *)v29->f0x80_64;
                v35 = v34->f0x156_8;
                if (v35 != 3 && (v34->f0x18_8 & 0x20) == 0) {
                    if (v35 != 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 97))(v34)   == 0) goto L_b44;
                    }
                    v36 = v29->f0xce_8;
                    if ((v36 & 4) != 0) {
                        v31 = (struct s_140736230_0 *)v29->f0x80_64;
                        if ((*(uint8_t *)(v29->f0xa8_64 + 83) & 8) == 0 && (v31->f0x1f_8 & 8) == 0) break;
                    } else {
                        v31 = (struct s_140736230_0 *)v29->f0x80_64;
                    }
                    if ((uint8_t)sub_1452e86d0(v31->f0x1a_8, v36) != 0) {
                        v30 = v30 | (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 121))(v31, v36)   != 0);
                    }
                }
            L_b44:
                v29 = (struct s_140736230_34 *)v29->f0x88_64;
                if (v29 != NULL) {
                    a1 = (struct s_140736230_0 *)v29->f0x80_64;
                }
                if ((void *)v29 == v33) {
                    v31 = NULL;
                    break;
                }
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_80)));
    if (v6 == 0) {
        v37 = *(ptr_u *)&local_80[40];
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (v38 == 1) {
            v39 = *(uint64_u *)(*(uint64_u *)&local_80[24] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v40 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
            if (v41 != v39) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_80[24])));
            }
        }
    }
    if (v31 == NULL) {
        if (a1 == NULL) {
            return;
        }
        v42 = a1->f0x156_8;
        v43 = v42;
        if (v42 == 3) {
            return;
        }
        if ((a1->f0x18_8 & 0x20) != 0) {
            v44 = 0;
        } else {
            if (v42 == 1) {
                return;
            }
            v44 = VCALL(a1, 97)(a1, a2);
            v43 = a1->f0x156_8;
        }
        if (v43 != 2 || ((v30 | (uint8_t)v44) & 1) == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint64_u *)&local_a0[24];
        if (*(uint16_u *)v45 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v46 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_a0 = 0;
            v47 = v46->f0x13a4_16;
            *(uint8_t *)&local_a0[8] = v47 == 0;
            if (v47 == 0) {
                *(ptr_u *)local_a0 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            }
        } else {
            *(uint64_u *)local_a0 = 0;
            *(uint8_t *)&local_a0[8] = 0;
        }
        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v49 = v48->f0x8_8;
        if (v49 != 0) {
            v50 = v49;
        } else {
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v50 = v51->f0x8_8;
        }
        if (*(uint16_u *)v45 == 0) {
            if (v50 == 0) {
                sub_1455db994();
                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v50 = v52->f0x8_8;
            }
            v53 = (v45 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v53 = 0;
        }
        if (v50 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)v53 == 0) {
            v54 = 0;
            v55 = NULL;
        } else {
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v56 = *(uint16_u *)v54;
            *(uint16_u *)v54 = (uint32_t)v56 + 1;
            if (v56 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v55 = (struct s_140736230_49 *)&g_14aad4568;
            } else {
                v55 = (struct s_140736230_49 *)&g_14aad4568;
            }
        }
        if (a1->f0x156_8 == 2) {
            local_b8 = v54;
            *(uint32_u *)&local_a0[24] = v53;
            *(ptr_u *)&local_80[24] = v55;
            sub_1402e0eb0(local_a8);
            if (*(uint8_t *)local_a8 == 1) {
                v57 = *(uint64_u *)&local_80[32] + 4840;
                v58 = *(uint16_u *)v57;
                *(uint64_u *)&local_80[40] = v57;
                if (v58 != 0) {
                    v59 = v58;
                    v60 = 0xffffffff;
                } else {
                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v62 = *(uint16_u *)v61;
                    if (v62 != 0) {
                        v63 = v62;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v63 = *(uint16_u *)v61;
                    }
                    *(uint16_u *)v61 = v63 + 1;
                    v64 = (struct s_140736230_34 *)a1->f0x38_64;
                    if (v64 == NULL) {
                        v60 = 0xffffffff;
                    } else {
                        v65 = (void *)*(uint64_t __seg_gs *)0x58;
                        v66 = *(uint64_u *)v65 + 4842;
                        v67 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v65)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v68 = v67->f0x8_8;
                        if (*(uint16_u *)v66 == 0) {
                            v69 = 0;
                        } else {
                            v70 = v64->f0xa8_64;
                            v71 = (struct s_140736230_52 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v60 = 0;
                            do {
                                if (v68 == 0) {
                                    sub_1455db994();
                                    v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v68 = v72->f0x8_8;
                                }
                                if (v71->f0x0_64 != v70) goto continue_140736ad6;
                                v71->f0x8_16 = v71->f0x8_16 + 1;
                                v57 = *(uint64_u *)&local_80[40];
                                goto L_b118;
                            continue_140736ad6:
                                v69 = *(uint16_u *)v66;
                                v60 = v60 + 1;
                                v71 = ((struct s_140038110_0 *)(((char *)((void *)v71)) + 16));
                            } while (v60 < v69);
                        }
                        *(uint16_u *)v66 = v69 + 1;
                        if (v68 == 0) {
                            sub_1455db994();
                        }
                        v73 = (struct s_140736230_40 *)v64->f0xa8_64;
                        v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v69 << 4);
                        *(ptr_u *)(v74 + 4848) = v73;
                        *(uint16_u *)(v74 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v73)) + 8)));
                        v60 = (uint16_t)v69;
                        v57 = *(uint64_u *)&local_80[40];
                    }
                L_b118:
                    v59 = *(uint16_u *)v57;
                }
                v75 = (struct s_140736230_34 *)a1->f0x38_64;
                v76 = (struct s_140736230_34 *)sub_1452e79e0(v75);
                if ((uint16_t)(uint64_t)v76 == 0) {
                    v77 = 0;
                    v78 = 0;
                } else {
                    v79 = (uint32_t)(((uint64_t)(uint16_t)(uint64_t)v76 << 3) + 15) & 0xfffffff0;
                    __chkstk();
                    v78 = (uint64_t)&local_b8 - v79;
                    *(uint32_u *)local_80 = 0xffffffff;
                    *(uint8_t *)&local_80[4] = 1;
                    if (v59 == 0) {
                        v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v81 = *(uint16_u *)v80;
                        if (v81 != 0) {
                            v82 = v81;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v82 = *(uint16_u *)v80;
                            v75 = (struct s_140736230_34 *)a1->f0x38_64;
                        }
                        *(uint16_u *)v80 = v82 + 1;
                        if (v75 != NULL) {
                            v83 = (void *)*(uint64_t __seg_gs *)0x58;
                            v84 = *(uint64_u *)v83 + 4842;
                            v85 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v83)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v86 = v85->f0x8_8;
                            if (*(uint16_u *)v84 == 0) {
                                v87 = 0;
                            } else {
                                v88 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_80[32] = v75;
                                v89 = v75->f0xa8_64;
                                v90 = (struct s_140736230_55 *)(*(uint64_u *)v88 + 4848);
                                v91 = 0;
                                do {
                                    if (v86 == 0) {
                                        sub_1455db994();
                                        v92 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v86 = v92->f0x8_8;
                                    }
                                    if (v90->f0x0_64 == v89) {
                                        v90->f0x8_16 = v90->f0x8_16 + 1;
                                        v57 = *(uint64_u *)&local_80[40];
                                        *(uint32_u *)local_80 = v91;
                                        goto L_b137;
                                    }
                                    v87 = *(uint16_u *)v84;
                                    v91 = v91 + 1;
                                    v90 = ((struct s_140038110_0 *)(((char *)((void *)v90)) + 16));
                                } while (v91 < v87);
                                v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_80[32]));
                                v57 = *(uint64_u *)&local_80[40];
                            }
                            v93 = (uint16_t)v87;
                            *(uint16_u *)v84 = v87 + 1;
                            *(uint32_u *)local_80 = v93;
                            if (v86 == 0) {
                                sub_1455db994();
                            }
                            v94 = (struct s_140736230_40 *)v75->f0xa8_64;
                            v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v93 << 4);
                            *(ptr_u *)(v95 + 4848) = v94;
                            *(uint16_u *)(v95 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v94)) + 8)));
                        }
                    }
                L_b137:
                    *(ptr_u *)&local_80[8] = a1;
                    v96 = (struct s_140736230_34 *)a1->f0x38_64;
                    *(ptr_u *)&local_80[16] = v96;
                    v97 = 0;
                    v98 = a1;
                    for (;;) {
                        *(ptr_u *)(v78 + ((uint64_t)v97 << 3)) = v98;
                        if (v96 == NULL) break;
                        v96 = (struct s_140736230_34 *)v96->f0xa0_64;
                        if (v96 == NULL) break;
                        v98 = (struct s_140736230_0 *)v96->f0x80_64;
                        if (v98 != NULL) {
                            v97 = v97 + 1;
                        } else {
                            break;
                        }
                    }
                    v77 = v97 + 1;
                    ((void (*)(FD_ANYARGS))sub_140735f40)(local_80,   &v76);
                    v59 = *(uint16_u *)v57;
                    v75 = (struct s_140736230_34 *)__clobbered_rcx;
                }
                if (v59 == 0) {
                    if ((int32_t)v60 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v99 = ((char *)((void *)v75)) + ((uint64_t)(uint32_t)v60 << 4);
                        v100 = ((char *)(v99)) + 4856;
                        v101 = *(uint16_u *)v100;
                        *(uint16_u *)v100 = v101 - 1;
                        if (v101 == 1) {
                            v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)(((char *)(v99)) + 4848)));
                            v102 = v75->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v103 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v103->f0x1440_8 = 1;
                                v104 = sub_1400063f0();
                                v103->f0x1438_64 = v104;
                            } else {
                                v104 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v104 != v102) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v75)) + 8)));
                                v75 = (struct s_140736230_34 *)__clobbered_rcx;
                            }
                            v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v105 = *(uint16_u *)v105 - 1;
                        }
                    }
                    v76 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v106 = v76->f0x1370_16;
                    v76->f0x1370_16 = v106 - 1;
                    if (v106 == 1) {
                        v107 = *(ptr_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v108 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v108->f0x1440_8 = 1;
                            v76 = (struct s_140736230_34 *)sub_1400063f0();
                            v108->f0x1438_64 = (uint64_t)v76;
                            v75 = (struct s_140736230_34 *)__clobbered_rcx;
                        } else {
                            v76 = ((struct s_14002eb40_47 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                        }
                        if (v76 != v107) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v76);
                            v75 = (struct s_140736230_34 *)__clobbered_rcx;
                        }
                    }
                }
                v109 = v77;
                v110 = v77 == 0;
                if (!v110) {
                    *(uint64_u *)&local_80[32] = v109;
                    v111 = v109 << 3;
                    v112 = *(uint64_u *)&local_80[48];
                    v113 = 0;
                    do {
                        v114 = ((struct s_140736230_58 *)(*(ptr_u *)(v78 + v113)));
                        v115 = v114->f0x156_8;
                        v116 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | v115);
                        if (v115 == 3 || (v114->f0x18_8 & 0x20) != 0) {
                            v117 = v114->f0x1a_8;
                            v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v117);
                            if ((v117 & 8) != 0) {
                                v76 = v116;
                                goto continue_b167;
                            }
                            v76 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | 8);
                            v118 = ((char *)((void *)v114)) + 26;
                        } else if (v115 != 1) {
                            v76 = (struct s_140736230_34 *)VCALL(v114, 97)(v114, v112);
                            v119 = v114->f0x1a_8;
                            v75 = (struct s_140736230_34 *)((__clobbered_rcx & 0xffffffffffffff00) | v119);
                            if ((uint8_t)(uint64_t)v76 != (v119 & 8) >> 3) goto continue_b167;
                            v76 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(uint64_t)v76 ^ 1) << 3));
                            v118 = ((char *)((void *)v114)) + 26;
                        } else {
                            v120 = v114->f0x1a_8;
                            v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v120);
                            if ((v120 & 8) == 0) {
                                v76 = v116;
                                goto continue_b167;
                            }
                            v76 = NULL;
                            v118 = ((char *)((void *)v114)) + 26;
                        }
                        v121 = ((uint8_t)(uint64_t)v75 & 0xf7) | (uint8_t)(uint64_t)v76;
                        *(uint8_t *)v118 = v121;
                        v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v121);
                    continue_b167:
                        v113 = v113 + 8;
                    } while (v111 != v113);
                    v57 = *(uint64_u *)&local_80[40];
                    v109 = *(uint64_u *)&local_80[32];
                    v122 = 0;
                    do {
                        v123 = *(ptr_u *)(v78 + v122);
                        VCALL(v123, 106)(v123);
                        v122 = v122 + 8;
                    } while (v111 != v122);
                }
                if (*(uint16_u *)v57 != 0) {
                    v124 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                    v125 = 0xffffffff;
                } else {
                    v126 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v127 = *(uint16_u *)v126;
                    if (v127 != 0) {
                        v128 = v127;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v128 = *(uint16_u *)v126;
                    }
                    *(uint16_u *)v126 = v128 + 1;
                    v129 = (struct s_140736230_34 *)a1->f0x38_64;
                    if (v129 == NULL) {
                        v124 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                        v125 = 0xffffffff;
                    } else {
                        v130 = (void *)*(uint64_t __seg_gs *)0x58;
                        v131 = *(uint64_u *)v130 + 4842;
                        v132 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v130)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v133 = v132->f0x8_8;
                        if (*(uint16_u *)v131 == 0) {
                            v134 = 0;
                        } else {
                            v135 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_80[32] = v109;
                            *(ptr_u *)&local_a0[16] = v129;
                            v136 = v129->f0xa8_64;
                            v137 = (struct s_140736230_61 *)(*(uint64_u *)v135 + 4848);
                            v125 = 0;
                            do {
                                if (v133 == 0) {
                                    sub_1455db994();
                                    v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v133 = v138->f0x8_8;
                                }
                                if (v137->f0x0_64 != v136) goto continue_140737002;
                                v137->f0x8_16 = v137->f0x8_16 + 1;
                                v109 = *(uint64_u *)&local_80[32];
                                v124 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                                goto L_b189;
                            continue_140737002:
                                v134 = *(uint16_u *)v131;
                                v125 = v125 + 1;
                                v137 = ((struct s_140038110_0 *)(((char *)((void *)v137)) + 16));
                            } while (v125 < v134);
                            v129 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_a0[16]));
                            v109 = *(uint64_u *)&local_80[32];
                        }
                        *(uint16_u *)v131 = v134 + 1;
                        if (v133 == 0) {
                            sub_1455db994();
                        }
                        v139 = (struct s_140736230_40 *)v129->f0xa8_64;
                        v140 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v134 << 4);
                        *(ptr_u *)(v140 + 4848) = v139;
                        *(uint16_u *)(v140 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v139)) + 8)));
                        v125 = (uint16_t)v134;
                        v124 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                    }
                }
            L_b189:
                v141 = sub_1402e0ee0(a1, v124->f0x8_64);
                if (*(uint16_u *)*(uint64_u *)&local_80[40] == 0) {
                    if ((int32_t)v125 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v142 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v125 << 4);
                        v143 = (void *)(v142 + 4856);
                        v144 = *(uint16_u *)v143;
                        *(uint16_u *)v143 = v144 - 1;
                        if (v144 == 1) {
                            v145 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v142 + 4848)));
                            v146 = v145->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v147 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_80[32] = v109;
                                v148 = ((struct s_14002eb40_47 *)(*(ptr_u *)v147));
                                v148->f0x1440_8 = 1;
                                v149 = sub_1400063f0();
                                v148->f0x1438_64 = v149;
                                v109 = *(uint64_u *)&local_80[32];
                            } else {
                                v149 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v149 != v146) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v145)) + 8)));
                            }
                            v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v150 = *(uint16_u *)v150 - 1;
                        }
                    }
                    v151 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v152 = *(uint16_u *)v151;
                    *(uint16_u *)v151 = v152 - 1;
                    if (v152 == 1) {
                        v153 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v154 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v154->f0x1440_8 = 1;
                            v155 = sub_1400063f0();
                            v154->f0x1438_64 = v155;
                        } else {
                            v155 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v155 != v153) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
                if (v141 != 0) {
                    if (!v110) {
                        if (*(uint8_t *)&local_80[63] == 0) {
                            v156 = v109 << 3;
                            v157 = 0;
                            do {
                                v158 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v78 + v157)));
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(v158, v141);
                                v159 = (struct s_1407a0760_0 *)v158->f0x20_64;
                                if (v159 == NULL) {
                                    v160 = 0;
                                } else {
                                    v161 = sub_1407a0760(v159, v158);
                                    v160 = (uint8_t)v161 << 2;
                                }
                                v157 = v157 + 8;
                                v158->f0x1c_8 = (v158->f0x1c_8 & 0xfb) | v160;
                            } while (v156 != v157);
                        } else {
                            v162 = v109 << 3;
                            v163 = 0;
                            do {
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(((struct s_14002cd70_0 *)(*(uint64_u *)(v78 + v163))), v141);
                                v163 = v163 + 8;
                            } while (v162 != v163);
                        }
                    }
                    v164 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_80[40]));
                    v165 = *(uint64_u *)&local_80[48];
                    if (v164->f0x0_16 == 0) {
                        v166 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v167 = *(uint16_u *)v166;
                        if (v167 != 0) {
                            v168 = v167;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v168 = *(uint16_u *)v166;
                        }
                        *(uint16_u *)v166 = v168 + 1;
                        v169 = (struct s_140736230_34 *)a1->f0x38_64;
                        if (v169 == NULL) {
                            if (v164->f0x0_16 != 0) goto L_b216;
                        } else {
                            v170 = (void *)*(uint64_t __seg_gs *)0x58;
                            v171 = *(uint64_u *)v170 + 4842;
                            v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v170)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v173 = v172->f0x8_8;
                            if (*(uint16_u *)v171 == 0) {
                                v174 = 0;
                            } else {
                                v175 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_80[32] = v166;
                                *(ptr_u *)&local_a0[16] = v169;
                                v176 = v169->f0xa8_64;
                                v164 = (struct s_140736230_34 *)(*(uint64_u *)v175 + 4848);
                                v177 = 0;
                                do {
                                    if (v173 == 0) {
                                        sub_1455db994();
                                        v178 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v173 = v178->f0x8_8;
                                    }
                                    if (v164->f0x0_64 == v176) {
                                        v164->f0x8_16 = v164->f0x8_16 + 1;
                                        v174 = (uint32_t)v177;
                                        v166 = *(uint64_u *)&local_80[32];
                                        goto L_b245;
                                    }
                                    v174 = *(uint16_u *)v171;
                                    v177 = v177 + 1;
                                    v164 = ((struct s_14002eb40_47 *)(((char *)((void *)v164)) + 16));
                                } while (v177 < v174);
                                v169 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_a0[16]));
                                v166 = *(uint64_u *)&local_80[32];
                            }
                            *(uint16_u *)v171 = v174 + 1;
                            if (v173 == 0) {
                                sub_1455db994();
                            }
                            v179 = (struct s_140736230_40 *)v169->f0xa8_64;
                            v180 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v174 << 4);
                            *(ptr_u *)(v180 + 4848) = v179;
                            *(uint16_u *)(v180 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v179)) + 8)));
                        L_b245:
                            if (*(uint16_u *)*(uint64_u *)&local_80[40] != 0) goto L_b216;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v181 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v174 << 4);
                            v182 = (void *)(v181 + 4856);
                            v183 = *(uint16_u *)v182;
                            *(uint16_u *)v182 = v183 - 1;
                            if (v183 == 1) {
                                v184 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v181 + 4848)));
                                v185 = v184->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    v164 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v164->f0x1440_8 = 1;
                                    v186 = sub_1400063f0();
                                    v164->f0x1438_64 = v186;
                                } else {
                                    v186 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v186 != v185) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v184)) + 8)));
                                }
                                *(uint16_u *)v171 = *(uint16_u *)v171 - 1;
                                v165 = *(uint64_u *)&local_80[48];
                            }
                        }
                        v187 = *(uint16_u *)v166;
                        *(uint16_u *)v166 = v187 - 1;
                        if (v187 == 1) {
                            v188 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v164 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v164->f0x1440_8 = 1;
                                v189 = sub_1400063f0();
                                v164->f0x1438_64 = v189;
                            } else {
                                v189 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            v165 = *(uint64_u *)&local_80[48];
                            if (v189 != v188) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                L_b216:
                    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(a1);
                    v190 = ((uint64_t)v164 & 0xffffffffffffff00) | *(uint8_t *)&local_80[63];
                    v191 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
                    if (v191 != NULL) {
                        sub_144441a80(v191, a1);
                    }
                    sub_1402e2860(a1, v165, v190);
                }
            }
            sub_1402e0ea0();
            v53 = *(uint32_u *)&local_a0[24];
            v54 = local_b8;
            v55 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_80[24]));
        }
        if ((uint8_t)v53 != 0) {
            v192 = *(uint16_u *)v54;
            *(uint16_u *)v54 = v192 - 1;
            if (v192 == 1) {
                v193 = v55->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v194 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v194->f0x1440_8 = 1;
                    v195 = sub_1400063f0();
                    v194->f0x1438_64 = v195;
                } else {
                    v195 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v195 != v193) {
                    sub_1402c59f0(v55);
                }
            }
        }
        if (*(uint64_u *)local_a0 == 0) {
            return;
        }
        sub_14098cf70(local_a0);
    } else {
        *(uint8_t *)local_80 = 1;
        *(uint64_u *)&local_80[4] = 0;
        if (a2->f0x10_8 == 13 && (v31->f0x1a_8 & 0x40) != 0) {
            sub_1402c5300(local_b0, v31);
            if ((uint8_t)sub_1411774d0(*(uint32_u *)local_b0, *(uint16_u *)&local_b0[4]) == 0) {
                v196 = (void *)v31->f0x0_64;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v197);
                VTCALL(v196, 13)(v31, local_a0, local_b0, (uint32_t)(uint16_t)v197 | 0x10000);
                v198 = *(uint64_u *)local_a0;
                *(uint64_u *)local_a8 = v198;
                if ((v198 & 0x7fffffff00000000) == 0) {
                    v199 = as_f32((uint32_t)v198);
                } else {
                    sub_144433140(*(uint64_u *)local_b0, ((struct s_140025f40_2 *)(local_a8)));
                    v199 = *(float_u *)local_a8;
                }
            } else {
                *(uint64_u *)local_a8 = 0;
                v199 = 0.0f;
            }
            v200 = 1.0f - v199;
            *(uint32_u *)&local_80[4] = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v200 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v200)), 0, 32);
        }
        sub_1454357e0(v31, 0, ((struct s_1454357e0_2 *)(local_80)));
        VCALL(a1, 46)(a1);
    }
    return;
}
