#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431b2760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/frontend/frontend_140db61c0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1431b2760(uint64_t a1, struct s_1431b2760_1 *a2, struct s_142d60050_1 *a3, struct s_140db61c0_0 *a4, uint8_t a5, uint8_t a6)
{
    struct s_1431b2760_34 *v1;
    uint8_t v2, v5, v7, v8, v12, v15, v16, v27, v69, v93, v123, v141;
    void *v3, *v4, *v19, *v28, *v36, *v45, *v52, *v59, *v60, *v68, *v76, *v83, *v84, *v92, *v98, *v107,
        *v109, *v114, *v122, *v127, *v132, *v140;
    uint64_t v6, v23, v24, v25, v26, v40, v41, v43, v44, v56, v57, v58, v64, v65, v66, v67, v80, v81,
        v82, v88, v89, v90, v91, v102, v103, v104, v105, v110, v111, v112, v113, v118, v119, v120, v121,
        v128, v129, v130, v131, v136, v137, v138, v139, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186;
    struct s_1431b2760_35 *v9;
    struct s_1431b2760_36 *v10;
    struct s_1431b2760_47 *v11;
    uint16_t v13, v14, v33, v42;
    struct s_1431b2760_37 *v17;
    uint32_t v18, v20, v21, v22, v29, v30, v31, v35, v37, v38, v39, v46, v47, v51, v53, v54, v55, v61,
        v62, v63, v70, v72, v75, v77, v78, v79, v85, v86, v87, v94, v96, v99, v100, v101, v108, v115,
        v116, v117, v124, v126, v133, v134, v135, v142, v144, v145, v147, v167;
    bool v32, v48, v71, v73, v95, v97, v125, v143, v146;
    struct s_1431b2760_41 *v34;
    struct s_1431b2760_42 *v49;
    struct s_1431b2760_44 *v50;
    struct s_1431b2760_49 *v74;
    struct s_14319d980_0 *v106;
    uint8_t local_368[72];
    uint8_t local_320[48];
    uint8_t local_2f0[6];
    uint8_t local_2e8[328];
    uint8_t local_1a0[6];
    uint8_t local_198[314];

    *(uint64_u *)&local_368[56] = a1;
    *(uint64_u *)&local_2e8[320] = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)local_1a0 = a2->f0x0_16;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
            if (v2 != 0) {
                v3 = (void *)a2 + 4;
                v4 = (void *)a2 + 2;
                *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
            } else {
                sub_1455db994();
                v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_1a0[4] = a2->f0x4_8;
                if (v5 != 0) {
                    v4 = (void *)a2 + 2;
                    v3 = (void *)a2 + 4;
                } else {
                    sub_1455db994();
                    v4 = (void *)a2 + 2;
                    v3 = (void *)a2 + 4;
                }
            }
        } else {
            *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
            v3 = (void *)a2 + 4;
            v4 = (void *)a2 + 2;
            *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
        }
    } else {
        *(uint16_u *)local_1a0 = a2->f0x0_16;
        *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
        v3 = (void *)a2 + 4;
        v4 = (void *)a2 + 2;
        *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
    }
    *(uint8_t *)&local_1a0[5] = a2->f0x5_8;
    *(uint64_u *)local_198 = 2;
    *(uint64_u *)&local_198[16] = 0x8080808080808080;
    *(uint64_u *)&local_198[24] = 0x8080808080808080;
    *(uint64_u *)&local_198[160] = 0x8080808080808080;
    *(uint64_u *)&local_198[168] = 0x8080808080808080;
    sub_142d60050(local_198, a3);
    v6 = *(uint64_u *)&local_368[56];
    v7 = a5;
    v8 = a6;
    *(ptr_u *)&local_198[304] = a4;
    *(uint8_t *)&local_198[312] = v7;
    *(uint8_t *)&local_198[313] = v8;
    *(uint64_u *)&local_320[40] = v6;
    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_368[48] = v4;
    if (v9->f0x8_8 == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)local_2f0 = a2->f0x0_16;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)&local_2f0[2] = *(uint16_u *)v4;
            if (v11->f0x8_8 != 0) {
                *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v13 = *(uint16_u *)v4;
            *(uint16_u *)&local_2f0[2] = v13;
            *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
        }
    } else {
        *(uint16_u *)local_2f0 = a2->f0x0_16;
        v14 = a2->f0x2_16;
        *(uint16_u *)&local_2f0[2] = v14;
        *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
    }
    *(uint8_t *)&local_2f0[5] = a2->f0x5_8;
    *(uint64_u *)local_2e8 = 2;
    *(uint64_u *)&local_2e8[16] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[24] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[168] = 0x8080808080808080;
    sub_142d60050(local_2e8, a3);
    v15 = a5;
    v16 = a6;
    *(ptr_u *)&local_2e8[304] = a4;
    *(ptr_u *)&local_368[64] = a3;
    *(uint8_t *)&local_2e8[312] = v15;
    *(uint8_t *)&local_2e8[313] = v16;
    v17 = *(ptr_u *)&local_2e8[320];
    v18 = v17->f0x30_32;
    v19 = (void *)v17->f0x38_64;
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v18 & 0xfffffff) * 400;
    v24 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
    if (v24 != v23) {
        v25 = v23 + 16;
        v26 = v24 + 16;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint8_t *)v3;
            if (v27 != 0) {
                v28 = v19 + v26;
                v29 = *(uint32_u *)v28;
                if (v29 != 0 && (v29 & v27) == 0) goto L_b29;
                v30 = *(uint32_u *)(v28 + 4);
                if (v30 != 0 && (~(uint32_t)v27 & v30) != 0) goto L_b29;
            }
            sub_1431b2760(*(uint64_u *)(v19 + v26 + 8), local_1a0, local_198, *(uint64_u *)&local_198[304], *(uint8_t *)&local_198[312], *(uint8_t *)&local_198[313]);
        L_b29:
            if (v21 == v20) {
                v31 = v20;
                goto continue_b37;
            }
            v31 = v21 + 1;
            for (;;) {
                v32 = v31 == v20;
                if (v31 >= v20) {
                    if (v32) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b37;
                v31 = v31 + 1;
            }
            v31 = v20;
        continue_b37:
            v26 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
            v21 = v31;
        } while (v26 != v25);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)*(uint64_u *)&local_368[48];
    *(uint32_u *)&local_368[48] = v33;
    if (v33 == 0) {
        *(uint32_u *)&local_368[48] = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_368[48] = *(uint32_u *)&local_368[48] | 8;
    }
    v34 = *(ptr_u *)&local_320[40];
    v35 = v34->f0x40_32;
    v36 = (void *)v34->f0x48_64;
    v37 = v35 << 4;
    if (v37 == 0) {
        v38 = 0;
    } else {
        v38 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) break;
            v39 = v38 + 1;
            if (v37 == v39) {
                v38 = v37;
                break;
            }
            v38 = v39;
        }
    }
    v40 = (uint64_t)(v35 & 0xfffffff) * 400;
    v41 = (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf) * 24;
    if (v41 != v40) {
        v42 = *(uint16_u *)&local_368[48];
        v43 = v40 + 16;
        v44 = v41 + 16;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)&local_368[48] != 0) {
                v45 = v36 + v44;
                v46 = *(uint32_u *)v45;
                if ((v46 != 0 && (v46 & v42) == 0) || (~(uint32_t)v42 & *(uint32_u *)(v45 + 4)) != 0) goto L_b63;
            }
            sub_1431b2760(*(uint64_u *)(v36 + v44 + 8), local_2f0, local_2e8, *(uint64_u *)&local_2e8[304], *(uint8_t *)&local_2e8[312], *(uint8_t *)&local_2e8[313]);
        L_b63:
            if (v38 == v37) {
                v47 = v37;
                goto continue_b71;
            }
            v47 = v38 + 1;
            for (;;) {
                v48 = v47 == v37;
                if (v47 >= v37) {
                    if (v48) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) goto continue_b71;
                v47 = v47 + 1;
            }
            v47 = v37;
        continue_b71:
            v44 = (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf) * 24 + 16;
            v38 = v47;
        } while (v44 != v43);
    }
    v49 = *(ptr_u *)&local_368[64];
    if (v49->f0x4_32 == 0) {
        v50 = *(ptr_u *)&local_368[56];
        v51 = v50->f0x10_32;
        v52 = (void *)v50->f0x18_64;
        v53 = v51 << 4;
        if (v53 == 0) {
            v54 = 0;
        } else {
            v54 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 400 + (v54 & 0xf)))) break;
                v55 = v54 + 1;
                if (v53 == v55) {
                    v54 = v53;
                    break;
                }
                v54 = v55;
            }
        }
        v56 = (uint64_t)(v51 & 0xfffffff) * 400;
        *(uint64_u *)&local_368[48] = v56;
        v57 = (uint64_t)(v54 >> 4) * 400 + (v54 & 0xf) * 24;
        if (v57 != v56) {
            *(uint64_u *)&local_368[48] = *(uint64_u *)&local_368[48] + 16;
            *(ptr_u *)&local_368[64] = v52;
            v58 = v57 + 16;
            do {
                v59 = v52 + v58;
                v60 = *(ptr_u *)(v59 + 16);
                v61 = *(uint32_u *)(v59 + 8) << 4;
                if (v61 == 0) {
                    v62 = 0;
                } else {
                    v62 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 144 + (v62 & 0xf)))) break;
                        v63 = v62 + 1;
                        if (v61 == v63) {
                            v62 = v61;
                            break;
                        }
                        v62 = v63;
                    }
                }
                v64 = (uint64_t)v61 * 9;
                v65 = (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3);
                if (v65 != v64) {
                    v66 = v64 + 16;
                    v67 = v65 + 16;
                    do {
                        v68 = v60 + v67;
                        v69 = *(uint8_t *)(v68 + 4);
                        sub_140db61c0(a4, *(uint32_u *)v68, (v69 == 5) | a5, (v69 == 4) | a6);
                        if (v62 == v61) {
                            v70 = v61;
                            goto continue_b154;
                        }
                        v70 = v62 + 1;
                        for (;;) {
                            v71 = v70 == v61;
                            if (v70 >= v61) {
                                if (v71) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v70 >> 4) * 144 + (v70 & 0xf)))) goto continue_b154;
                            v70 = v70 + 1;
                        }
                        v70 = v61;
                    continue_b154:
                        v67 = (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v70 & 0xf) << 3) + 16;
                        v62 = v70;
                    } while (v67 != v66);
                }
                v52 = *(ptr_u *)&local_368[64];
                if (v54 == v53) {
                    v72 = v53;
                    goto continue_b163;
                }
                v72 = v54 + 1;
                for (;;) {
                    v73 = v72 == v53;
                    if (v72 >= v53) {
                        if (v73) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v72 >> 4) * 400 + (v72 & 0xf)))) goto continue_b163;
                    v72 = v72 + 1;
                }
                v72 = v53;
            continue_b163:
                v58 = (uint64_t)(v72 >> 4) * 400 + (v72 & 0xf) * 24 + 16;
                v54 = v72;
            } while (v58 != *(uint64_u *)&local_368[48]);
        }
        v74 = *(ptr_u *)&local_368[56];
        v75 = v74->f0x0_32;
        v76 = (void *)v74->f0x8_64;
        v77 = v75 << 4;
        if (v77 == 0) {
            v78 = 0;
        } else {
            v78 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v76 + (uint64_t)(v78 >> 4) * 400 + (v78 & 0xf)))) break;
                v79 = v78 + 1;
                if (v77 == v79) {
                    v78 = v77;
                    break;
                }
                v78 = v79;
            }
        }
        v80 = (uint64_t)(v75 & 0xfffffff) * 400;
        *(uint64_u *)&local_368[48] = v80;
        v81 = (uint64_t)(v78 >> 4) * 400 + (v78 & 0xf) * 24;
        if (v81 != v80) {
            *(uint64_u *)&local_368[48] = *(uint64_u *)&local_368[48] + 16;
            *(ptr_u *)&local_368[56] = v76;
            v82 = v81 + 16;
            do {
                v83 = v76 + v82;
                v84 = *(ptr_u *)(v83 + 16);
                v85 = *(uint32_u *)(v83 + 8) << 4;
                if (v85 == 0) {
                    v86 = 0;
                } else {
                    v86 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v86 >> 4) * 144 + (v86 & 0xf)))) break;
                        v87 = v86 + 1;
                        if (v85 == v87) {
                            v86 = v85;
                            break;
                        }
                        v86 = v87;
                    }
                }
                v88 = (uint64_t)v85 * 9;
                v89 = (uint64_t)(v86 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3);
                if (v89 != v88) {
                    v90 = v88 + 16;
                    v91 = v89 + 16;
                    do {
                        v92 = v84 + v91;
                        v93 = *(uint8_t *)(v92 + 4);
                        sub_1417b4e20(a4, *(uint32_u *)v92, (v93 == 5) | a5, (v93 == 4) | a6);
                        if (v86 == v85) {
                            v94 = v85;
                            goto continue_b187;
                        }
                        v94 = v86 + 1;
                        for (;;) {
                            v95 = v94 == v85;
                            if (v94 >= v85) {
                                if (v95) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v94 >> 4) * 144 + (v94 & 0xf)))) goto continue_b187;
                            v94 = v94 + 1;
                        }
                        v94 = v85;
                    continue_b187:
                        v91 = (uint64_t)(v94 >> 4) * 144 + ((uint64_t)(v94 & 0xf) << 3) + 16;
                        v86 = v94;
                    } while (v91 != v90);
                }
                v76 = *(ptr_u *)&local_368[56];
                if (v78 == v77) {
                    v96 = v77;
                    goto continue_b196;
                }
                v96 = v78 + 1;
                for (;;) {
                    v97 = v96 == v77;
                    if (v96 >= v77) {
                        if (v97) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v76 + (uint64_t)(v96 >> 4) * 400 + (v96 & 0xf)))) goto continue_b196;
                    v96 = v96 + 1;
                }
                v96 = v77;
            continue_b196:
                v82 = (uint64_t)(v96 >> 4) * 400 + (v96 & 0xf) * 24 + 16;
                v78 = v96;
            } while (v82 != *(uint64_u *)&local_368[48]);
        }
    } else {
        v98 = (void *)v49 + 16;
        v99 = v49->f0x0_32 << 4;
        if (v99 == 0) {
            v100 = 0;
        } else {
            v100 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v98 + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf)))) break;
                v101 = v100 + 1;
                if (v99 == v101) {
                    v100 = v99;
                    break;
                }
                v100 = v101;
            }
        }
        v102 = (uint64_t)v99 * 9;
        v103 = (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3);
        if (v103 != v102) {
            v104 = *(uint64_u *)&local_368[56];
            *(ptr_u *)&local_368[64] = v98;
            *(uint64_u *)&local_320[32] = v102 + 16;
            *(uint64_u *)&local_320[24] = v104 + 16;
            v105 = v103 + 16;
            do {
                v106 = *(ptr_u *)&local_320[24];
                v107 = v98 + v105;
                *(uint32_u *)&local_368[48] = v100;
                sub_14319d980(v106, local_320, v107);
                v108 = *(uint32_u *)&local_320[12];
                v109 = *(ptr_u *)local_320;
                v110 = v108 & 0xf;
                v111 = v108 >> 4;
                if (*(uint8_t *)&local_320[16] == 1) {
                    v112 = v111 * 400 + (uint64_t)v109 + v110 * 24;
                    *(uint32_u *)(v112 + 16) = *(uint32_u *)v107;
                    *(uint128_u *)(v112 + 24) = 0;
                }
                v113 = (uint64_t)v109 + v111 * 400 + v110 * 24;
                v114 = *(ptr_u *)(v113 + 32);
                v115 = *(uint32_u *)(v113 + 24) << 4;
                if (v115 == 0) {
                    v116 = 0;
                } else {
                    v116 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v114 + (uint64_t)(v116 >> 4) * 144 + (v116 & 0xf)))) break;
                        v117 = v116 + 1;
                        if (v115 == v117) {
                            v116 = v115;
                            break;
                        }
                        v116 = v117;
                    }
                }
                v118 = (uint64_t)v115 * 9;
                v119 = (uint64_t)(v116 >> 4) * 144 + ((uint64_t)(v116 & 0xf) << 3);
                if (v119 != v118) {
                    v120 = v118 + 16;
                    v121 = v119 + 16;
                    do {
                        v122 = v114 + v121;
                        v123 = *(uint8_t *)(v122 + 4);
                        sub_140db61c0(a4, *(uint32_u *)v122, (v123 == 5) | a5, (v123 == 4) | a6);
                        if (v116 == v115) {
                            v124 = v115;
                            goto continue_b100;
                        }
                        v124 = v116 + 1;
                        for (;;) {
                            v125 = v124 == v115;
                            if (v124 >= v115) {
                                if (v125) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v114 + (uint64_t)(v124 >> 4) * 144 + (v124 & 0xf)))) goto continue_b100;
                            v124 = v124 + 1;
                        }
                        v124 = v115;
                    continue_b100:
                        v121 = (uint64_t)(v124 >> 4) * 144 + ((uint64_t)(v124 & 0xf) << 3) + 16;
                        v116 = v124;
                    } while (v121 != v120);
                }
                sub_14319e2b0(*(uint64_u *)&local_368[56], local_320, v107);
                v126 = *(uint32_u *)&local_320[12];
                v127 = *(ptr_u *)local_320;
                v128 = v126 & 0xf;
                v129 = v126 >> 4;
                if (*(uint8_t *)&local_320[16] == 1) {
                    v130 = v129 * 400 + (uint64_t)v127 + v128 * 24;
                    *(uint32_u *)(v130 + 16) = *(uint32_u *)v107;
                    *(uint128_u *)(v130 + 24) = 0;
                }
                v131 = (uint64_t)v127 + v129 * 400 + v128 * 24;
                v132 = *(ptr_u *)(v131 + 32);
                v133 = *(uint32_u *)(v131 + 24) << 4;
                if (v133 == 0) {
                    v134 = 0;
                } else {
                    v134 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v134 >> 4) * 144 + (v134 & 0xf)))) break;
                        v135 = v134 + 1;
                        if (v133 == v135) {
                            v134 = v133;
                            break;
                        }
                        v134 = v135;
                    }
                }
                v136 = (uint64_t)v133 * 9;
                v137 = (uint64_t)(v134 >> 4) * 144 + ((uint64_t)(v134 & 0xf) << 3);
                if (v137 != v136) {
                    v138 = v136 + 16;
                    v139 = v137 + 16;
                    do {
                        v140 = v132 + v139;
                        v141 = *(uint8_t *)(v140 + 4);
                        sub_1417b4e20(a4, *(uint32_u *)v140, (v141 == 5) | a5, (v141 == 4) | a6);
                        if (v134 == v133) {
                            v142 = v133;
                            goto continue_b119;
                        }
                        v142 = v134 + 1;
                        for (;;) {
                            v143 = v142 == v133;
                            if (v142 >= v133) {
                                if (v143) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v132 + (uint64_t)(v142 >> 4) * 144 + (v142 & 0xf)))) goto continue_b119;
                            v142 = v142 + 1;
                        }
                        v142 = v133;
                    continue_b119:
                        v139 = (uint64_t)(v142 >> 4) * 144 + ((uint64_t)(v142 & 0xf) << 3) + 16;
                        v134 = v142;
                    } while (v139 != v138);
                }
                v144 = *(uint32_u *)&local_368[48];
                v98 = *(ptr_u *)&local_368[64];
                if (v144 == v99) {
                    v145 = v99;
                    goto continue_b128;
                }
                v145 = v144 + 1;
                for (;;) {
                    v146 = v145 == v99;
                    if (v145 >= v99) {
                        if (v146) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v98 + (uint64_t)(v145 >> 4) * 144 + (v145 & 0xf)))) goto continue_b128;
                    v145 = v145 + 1;
                }
                v145 = v99;
            continue_b128:
                v105 = (uint64_t)(v145 >> 4) * 144 + ((uint64_t)(v145 & 0xf) << 3) + 16;
                v100 = v145;
            } while (v105 != *(uint64_u *)&local_320[32]);
        }
    }
    v147 = *(uint32_u *)local_2e8;
    if (v147 != 0) {
        v148 = ((uint64_t)v147 << 4) + ((uint64_t)v147 << 7);
        v149 = 0;
        do {
            v150 = (uint64_t)local_368 + v149;
            v151 = v150 + 144;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v150 + 145;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v150 + 146;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v150 + 147;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v150 + 148;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v150 + 149;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v150 + 150;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v150 + 151;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v150 + 152;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v150 + 153;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v150 + 154;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v150 + 155;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v150 + 156;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v150 + 157;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v150 + 158;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v150 + 159;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v149 = v149 + 144;
        } while (v148 != v149);
    }
    v167 = *(uint32_u *)local_198;
    if (v167 == 0) {
        return;
    }
    v168 = ((uint64_t)v167 << 4) + ((uint64_t)v167 << 7);
    v169 = 0;
    do {
        v170 = (uint64_t)local_368 + v169;
        v171 = v170 + 480;
        if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
            *(uint8_t *)v171 = 128;
        }
        v172 = v170 + 481;
        if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
            *(uint8_t *)v172 = 128;
        }
        v173 = v170 + 482;
        if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
            *(uint8_t *)v173 = 128;
        }
        v174 = v170 + 483;
        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
            *(uint8_t *)v174 = 128;
        }
        v175 = v170 + 484;
        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
            *(uint8_t *)v175 = 128;
        }
        v176 = v170 + 485;
        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
            *(uint8_t *)v176 = 128;
        }
        v177 = v170 + 486;
        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
            *(uint8_t *)v177 = 128;
        }
        v178 = v170 + 487;
        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
            *(uint8_t *)v178 = 128;
        }
        v179 = v170 + 488;
        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
            *(uint8_t *)v179 = 128;
        }
        v180 = v170 + 489;
        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
            *(uint8_t *)v180 = 128;
        }
        v181 = v170 + 490;
        if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
            *(uint8_t *)v181 = 128;
        }
        v182 = v170 + 491;
        if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
            *(uint8_t *)v182 = 128;
        }
        v183 = v170 + 492;
        if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
            *(uint8_t *)v183 = 128;
        }
        v184 = v170 + 493;
        if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
            *(uint8_t *)v184 = 128;
        }
        v185 = v170 + 494;
        if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
            *(uint8_t *)v185 = 128;
        }
        v186 = v170 + 495;
        if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
            *(uint8_t *)v186 = 128;
        }
        v169 = v169 + 144;
    } while (v168 != v169);
    return;
}
