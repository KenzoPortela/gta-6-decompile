#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14102e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/control/control_140a1a2b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140c401b0.h"
#include "americas/src/sub_story/game/network/network_140dc7490.h"
#include "americas/src/sub_story/game/physics/physics_141296f10.h"
#include "americas/src/sub_story/game/physics/physics_1420f0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1420f0f40.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14102e1a0(struct s_14102e1a0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v15, v19, v36, v37, v39, v40, v41, v43, v44, v50, v73, v74, v76, v77, v78, v80, v81,
        v87, v97, v98, v100, v101, v102, v104, v105, v111, v118, v124, v125, v127, v128, v129, v131, v132,
        v138;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v16, v20, v21, v25, v31, v46, v49, v52, v63, v83, v86, v89,
        v107, v110, v113, v120, v134, v137, v140, v148, v150, v153, v155;
    struct s_14102e1a0_36 *v5, *v13, *v27, *v29, *v149, *v154;
    uint16_t v6, v10, v14, v17, v147, v152;
    bool v11, v38, v42, v48, v51, v53, v56, v66, v75, v79, v85, v88, v90, v93, v99, v103, v109, v112,
        v114, v117, v126, v130, v136, v139, v141, v144;
    struct s_14102e1a0_33 *v18, *v30, *v32, *v61;
    void *v22, *v33, *v34, *v119, *v146, *v151;
    struct s_14102e1a0_45 *v23;
    uint8_t v24, v28, v35, v67, v68, v70, v71, v72, v96, v123, v145;
    struct s_14102e1a0_46 *v26;
    int64_t v45, v47, v54, v55, v82, v84, v91, v92, v106, v108, v115, v116, v133, v135, v142, v143;
    struct s_14102e1a0_48 *v57, *v62;
    struct s_1444390d0_0 *v58;
    struct s_1402d3700_0 *v59;
    struct s_14102e1a0_49 *v60;
    struct s_14102e1a0_51 *v64;
    struct s_14102e1a0_52 *v65;
    float v69;
    struct s_14102e1a0_53 *v94;
    struct s_14102e1a0_54 *v95;
    struct s_14102e1a0_55 *v121;
    struct s_14102e1a0_56 *v122;
    uint8_t local_788[40];
    uint8_t local_760[9];
    uint8_t local_750[80];
    uint64_t local_700;
    uint8_t local_6f8[12];
    uint8_t local_6e8[18];

    v1 = *(uint32_u *)(a1->f0x0_64 + 8);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
            if (*(uint16_u *)v4 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)local_750 = 0;
                v6 = v5->f0x13a4_16;
                *(uint8_t *)&local_750[8] = v6 == 0;
                if (v6 == 0) {
                    *(ptr_u *)local_750 = (void *)&g_14aad4568;
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                }
            } else {
                *(uint64_u *)local_750 = 0;
                *(uint8_t *)&local_750[8] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (rbx & 0xffffffffffffff00) | 1;
            if (*(uint16_u *)v4 != 0) {
                v8 = 0;
                goto L_b15;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
            goto L_b15;
        }
    }
    *(uint64_u *)local_750 = 0;
    *(uint8_t *)&local_750[8] = 0;
    v7 = 0;
    v3 = 0;
    v8 = 0;
