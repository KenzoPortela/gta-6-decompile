#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145410810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/task/ai_1401341a0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14653e240::vf44(void *a2, void *a3, uint64_t a4)
{
    void *v1, *v3, *v10, *v29, *v42, *v46, *v63, *v64, *v70, *v81, *v97, *v104, *v105, *v115, *v117, *v119,
        *v122, *v127, *v134, *v144, *v145, *v151, *v158;
    struct s_145410810_33 *v2, *v83;
    uint64_t v4, v6, v7, v9, v11, v15, v28, v30, v43, v45, v47, v51, v65, v66, v68, v69, v82, v85, v86,
        v96, v100, v102, v103, v106, v110, v112, v114, v121, v126, v130, v132, v133, v135, v139, v141,
        v143, v150, v154, v156, v157, v159, v163, v165, v167;
    uint16_t v5, v36, v37, v39, v76, v78, v80, v98, v109, v128, v138, v152, v162;
    struct s_145410810_35 *v8, *v31, *v41, *v44, *v71, *v101, *v113, *v131, *v142, *v155, *v166;
    uint32_t v12, v13, v16, v19, v20, v48, v49, v52, v55, v56, v107, v111, v136, v140, v160, v164;
    bool v14, v17, v22, v26, v50, v53, v58, v62;
    int64_t v18, v21, v23, v24, v25, v54, v57, v59, v60, v61;
    struct s_145410810_39 *v27, *v67;
    struct s_145410810_40 *v32;
    uint8_t v33, v35, v73, v93, v94, v108, v118, v137, v146, v161;
    struct s_145410810_41 *v34;
    struct s_145410810_70 *v38;
    struct s_145410810_44 *v40;
    struct s_145410810_52 *v72;
    struct s_145410810_53 *v74;
    struct s_145410810_54 *v75;
    struct s_145410810_55 *v77;
    struct s_145410810_73 *v79;
    uint128_t v84, v116, v120, v123, v124, v125, v147, v148, v149;
    struct s_145410810_46 *v87, *v90;
    struct s_145410810_47 *v88, *v89;
    int32_t v91, v95;
    struct s_145410810_68 *v92;
    struct s_145410810_75 *v99;
    struct s_145410810_71 *v129;
    struct s_145410810_64 *v153;
    uint64_t local_e0;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_70;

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
            a4 = (uint32_t)a4;
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        local_d4 = a4;
        v5 = *(uint16_u *)v4;
        *(uint32_u *)&local_c8[36] = (uint32_t)a4 >> 16;
        if (v5 == 0) {
            local_e0 = (uint64_t)a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v6 == 0) {
                v7 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v8 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v8->f0x1440_8 = 1;
                    v9 = sub_1400063f0();
                    v8->f0x1438_64 = v9;
                    v10 = ((char *)((void *)v8)) + 5176;
                } else {
                    v10 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v9 = *(uint64_u *)v10;
                }
                if (v9 != v7) {
                    v11 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v9 = sub_1400063f0();
                        *(uint64_u *)v10 = v9;
                    }
                    if (v9 != v11) {
                        v12 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b190:
                            if ((v12 & 0x1ff0000) == 0) {
                                v13 = atomic_cas32((uint64_t)&g_14a95deb8, v12, v12 + 1);
                                v14 = v12 == v13;
                                if (v14) break;
                                v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                            } else {
                                v15 = v12;
                                v16 = atomic_cas32((uint64_t)&g_14a95deb8, v12, v12 + 256);
                                v17 = v12 == v16;
                                if (v12 != v16) {
                                    v12 = v17 ? v15 : (uint64_t)v16;
                                    continue;
                                }
                                v18 = *(uint64_u *)&g_14a95dec0;
                                v19 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v20 = v19;
                                while (v20 != 0) {
                                    if (v18 < 4294967296) {
                                        pause();
                                        v18 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v21 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                        v22 = v18 == v21;
                                        v23 = v22 ? v18 : v21;
                                        if (v18 == v23) {
                                            v12 = v15;
                                            goto continue_b190;
                                        }
                                        v18 = v23;
                                    }
                                    v20 = v20 - 1;
                                }
                                v24 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_c8 = v24;
                                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_c8) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_c8) != 0) {
                                            v12 = v15;
                                            goto continue_b190;
                                        }
                                    }
                                    v25 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                    v26 = v24 == v25;
                                    v24 = v26 ? v24 : v25;
                                } while (*(uint64_u *)local_c8 != (uint64_t)v24);
                                v12 = v15;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            v27 = (struct s_145410810_39 *)v2->f0x38_64;
            if (v27 == NULL) {
                a2 = (void *)local_e0;
                v28 = 0xffffffff;
            } else {
                v29 = (void *)*(uint64_t __seg_gs *)0x58;
                v30 = v27->f0xa8_64;
                v31 = ((struct s_14002dab0_33 *)(*(ptr_u *)v29));
                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v33 = v32->f0x8_8;
                v34 = ((struct s_140038110_0 *)(((char *)((void *)v31)) + 4848));
                if (v33 != 0) {
                    v28 = 0;
                    v35 = v33;
                } else {
                    v28 = 0;
                    sub_1455db994();
                    v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v36 = v31->f0x12ea_16;
                    if (v28 >= v36) {
                        if (v35 == 0) {
                            sub_1455db994();
                            v37 = v31->f0x12ea_16;
                            a2 = (void *)local_e0;
                            v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v31->f0x12ea_16 = (uint32_t)v37 + 1;
                            if (v38->f0x8_8 != 0) {
                                v39 = v37;
                            } else {
                                sub_1455db994();
                                v39 = v37;
                            }
                        } else {
                            a2 = (void *)local_e0;
                            v31->f0x12ea_16 = v36 + 1;
                            v39 = v36;
                        }
                        v40 = (struct s_145410810_44 *)v27->f0xa8_64;
                        v28 = v39;
                        v41 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v42 = ((char *)((void *)v41)) + ((uint32_t)v39 << 4);
                        *(ptr_u *)(((char *)(v42)) + 4848) = v40;
                        *(uint16_u *)(((char *)(v42)) + 4856) = 1;
                        v43 = v40->f0x20_64;
                        if (v41->f0x1440_8 != 1) {
                            v44 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v44->f0x1440_8 = 1;
                            v45 = sub_1400063f0();
                            v44->f0x1438_64 = v45;
                            v46 = ((char *)((void *)v44)) + 5176;
                        } else {
                            v46 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            v45 = *(uint64_u *)v46;
                        }
                        if (v45 == v43) break;
                        v47 = v40->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v45 = sub_1400063f0();
                            *(uint64_u *)v46 = v45;
                        }
                        if (v45 == v47) break;
                        v48 = v40->f0x8_32;
                        for (;;) {
                        continue_b207:
                            if ((v48 & 0x1ff0000) == 0) {
                                v49 = atomic_cas32((uint64_t)&v40->f0x8_32, v48, v48 + 1);
                                v50 = v48 == v49;
                                if (v50) break;
                                v48 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                            } else {
                                v51 = v48;
                                v52 = atomic_cas32((uint64_t)&v40->f0x8_32, v48, v48 + 256);
                                v53 = v48 == v52;
                                if (v48 != v52) {
                                    v48 = v53 ? v51 : (uint64_t)v52;
                                    continue;
                                }
                                v54 = v40->f0x10_64;
                                v55 = ((uint32_t)v40->f0x10_64 >> 7) & 0xffffff;
                                v56 = v55;
                                while (v56 != 0) {
                                    if (v54 < 4294967296) {
                                        pause();
                                        v54 = v40->f0x10_64;
                                    } else {
                                        v57 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                                        v58 = v54 == v57;
                                        v59 = v58 ? v54 : v57;
                                        if (v54 == v59) {
                                            v48 = v51;
                                            goto continue_b207;
                                        }
                                        v54 = v59;
                                    }
                                    v56 = v56 - 1;
                                }
                                v60 = v40->f0x10_64;
                                do {
                                    *(uint64_u *)local_c8 = v60;
                                    for (; v60 <= 4294967295; v60 = *(uint64_u *)local_c8) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v40)) + 16, 1, local_c8) != 0) {
                                            v48 = v51;
                                            goto continue_b207;
                                        }
                                    }
                                    v61 = atomic_cas64((uint64_t)&v40->f0x10_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                    v62 = v60 == v61;
                                    v60 = v62 ? v60 : v61;
                                } while (*(uint64_u *)local_c8 != (uint64_t)v60);
                                v48 = v51;
                            }
                        }
                    } else {
                        if (v35 == 0) {
                            sub_1455db994();
                            v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v34->f0x0_64 != v30) {
                            v28 = v28 + 1;
                            v34 = ((struct s_140038110_0 *)(((char *)((void *)v34)) + 16));
                            if (v35 != 0) continue;
                            sub_1455db994();
                            v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            continue;
                        }
                        v34->f0x8_16 = v34->f0x8_16 + 1;
                    }
                    a2 = (void *)local_e0;
                    break;
                }
            }
        } else {
            v28 = 0xffffffff;
        }
        if ((v2->f0x1a_8 & 0x20) != 0) {
            sub_144e43930(v2, ((struct s_14016a100_0 *)(&local_70)));
            v63 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_c8[24] = local_70;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v64 = (void *)*(uint64_t __seg_gs *)0x58;
                v65 = *(uint64_u *)v64 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v65 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v66 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v66 = *(uint16_u *)v66 + 1;
                v67 = (struct s_145410810_39 *)v2->f0x38_64;
                if (v67 == NULL) {
                    v68 = 0xffffffff;
                } else {
                    local_e0 = (uint64_t)a2;
                    local_d0 = v65;
                    *(ptr_u *)&local_c8[40] = v67;
                    v69 = v67->f0xa8_64;
                    v70 = (void *)*(uint64_t __seg_gs *)0x58;
                    v71 = ((struct s_14002dab0_33 *)(*(ptr_u *)v70));
                    v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v70)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v73 = v72->f0x8_8;
                    v68 = 0;
                    v74 = ((struct s_140038110_0 *)(((char *)((void *)v71)) + 4848));
                    for (;;) {
                        if (v73 == 0) {
                            sub_1455db994();
                            v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v73 = v75->f0x8_8;
                        }
                        v76 = v71->f0x12ea_16;
                        if (v68 >= v76) break;
                        if (v73 == 0) {
                            sub_1455db994();
                            v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v73 = v77->f0x8_8;
                        }
                        if (v74->f0x0_64 == v69) {
                            v74->f0x8_16 = v74->f0x8_16 + 1;
                            v65 = local_d0;
                            a2 = (void *)local_e0;
                            goto L_b52;
                        }
                        v68 = v68 + 1;
                        v74 = ((struct s_140038110_0 *)(((char *)((void *)v74)) + 16));
                    }
                    if (v73 == 0) {
                        sub_1455db994();
                        v78 = v71->f0x12ea_16;
                        a2 = (void *)local_e0;
                        v65 = local_d0;
                        v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v71->f0x12ea_16 = (uint32_t)v78 + 1;
                        if (v79->f0x8_8 != 0) {
                            v80 = v78;
                        } else {
                            sub_1455db994();
                            v80 = v78;
                        }
                    } else {
                        a2 = (void *)local_e0;
                        v65 = local_d0;
                        v71->f0x12ea_16 = v76 + 1;
                        v80 = v76;
                    }
                    v81 = *(ptr_u *)(*(uint64_u *)&local_c8[40] + 168);
                    v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v80 << 4);
                    *(ptr_u *)(v82 + 4848) = v81;
                    *(uint16_u *)(v82 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v81)) + 8)));
                    v68 = v80;
                }
            } else {
                v68 = 0xffffffff;
            }
        L_b52:
            if (v2->f0x156_8 != 2) {
                v83 = v2;
                v84 = 0;
            } else {
                v85 = *(uint64_u *)&local_c8[24];
                v86 = local_d4;
                local_d0 = v65;
                local_e0 = v4;
                sub_140133fe0(v2, local_c8, v85, v86);
                v84 = *(uint128_t *)local_c8;
                sub_145411a60(((struct s_1450f0720_0 *)(local_c8)), v2);
                v87 = ((struct s_145410810_46 *)(*(ptr_u *)&local_c8[16]));
                if (v87 == NULL) {
                    v83 = v2;
                } else {
                    v88 = ((struct s_145410810_47 *)(*(ptr_u *)v87->f0xa8_64));
                    v89 = (*(uint8_t *)(v88->f0x80_64 + 26) & 0x20) == 0 ? v88 : NULL;
                    if ((void *)v87 == v89) {
                        v83 = v2;
                    } else {
                        v83 = v2;
                        do {
                            v90 = (struct s_145410810_46 *)v87->f0x88_64;
                            if (v90 != NULL) {
                                v83 = (struct s_145410810_33 *)v90->f0x80_64;
                                sub_140133fe0(v83, &local_88, v87->f0xb0_64, local_d4);
                                v87 = (struct s_145410810_46 *)v87->f0x88_64;
                                v84 = v_fadd32x4(v84, local_88);
                            } else {
                                v87 = NULL;
                            }
                        } while ((void *)v87 != v89);
                    }
                }
                v4 = local_e0;
                v65 = local_d0;
                if (*(uint8_t *)&local_c8[4] == 1) {
                    *(uint8_t *)&local_c8[4] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                        v91 = *(uint32_u *)local_c8;
                        v92 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v93 = v92->f0x8_8;
                        if (v91 < 0) {
                            v94 = v93;
                        } else {
                            if (v93 != 0) {
                                v95 = v91;
                            } else {
                                sub_1455db994();
                                v95 = *(uint32_u *)local_c8;
                            }
                            v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v95 << 4);
                            v97 = (void *)(v96 + 4856);
                            v98 = *(uint16_u *)v97;
                            *(uint16_u *)v97 = v98 - 1;
                            if (v98 == 1) {
                                v99 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v96 + 4848)));
                                v100 = v99->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    v101 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v101->f0x1440_8 = 1;
                                    v102 = sub_1400063f0();
                                    v101->f0x1438_64 = v102;
                                    v4 = local_e0;
                                    v65 = local_d0;
                                } else {
                                    v102 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v102 != v100) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v99)) + 8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v103 = *(uint16_u *)v103 - 1;
                            }
                            *(uint32_u *)local_c8 = 0xffffffff;
                            v104 = (void *)*(uint64_t __seg_gs *)0x58;
                            v94 = *(uint8_t *)(*(uint64_u *)(((char *)(v104)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v94 == 0) {
                            sub_1455db994();
                            v105 = (void *)*(uint64_t __seg_gs *)0x58;
                            v106 = *(uint64_u *)v105 + 4976;
                            v107 = (uint32_t)*(uint16_u *)v106 - 1;
                            v108 = *(uint8_t *)(*(uint64_u *)(((char *)(v105)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v106 = v107;
                            if (v108 != 0) {
                                v109 = v107;
                            } else {
                                sub_1455db994();
                                v109 = *(uint16_u *)v106;
                            }
                        } else {
                            v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                            v111 = (uint32_t)*(uint16_u *)v110 - 1;
                            *(uint16_u *)v110 = v111;
                            v109 = v111;
                        }
                        if (v109 == 0) {
                            v112 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v113 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v113->f0x1440_8 = 1;
                                v114 = sub_1400063f0();
                                v113->f0x1438_64 = v114;
                                v4 = local_e0;
                            } else {
                                v114 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v114 != v112) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                }
            }
            v115 = (void *)v83->f0x28_64;
            if (v115 != NULL) {
                if (v83->f0x156_8 == 1) {
                    if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_c8[24]) != 0) goto L_b85;
                }
                v116 = *(uint128_t *)(((char *)(v115)) + 144);
                goto L_b90;
            }
        L_b85:
            v117 = (void *)v83->f0x20_64;
            if (v117 == NULL) {
                if (v83->f0x156_8 != 2) {
                    v116 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1400389e0)(v83, local_c8, local_d4);
                    v116 = *(uint128_t *)local_c8;
                }
            } else {
                v118 = *(uint32_u *)&local_c8[36];
                if ((v118 & 2) != 0) {
                    VCALL(v117, 23)(v117, &local_98, *(uint64_u *)&local_c8[24]);
                    v116 = local_98;
                } else if ((v118 & 8) != 0) {
                    v119 = (void *)v2->f0x20_64;
                    if (v119 == NULL) {
                        v120 = 0;
                    } else {
                        v121 = *(uint64_u *)&local_c8[24];
                        v122 = *(ptr_u *)v119;
                        __unknown("unlifted vcvtph2ps",   local_d4,   &v123);
                        v124 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v123)));
                        VTCALL(v122, 17)(v119, local_c8, v121);
                        VCALL(v119, 20)(v119, &local_88, v121);
                        v125 = local_88;
                        v120 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_c8, v125), v125);
                    }
                    local_98 = v120;
                    v116 = local_98;
                } else {
                    VCALL(v117, 17)(v117, &local_98, *(uint64_u *)&local_c8[24]);
                    v116 = local_98;
                }
            }
        L_b90:
            *(uint128_t *)a2 = v_fadd32x4(v116, v84);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v65 == 0) {
                if ((int32_t)v68 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v126 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v68 << 4);
                    v127 = (void *)(v126 + 4856);
                    v128 = *(uint16_u *)v127;
                    *(uint16_u *)v127 = v128 - 1;
                    if (v128 == 1) {
                        v129 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v126 + 4848)));
                        v130 = v129->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v131 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v131->f0x1440_8 = 1;
                            v132 = sub_1400063f0();
                            v131->f0x1438_64 = v132;
                        } else {
                            v132 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v132 != v130) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v129)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v133 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v133 = *(uint16_u *)v133 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v134 = (void *)*(uint64_t __seg_gs *)0x58;
                    v135 = *(uint64_u *)v134 + 4976;
                    v136 = (uint32_t)*(uint16_u *)v135 - 1;
                    v137 = *(uint8_t *)(*(uint64_u *)(((char *)(v134)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v135 = v136;
                    if (v137 != 0) {
                        v138 = v136;
                    } else {
                        sub_1455db994();
                        v138 = *(uint16_u *)v135;
                    }
                } else {
                    v139 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v140 = (uint32_t)*(uint16_u *)v139 - 1;
                    *(uint16_u *)v139 = v140;
                    v138 = v140;
                }
                if (v138 == 0) {
                    v141 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v142 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v142->f0x1440_8 = 1;
                        v143 = sub_1400063f0();
                        v142->f0x1438_64 = v143;
                    } else {
                        v143 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v143 != v141) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        } else {
            v144 = (void *)v2->f0x28_64;
            if (v144 == NULL) {
                v145 = (void *)v2->f0x20_64;
                if (v145 == NULL) {
                    if (v2->f0x156_8 != 2) {
                        *(uint128_t *)a2 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1400389e0)(v2, a2, local_d4);
                    }
                } else {
                    v146 = *(uint32_u *)&local_c8[36];
                    if ((v146 & 2) != 0) {
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v145)) + 384);
                    } else if ((v146 & 8) != 0) {
                        v147 = *(uint128_t *)(((char *)(v145)) + 352);
                        __unknown("unlifted vcvtph2ps",   local_d4,   &v148);
                        v149 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v148)));
                        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v145)) + 224), v147), v147);
                    } else {
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v145)) + 224);
                    }
                }
            } else {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)(v144)) + 144);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint16_u *)v4 != 0) {
                return (uint64_t)a2;
            }
        } else if (*(uint16_u *)v4 != 0) {
            return (uint64_t)a2;
        }
        if ((int32_t)v28 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v28 << 4);
            v151 = (void *)(v150 + 4856);
            v152 = *(uint16_u *)v151;
            *(uint16_u *)v151 = v152 - 1;
            if (v152 == 1) {
                v153 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v150 + 4848)));
                v154 = v153->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v155 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v155->f0x1440_8 = 1;
                    v156 = sub_1400063f0();
                    v155->f0x1438_64 = v156;
                } else {
                    v156 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v156 != v154) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v153)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v157 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v157 = *(uint16_u *)v157 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v158 = (void *)*(uint64_t __seg_gs *)0x58;
            v159 = *(uint64_u *)v158 + 4976;
            v160 = (uint32_t)*(uint16_u *)v159 - 1;
            v161 = *(uint8_t *)(*(uint64_u *)(((char *)(v158)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v159 = v160;
            if (v161 != 0) {
                v162 = v160;
            } else {
                sub_1455db994();
                v162 = *(uint16_u *)v159;
            }
        } else {
            v163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v164 = (uint32_t)*(uint16_u *)v163 - 1;
            *(uint16_u *)v163 = v164;
            v162 = v164;
        }
        if (v162 != 0) {
            return (uint64_t)a2;
        }
        v165 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v166 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v166->f0x1440_8 = 1;
            v167 = sub_1400063f0();
            v166->f0x1438_64 = v167;
        } else {
            v167 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v167 != v165) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
    } else if ((int8_t)this->f0x234_8 > -1) {
        sub_1401341a0(a2, ((struct s_140001440_32 *)(v1)));
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1584);
    }
    return (uint64_t)a2;
}