L_b15:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v8 == 0) {
        *(uint64_u *)&local_750[24] = 0;
        *(uint64_u *)&local_788[32] = 0;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v10 = *(uint16_u *)v9;
        *(uint16_u *)v9 = (uint32_t)v10 + 1;
        if (v10 == 0) {
            *(ptr_u *)&local_788[32] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_750[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_750[24] = v9;
            *(ptr_u *)&local_788[32] = (void *)&g_14aad4568;
        }
    }
    v11 = (uint8_t)v7 == 0;
    if (v11) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        if (*(uint16_u *)v12 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_760 = 0;
            v14 = v13->f0x13a4_16;
            *(uint8_t *)&local_760[8] = v14 == 0;
            if (v14 == 0) {
                *(ptr_u *)local_760 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            }
        } else {
            *(uint64_u *)local_760 = 0;
            *(uint8_t *)&local_760[8] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v12 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = (v12 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v15 = 0;
        }
    } else {
        *(uint64_u *)local_760 = 0;
        *(uint8_t *)&local_760[8] = 0;
        v15 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_750[32] = v3;
    *(uint64_u *)&local_750[72] = v8;
    *(uint32_u *)&local_750[40] = v15;
    if ((uint8_t)v15 == 0) {
        *(uint64_u *)&local_788[24] = 0;
        *(uint64_u *)&local_750[16] = 0;
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v17 = *(uint16_u *)v16;
        *(uint16_u *)v16 = (uint32_t)v17 + 1;
        if (v17 == 0) {
            *(ptr_u *)&local_788[24] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_750[16] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_750[16] = v16;
            *(ptr_u *)&local_788[24] = (void *)&g_14aad4568;
        }
    }
    v18 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    v19 = a1->f0x8_32;
    if (v19 != 0) {
        v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
        v21 = 0;
        do {
            v22 = ((char *)((void *)v18)) + v21;
            v23 = ((struct s_14000bb40_32 *)(*(ptr_u *)v22));
            if ((v23->f0x1a_8 & 0x20) != 0) {
                v24 = *(uint8_t *)(((char *)(v22)) + 35);
                *(uint8_t *)local_6e8 = 4;
                *(uint32_u *)&local_6e8[4] = 0;
                *(uint8_t *)&local_6e8[8] = v24 ^ 1;
                *(uint16_u *)&local_6e8[9] = 0;
                *(uint8_t *)&local_6e8[11] = 0;
                sub_1454357e0(v23, 0, ((struct s_1454357e0_2 *)(local_6e8)));
            }
            *(uint64_u *)local_788 = 0;
            if (v11) goto continue_b53;
            if ((uint8_t)sub_140ae0180(((struct s_14002cd70_0 *)(v23)), ((struct s_140ae0180_1 *)(*(uint64_u *)&local_750[32])), local_788) != 0) {
                v25 = *(uint64_u *)local_788;
                *(uint8_t *)local_6e8 = 4;
                *(uint64_u *)&local_6e8[4] = 0;
                sub_1454357e0(((void *)(v25)), 0, ((struct s_1454357e0_2 *)(local_6e8)));
            }
        continue_b53:
            v21 = v21 + 40;
        } while (v20 != v21);
        v18 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    }
    v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_750[32]));
    if ((v18->f0x23_8 & (uint8_t)v7) != 0) {
        *(uint64_u *)local_6e8 = v18->f0x0_64;
        *(uint64_u *)&local_6e8[8] = 0xffffffff00000000;
        *(uint16_u *)&local_6e8[16] = 7;
        sub_1453f8770(v26, ((struct s_140003c30_33 *)(local_6e8)));
    }
    v27 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v28 = (v27->f0x1386_16 == 0) | ((v27->f0x13a4_16 | v27->f0x13a2_16) == 0);
    if (v28 == 1) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    v29 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v29->f0x1370_16 = v29->f0x1370_16 + 1;
    v29->f0x12e8_16 = v29->f0x12e8_16 + 1;
    *(ptr_u *)&local_750[48] = ((char *)((void *)v29)) + 4840;
    *(ptr_u *)&local_750[56] = ((char *)((void *)v29)) + 4976;
    v30 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    v31 = sub_144443440(v30, ((char *)((void *)v30)) + (uint64_t)a1->f0x8_32 * 40);
    v32 = (struct s_14102e1a0_33 *)a1->f0x0_64;
    if (v31 == (uint64_t)v32) {
        v33 = *(ptr_u *)&local_750[56];
        v34 = *(ptr_u *)&local_750[48];
        if (v28 != 0) {
            v35 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v35 - 1;
            if (v35 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v36 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v37 = atomic_cas32((uint64_t)&g_14a95deb8, v36, v36 & 0xfeffffff);
                    v38 = v36 == v37;
                    v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                    if (v36 != v37) {
                        v36 = v39;
                    } else {
                        break;
                    }
                }
                if ((v39 & 0xff0000) == 0) {
                    if ((v39 & 0xff00) != 0) {
                        v40 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v41 = atomic_cas32((uint64_t)&g_14a95deb8, v40, v40 & 0xffff00ff);
                            v42 = v40 == v41;
                            v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                            if (v40 != v41) {
                                v40 = v43;
                            } else {
                                break;
                            }
                        }
                        v44 = (v43 >> 8) & 0xff;
                        if (v44 != 0) {
                            v45 = *(uint64_u *)&g_14a95dec0;
                            v46 = (uint64_t)v44 << 32;
                            *(uint64_u *)local_6e8 = v45;
                            for (;;) {
                                if (v45 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v44, local_6e8) != 0) break;
                                    v45 = *(uint64_u *)local_6e8;
                                } else {
                                    v47 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v45, v45 + v46);
                                    v48 = v45 == v47;
                                    v45 = v48 ? v45 : v47;
                                    if (*(uint64_u *)local_6e8 == (uint64_t)v45) break;
                                    *(uint64_u *)local_6e8 = v45;
                                }
                            }
                        }
                    }
                } else {
                    v49 = v39 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v49 & 0xff0000) == 0) break;
                        v50 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v49, (uint32_t)(v49 - 0x10000));
                        v51 = (uint32_t)v49 == v50;
                        v52 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
                        v53 = (uint32_t)v49 != v50;
                        if (v53) {
                            v49 = v52;
                        } else {
                            v54 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                *(uint64_u *)local_6e8 = v54;
                                for (;;) {
                                    if (v54 > -1) {
                                        v55 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v54, (uint64_t)(v54 + 4294967296));
                                        v56 = v54 == v55;
                                        v54 = v56 ? v54 : v55;
                                        if (*(uint64_u *)local_6e8 == (uint64_t)v54) goto break_b87;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_6e8) != 0) goto break_b87;
                                    v54 = *(uint64_u *)local_6e8;
                                }
                            }
                        }
                    break_b87:
                        if (!v53) break;
                    }
                }
            }
        }
    } else {
        *(uint8_t *)&local_788[15] = v28;
        do {
            v57 = (struct s_14102e1a0_48 *)v32->f0x0_64;
            v58 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
            if (v58 != NULL) {
                sub_144439250(v58, v57);
            }
            if (v11) goto continue_b67;
            v59 = (struct s_1402d3700_0 *)v26->f0x20_64;
            if (v59 == NULL) goto continue_b67;
            if ((uint8_t)sub_1420f0ec0(v26, v57) != 0) {
                sub_1402d3700(v59);
            }
        continue_b67:
            v32 = ((struct s_14102e1a0_33 *)(((char *)((void *)v32)) + 40));
        } while ((uint64_t)v32 != v31);
        sub_140c401b0(((struct s_140c401b0_0 *)(local_6e8)), v18->f0x8_64, ((struct s_14002cd70_0 *)(v18->f0x0_64)), v18->f0x23_8);
        if (v11) {
            *(uint64_u *)&local_788[16] = 0;
            v60 = NULL;
        } else {
            v60 = (struct s_14102e1a0_49 *)v26->f0x38_64;
            if (v60 == NULL) {
                v60 = (struct s_14102e1a0_49 *)sub_1420f0f40(v26);
                sub_140a19ce0(v60, sub_140a1a210(v60));
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v60->f0xa8_64 + 8)));
                *(uint64_u *)&local_788[16] = v60->f0xa8_64;
            } else {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v60->f0xa8_64 + 8)));
                *(uint64_u *)&local_788[16] = v60->f0xa8_64;
                sub_140234c80(((struct s_14002cd70_0 *)(sub_1402c4ea0(v26))), 1, 1, 1);
            }
        }
        v61 = (struct s_14102e1a0_33 *)a1->f0x0_64;
        *(ptr_u *)&local_750[64] = a1;
        if ((uint64_t)v61 != v31) {
            *(uint32_u *)&local_750[44] = v7 << 3;
            do {
                v62 = (struct s_14102e1a0_48 *)v61->f0x0_64;
                v63 = v62->f0x38_64;
                v64 = (struct s_14102e1a0_51 *)sub_140dc7490(v62, ((struct s_140dc7490_1 *)(((char *)((void *)v61)) + 8)));
                v65 = (struct s_14102e1a0_52 *)v64->f0xa8_64;
                local_700 = (uint64_t)v65;
                v66 = v65 == NULL;
                if (!v66) {
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v65)) + 8)));
                }
                if (v63 != 0) {
                    sub_140234c80(((struct s_14002cd70_0 *)(sub_1402c4ea0(v62))), 1, 1, 1);
                }
                v67 = v62->f0x1b_8;
                v68 = v62->f0x1a_8 | 0x20;
                v62->f0x1a_8 = v68;
                v69 = v61->f0x14_f32;
                v62->f0x1a_8 = (v68 & 0xbf) | ((!f32_lessgreater(0.0f, v69) & !f32_unordered(0.0f, v69)) << 6);
                v70 = (v67 & 0xfe) | (0.0f > v61->f0x14_f32);
                v62->f0x1b_8 = v70;
                v62->f0x1b_8 = (v70 & 0xfd) | (v61->f0x22_8 << 1);
                v71 = (v62->f0x1c_8 & 0xf7) | *(uint8_t *)&local_750[44];
                v62->f0x1c_8 = v71;
                v62->f0x1c_8 = (v71 & 0xef) | (v61->f0x25_8 << 4);
                if (v11) {
                    if (v65 == NULL) {
                        v65 = (struct s_14102e1a0_52 *)sub_140a1a210(v64);
                        sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v65)) + 8)));
                    }
                    sub_140a19ce0(v64, v65);
                    *(ptr_u *)&local_788[16] = v65;
                } else {
                    v64->f0x98_64 = v60->f0x90_64;
                    v60->f0x90_64 = (uint64_t)v64;
                    v64->f0x88_64 = (uint64_t)v60;
                    v64->f0xa8_64 = 0;
                    sub_140a19ce0(v64, ((void *)(v60->f0xa8_64)));
                    if (v66) goto continue_b107;
                    v72 = v65->f0x28_8;
                    v65->f0x28_8 = v72 - 1;
                    if (v72 == 1) {
                        v65->f0x20_64 = 0xffffffffffffffff;
                        v73 = v65->f0x8_32;
                        for (;;) {
                            v74 = atomic_cas32((uint64_t)&v65->f0x8_32, v73, v73 & 0xfeffffff);
                            v75 = v73 == v74;
                            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            if (v73 != v74) {
                                v73 = v76;
                            } else {
                                break;
                            }
                        }
                        if ((v76 & 0xff0000) == 0) {
                            if ((v76 & 0xff00) != 0) {
                                v77 = v65->f0x8_32;
                                for (;;) {
                                    v78 = atomic_cas32((uint64_t)&v65->f0x8_32, v77, v77 & 0xffff00ff);
                                    v79 = v77 == v78;
                                    v80 = v79 ? (uint64_t)v77 : (uint64_t)v78;
                                    if (v77 != v78) {
                                        v77 = v80;
                                    } else {
                                        break;
                                    }
                                }
                                v81 = (v80 >> 8) & 0xff;
                                if (v81 != 0) {
                                    v82 = v65->f0x10_64;
                                    v83 = (uint64_t)v81 << 32;
                                    *(uint64_u *)local_788 = v82;
                                    for (;;) {
                                        if (v82 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 16, v81, local_788) != 0) break;
                                            v82 = *(uint64_u *)local_788;
                                        } else {
                                            v84 = atomic_cas64((uint64_t)&v65->f0x10_64, (uint64_t)v82, v82 + v83);
                                            v85 = v82 == v84;
                                            v82 = v85 ? v82 : v84;
                                            if (*(uint64_u *)local_788 == (uint64_t)v82) break;
                                            *(uint64_u *)local_788 = v82;
                                        }
                                    }
                                }
                            }
                        } else {
                            v86 = v76 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v86 & 0xff0000) == 0) break;
                                v87 = atomic_cas32((uint64_t)&v65->f0x8_32, (uint32_t)v86, (uint32_t)(v86 - 0x10000));
                                v88 = (uint32_t)v86 == v87;
                                v89 = v88 ? (uint64_t)(uint32_t)v86 : (uint64_t)v87;
                                v90 = (uint32_t)v86 != v87;
                                if (v90) {
                                    v86 = v89;
                                } else {
                                    v91 = v65->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_788 = v91;
                                        for (;;) {
                                            if (v91 > -1) {
                                                v92 = atomic_cas64((uint64_t)&v65->f0x18_64, (uint64_t)v91, (uint64_t)(v91 + 4294967296));
                                                v93 = v91 == v92;
                                                v91 = v93 ? v91 : v92;
                                                if (*(uint64_u *)local_788 == (uint64_t)v91) goto break_b123;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v65)) + 24, 1, local_788) != 0) goto break_b123;
                                            v91 = *(uint64_u *)local_788;
                                        }
                                    }
                                }
                            break_b123:
                                if (!v90) break;
                            }
                        }
                    }
                    sub_140989d60(&local_700);
                }
            continue_b107:
                v61 = ((struct s_14102e1a0_33 *)(((char *)((void *)v61)) + 40));
            } while ((uint64_t)v61 != v31);
        }
        v94 = ((struct s_1402357a0_36 *)(*(ptr_u *)&local_788[16]));
        v94->f0x53_8 = v94->f0x53_8 | 8;
        sub_140a1a2b0(v94);
        v95 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_750[64]));
        if (*(uint8_t *)&local_788[15] != 0) {
            v96 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v96 - 1;
            if (v96 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v97 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v98 = atomic_cas32((uint64_t)&g_14a95deb8, v97, v97 & 0xfeffffff);
                    v99 = v97 == v98;
                    v100 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                    if (v97 != v98) {
                        v97 = v100;
                    } else {
                        break;
                    }
                }
                if ((v100 & 0xff0000) == 0) {
                    if ((v100 & 0xff00) != 0) {
                        v101 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v102 = atomic_cas32((uint64_t)&g_14a95deb8, v101, v101 & 0xffff00ff);
                            v103 = v101 == v102;
                            v104 = v103 ? (uint64_t)v101 : (uint64_t)v102;
                            if (v101 != v102) {
                                v101 = v104;
                            } else {
                                break;
                            }
                        }
                        v105 = (v104 >> 8) & 0xff;
                        if (v105 != 0) {
                            v106 = *(uint64_u *)&g_14a95dec0;
                            v107 = (uint64_t)v105 << 32;
                            *(uint64_u *)local_788 = v106;
                            for (;;) {
                                if (v106 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v105, local_788) != 0) break;
                                    v106 = *(uint64_u *)local_788;
                                } else {
                                    v108 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v106, v106 + v107);
                                    v109 = v106 == v108;
                                    v106 = v109 ? v106 : v108;
                                    if (*(uint64_u *)local_788 == (uint64_t)v106) break;
                                    *(uint64_u *)local_788 = v106;
                                }
                            }
                        }
                    }
                } else {
                    v110 = v100 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v110 & 0xff0000) == 0) break;
                        v111 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v110, (uint32_t)(v110 - 0x10000));
                        v112 = (uint32_t)v110 == v111;
                        v113 = v112 ? (uint64_t)(uint32_t)v110 : (uint64_t)v111;
                        v114 = (uint32_t)v110 != v111;
                        if (v114) {
                            v110 = v113;
                        } else {
                            v115 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                *(uint64_u *)local_788 = v115;
                                for (;;) {
                                    if (v115 > -1) {
                                        v116 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v115, (uint64_t)(v115 + 4294967296));
                                        v117 = v115 == v116;
                                        v115 = v117 ? v115 : v116;
                                        if (*(uint64_u *)local_788 == (uint64_t)v115) goto break_b187;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_788) != 0) goto break_b187;
                                    v115 = *(uint64_u *)local_788;
                                }
                            }
                        }
                    break_b187:
                        if (!v114) break;
                    }
                }
            }
        }
        v118 = v95->f0x8_32;
        *(uint64_u *)local_6f8 = v95->f0x0_64;
        *(uint32_u *)&local_6f8[8] = v118;
        sub_141296f10(((struct s_1404a4970_32 *)(local_6e8)), ((struct s_140004ce0_1 *)(local_6f8)));
        v119 = (void *)v95->f0x0_64;
        v120 = *(uint64_u *)&local_750[32];
        while ((uint64_t)v119 != v31) {
            v121 = ((struct s_14002cd70_0 *)(*(ptr_u *)v119));
            VCALL(v121, 109)(v121, v120, ((char *)(v119)) + 8);
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v121);
            v119 = ((char *)(v119)) + 40;
        }
        v122 = ((struct s_14098d540_63 *)(*(ptr_u *)&local_788[16]));
        v33 = *(ptr_u *)&local_750[56];
        v34 = *(ptr_u *)&local_750[48];
        v122->f0x53_8 = v122->f0x53_8 & 0xf7;
        v123 = v122->f0x28_8;
        v122->f0x28_8 = v123 - 1;
        if (v123 == 1) {
            v122->f0x20_64 = 0xffffffffffffffff;
            v124 = v122->f0x8_32;
            for (;;) {
                v125 = atomic_cas32((uint64_t)&v122->f0x8_32, v124, v124 & 0xfeffffff);
                v126 = v124 == v125;
                v127 = v126 ? (uint64_t)v124 : (uint64_t)v125;
                if (v124 != v125) {
                    v124 = v127;
                } else {
                    break;
                }
            }
            if ((v127 & 0xff0000) == 0) {
                if ((v127 & 0xff00) != 0) {
                    v128 = v122->f0x8_32;
                    for (;;) {
                        v129 = atomic_cas32((uint64_t)&v122->f0x8_32, v128, v128 & 0xffff00ff);
                        v130 = v128 == v129;
                        v131 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                        if (v128 != v129) {
                            v128 = v131;
                        } else {
                            break;
                        }
                    }
                    v132 = (v131 >> 8) & 0xff;
                    if (v132 != 0) {
                        v133 = v122->f0x10_64;
                        v134 = (uint64_t)v132 << 32;
                        *(uint64_u *)local_788 = v133;
                        for (;;) {
                            if (v133 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v122)) + 16, v132, local_788) != 0) break;
                                v133 = *(uint64_u *)local_788;
                            } else {
                                v135 = atomic_cas64((uint64_t)&v122->f0x10_64, (uint64_t)v133, v133 + v134);
                                v136 = v133 == v135;
                                v133 = v136 ? v133 : v135;
                                if (*(uint64_u *)local_788 == (uint64_t)v133) break;
                                *(uint64_u *)local_788 = v133;
                            }
                        }
                    }
                }
            } else {
                v137 = v127 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v137 & 0xff0000) == 0) break;
                    v138 = atomic_cas32((uint64_t)&v122->f0x8_32, (uint32_t)v137, (uint32_t)(v137 - 0x10000));
                    v139 = (uint32_t)v137 == v138;
                    v140 = v139 ? (uint64_t)(uint32_t)v137 : (uint64_t)v138;
                    v141 = (uint32_t)v137 != v138;
                    if (v141) {
                        v137 = v140;
                    } else {
                        v142 = v122->f0x18_64;
                        for (;;) {
                            *(uint64_u *)local_788 = v142;
                            for (;;) {
                                if (v142 > -1) {
                                    v143 = atomic_cas64((uint64_t)&v122->f0x18_64, (uint64_t)v142, (uint64_t)(v142 + 4294967296));
                                    v144 = v142 == v143;
                                    v142 = v144 ? v142 : v143;
                                    if (*(uint64_u *)local_788 == (uint64_t)v142) goto break_b171;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v122)) + 24, 1, local_788) != 0) goto break_b171;
                                v142 = *(uint64_u *)local_788;
                            }
                        }
                    }
                break_b171:
                    if (!v141) break;
                }
            }
        }
    }
    *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
    v145 = *(uint64_u *)&local_750[72];
    if (*(uint8_t *)&local_750[40] != 0) {
        v146 = *(ptr_u *)&local_750[16];
        v147 = *(uint16_u *)v146;
        *(uint16_u *)v146 = v147 - 1;
        if (v147 == 1) {
            v148 = *(uint64_u *)(*(uint64_u *)&local_788[24] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v149 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v149->f0x1440_8 = 1;
                v150 = sub_1400063f0();
                v149->f0x1438_64 = v150;
            } else {
                v150 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v150 != v148) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_788[24])));
            }
        }
    }
    if (*(uint64_u *)local_760 != 0) {
        sub_14098cf70(local_760);
    }
    if (v145 != 0) {
        v151 = *(ptr_u *)&local_750[24];
        v152 = *(uint16_u *)v151;
        *(uint16_u *)v151 = v152 - 1;
        if (v152 == 1) {
            v153 = *(uint64_u *)(*(uint64_u *)&local_788[32] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v154 = ((struct s_14102e1a0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v154->f0x1440_8 = 1;
                v155 = sub_1400063f0();
                v154->f0x1438_64 = v155;
            } else {
                v155 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v155 != v153) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_788[32])));
            }
        }
    }
    if (*(uint64_u *)local_750 != 0) {
        sub_14098cf70(local_750);
    }
    return;
}
