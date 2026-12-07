#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c68c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c68c30(struct s_141c68c30_0 *a1, struct s_141c68c30_0 *a2, uint64_t a3)
{
    struct s_141c68c30_0 *v1, *v7, *v14, *v80, *v81, *v82, *v83, *v90, *v93, *v104, *v110, *v117, *v118,
        *v124;
    int64_t v2;
    void *v3, *v15, *v22, *v26, *v28, *v30, *v32, *v38, *v42, *v44, *v46, *v50, *v52, *v54, *v58, *v60,
        *v62, *v64, *v67, *v73, *v75, *v79, *v86, *v94, *v96, *v99, *v107, *v109, *v111, *v113, *v116,
        *v123;
    uint64_t v4, v5, v6, v11, v16, v20, v21, v27, v31, v36, v37, v41, v47, v51, v59, v63, v72, v76, v88,
        v97, v102, v103, v108, v112, v115, v119, v121, v122;
    uint32_t v8, v9, v10, v12, v13, v17, v18, v19, v23, v24, v25, v29, v33, v34, v35, v39, v40, v43, v45,
        v48, v49, v53, v55, v56, v57, v61, v65, v66, v68, v69, v70, v71, v74, v77, v78, v84, v85, v87,
        v89, v91, v92, v95, v98, v100, v101, v105, v106, v114, v120, v125;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 396) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                ((void (*)(FD_ANYARGS))sub_142d0c630)(a1, a2, 171);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 13) {
                    return;
                }
                do {
                    sub_142d0c7a0(a1, a2);
                    v2 = v2 - 12;
                    a2 = (void *)a2 - 12;
                } while (v2 > 12);
                return;
            }
            v3 = (void *)a2 - 12;
            v4 = (uint64_t)v3 - (uint64_t)a1;
            v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1;
            v6 = v5 * 3;
            v7 = (void *)a1 + v5 * 12;
            if ((int64_t)v4 < 481) {
                v8 = v7->f0x0_32;
                v9 = a1->f0x0_32;
                if (v8 < v9) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v10 = a1->f0x0_32;
                    } else {
                        v10 = v9;
                    }
                    v11 = v7->f0x4_64;
                    v7->f0x0_32 = v10;
                    v7->f0x4_64 = a1->f0x4_64;
                    a1->f0x0_32 = v8;
                    a1->f0x4_64 = v11;
                    v12 = v7->f0x0_32;
                } else {
                    v12 = v8;
                }
                v13 = *(uint32_u *)v3;
                if (v13 >= v12) {
                    v14 = v7;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = v7->f0x0_32;
                    }
                    v15 = (void *)a2 - 8;
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)v3 = v12;
                    *(uint64_u *)v15 = v7->f0x4_64;
                    v7->f0x0_32 = v13;
                    v7->f0x4_64 = v16;
                    v17 = a1->f0x0_32;
                    if (v13 >= v17) {
                        v14 = v7;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v18 = a1->f0x0_32;
                            v16 = v7->f0x4_64;
                        } else {
                            v18 = v17;
                        }
                        v7->f0x0_32 = v18;
                        v7->f0x4_64 = a1->f0x4_64;
                        a1->f0x0_32 = v13;
                        a1->f0x4_64 = v16;
                        v14 = v7;
                    }
                }
            } else {
                *(uint64_u *)local_50 = a3;
                v19 = a1->f0x0_32;
                v20 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v21 = v20 * 12;
                v22 = (void *)a1 + v21;
                v23 = *(uint32_u *)v22;
                if (v23 >= v19) {
                    v24 = v23;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_68 = v6;
                        sub_1455db994();
                        v25 = a1->f0x0_32;
                        a2 = *(ptr_u *)local_60;
                    } else {
                        v25 = v19;
                    }
                    v26 = v22 + 4;
                    v27 = *(uint64_u *)v26;
                    *(uint32_u *)v22 = v25;
                    *(uint64_u *)v26 = a1->f0x4_64;
                    a1->f0x0_32 = v23;
                    a1->f0x4_64 = v27;
                    v24 = *(uint32_u *)v22;
                }
                v28 = (void *)a1 + v20 * 24;
                v29 = *(uint32_u *)v28;
                if (v29 < v24) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_68 = v6;
                        local_48 = (uint64_t)v3;
                        sub_1455db994();
                        v24 = *(uint32_u *)v22;
                        a2 = *(ptr_u *)local_60;
                    }
                    v30 = v28 + 4;
                    v31 = *(uint64_u *)v30;
                    *(uint32_u *)v28 = v24;
                    v32 = v22 + 4;
                    *(uint64_u *)v30 = *(uint64_u *)v32;
                    *(uint32_u *)v22 = v29;
                    *(uint64_u *)v32 = v31;
                    v33 = a1->f0x0_32;
                    if (v29 < v33) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(ptr_u *)local_60 = a2;
                            local_68 = v6;
                            sub_1455db994();
                            v34 = a1->f0x0_32;
                            v31 = *(uint64_u *)v32;
                            a2 = *(ptr_u *)local_60;
                        } else {
                            v34 = v33;
                        }
                        *(uint32_u *)v22 = v34;
                        *(uint64_u *)v32 = a1->f0x4_64;
                        a1->f0x0_32 = v29;
                        a1->f0x4_64 = v31;
                    }
                }
                v35 = v7->f0x0_32;
                v36 = (-v20 << 1) - v20;
                v37 = v36 << 2;
                v38 = (void *)v7 + v37;
                v39 = *(uint32_u *)v38;
                if (v35 < v39) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_58 = (uint64_t)v1;
                        local_68 = v6;
                        local_48 = (uint64_t)v3;
                        sub_1455db994();
                        v40 = *(uint32_u *)v38;
                        a2 = *(ptr_u *)local_60;
                    } else {
                        v40 = v39;
                    }
                    v41 = v7->f0x4_64;
                    v7->f0x0_32 = v40;
                    v42 = v38 + 4;
                    v7->f0x4_64 = *(uint64_u *)v42;
                    *(uint32_u *)v38 = v35;
                    *(uint64_u *)v42 = v41;
                    v43 = v7->f0x0_32;
                } else {
                    v43 = v35;
                }
                v44 = (void *)v7 + v21;
                v45 = *(uint32_u *)v44;
                if (v45 < v43) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_68 = v6;
                        local_48 = (uint64_t)v3;
                        local_58 = v36;
                        sub_1455db994();
                        v43 = v7->f0x0_32;
                        a2 = *(ptr_u *)local_60;
                    }
                    v46 = v44 + 4;
                    v47 = *(uint64_u *)v46;
                    *(uint32_u *)v44 = v43;
                    *(uint64_u *)v46 = v7->f0x4_64;
                    v7->f0x0_32 = v45;
                    v7->f0x4_64 = v47;
                    v48 = *(uint32_u *)v38;
                    if (v45 < v48) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(ptr_u *)local_60 = a2;
                            local_58 = (uint64_t)v1;
                            local_68 = v6;
                            sub_1455db994();
                            v49 = *(uint32_u *)v38;
                            v47 = v7->f0x4_64;
                            a2 = *(ptr_u *)local_60;
                        } else {
                            v49 = v48;
                        }
                        v7->f0x0_32 = v49;
                        v50 = v38 + 4;
                        v7->f0x4_64 = *(uint64_u *)v50;
                        *(uint32_u *)v38 = v45;
                        *(uint64_u *)v50 = v47;
                    }
                }
                v51 = v20 << 1;
                v52 = v3 + v37;
                v53 = *(uint32_u *)v52;
                v54 = v3 + (((-v51 << 1) - v51) << 2);
                v55 = *(uint32_u *)v54;
                if (v53 >= v55) {
                    v56 = v53;
                    a3 = *(uint64_u *)local_50;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_68 = v6;
                        sub_1455db994();
                        v57 = *(uint32_u *)v54;
                        a2 = *(ptr_u *)local_60;
                        a3 = *(uint64_u *)local_50;
                    } else {
                        v57 = v55;
                        a3 = *(uint64_u *)local_50;
                    }
                    v58 = v52 + 4;
                    v59 = *(uint64_u *)v58;
                    *(uint32_u *)v52 = v57;
                    v60 = v54 + 4;
                    *(uint64_u *)v58 = *(uint64_u *)v60;
                    *(uint32_u *)v54 = v53;
                    *(uint64_u *)v60 = v59;
                    v56 = *(uint32_u *)v52;
                }
                v61 = *(uint32_u *)v3;
                if (v61 < v56) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)local_60 = a2;
                        local_68 = v6;
                        sub_1455db994();
                        a2 = *(ptr_u *)local_60;
                        v56 = *(uint32_u *)v52;
                    }
                    v62 = (void *)a2 - 8;
                    v63 = *(uint64_u *)v62;
                    *(uint32_u *)((void *)a2 - 12) = v56;
                    v64 = v52 + 4;
                    *(uint64_u *)v62 = *(uint64_u *)v64;
                    *(uint32_u *)v52 = v61;
                    *(uint64_u *)v64 = v63;
                    v65 = *(uint32_u *)v54;
                    if (v61 < v65) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(ptr_u *)local_60 = a2;
                            local_68 = v6;
                            sub_1455db994();
                            v66 = *(uint32_u *)v54;
                            v63 = *(uint64_u *)v64;
                            a2 = *(ptr_u *)local_60;
                        } else {
                            v66 = v65;
                        }
                        *(uint32_u *)v52 = v66;
                        v67 = v54 + 4;
                        *(uint64_u *)v64 = *(uint64_u *)v67;
                        *(uint32_u *)v54 = v61;
                        *(uint64_u *)v67 = v63;
                    }
                }
                v68 = v7->f0x0_32;
                v69 = *(uint32_u *)v22;
                if (v68 >= v69) {
                    v70 = v68;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_68 = v6;
                        sub_1455db994();
                        v71 = *(uint32_u *)v22;
                    } else {
                        v71 = v69;
                    }
                    v72 = v7->f0x4_64;
                    v7->f0x0_32 = v71;
                    v73 = v22 + 4;
                    v7->f0x4_64 = *(uint64_u *)v73;
                    *(uint32_u *)v22 = v68;
                    *(uint64_u *)v73 = v72;
                    v70 = v7->f0x0_32;
                }
                v74 = *(uint32_u *)v52;
                if (v74 >= v70) {
                    v14 = v7;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_68 = v6;
                        sub_1455db994();
                        v70 = v7->f0x0_32;
                    }
                    v75 = v52 + 4;
                    v76 = *(uint64_u *)v75;
                    *(uint32_u *)v52 = v70;
                    *(uint64_u *)v75 = v7->f0x4_64;
                    v7->f0x0_32 = v74;
                    v7->f0x4_64 = v76;
                    v77 = *(uint32_u *)v22;
                    if (v74 >= v77) {
                        v14 = v7;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v78 = *(uint32_u *)v22;
                            v76 = v7->f0x4_64;
                        } else {
                            v78 = v77;
                        }
                        v7->f0x0_32 = v78;
                        v79 = v22 + 4;
                        v7->f0x4_64 = *(uint64_u *)v79;
                        *(uint32_u *)v22 = v74;
                        *(uint64_u *)v79 = v76;
                        v14 = v7;
                    }
                }
            }
            while ((uint64_t)v14 > (uint64_t)a1) {
                v80 = (void *)v14 - 12;
                if (v14->f0x0_32 != v80->f0x0_32) break;
                v14 = v80;
            }
            v81 = (void *)v7 + 12;
            while ((uint64_t)v81 < (uint64_t)a2) {
                if (v14->f0x0_32 != v81->f0x0_32) break;
                v81 = (void *)v81 + 12;
            }
            v82 = v81;
            v83 = v14;
            for (;;) {
                if ((uint64_t)v81 < (uint64_t)a2) {
                    v84 = v14->f0x0_32;
                    v85 = v81->f0x0_32;
                    if (v84 >= v85) {
                        if (v84 > v85) goto L_141c68fed;
                        if (v81 != v82) {
                            v86 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(uint32_u *)local_50 = v82->f0x0_32;
                            if (*(uint8_t *)(*(uint64_u *)(v86 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v87 = v85;
                            } else {
                                sub_1455db994();
                                v87 = v81->f0x0_32;
                            }
                            v88 = v82->f0x4_64;
                            v82->f0x0_32 = v87;
                            v89 = *(uint32_u *)local_50;
                            v82->f0x4_64 = v81->f0x4_64;
                            v81->f0x0_32 = v89;
                            v81->f0x4_64 = v88;
                        }
                        v82 = (void *)v82 + 12;
                    }
                    v81 = (void *)v81 + 12;
                    continue;
                }
            L_141c68fed:
                if ((uint64_t)v83 <= (uint64_t)a1) {
                    v90 = v83;
                } else {
                    do {
                        v91 = v14->f0x0_32;
                        v90 = (void *)v83 - 12;
                        v92 = v90->f0x0_32;
                        if (v92 >= v91) {
                            if (v92 > v91) {
                                v90 = v83;
                                goto L_b51;
                            }
                            *(uint64_u *)local_50 = a3;
                            v93 = (void *)v14 - 12;
                            local_58 = (uint64_t)v1;
                            if (v83 != v14) {
                                v94 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint32_u *)local_60 = v93->f0x0_32;
                                if (*(uint8_t *)(*(uint64_u *)(v94 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v95 = v92;
                                } else {
                                    sub_1455db994();
                                    v95 = v90->f0x0_32;
                                }
                                v96 = (void *)v14 - 8;
                                v97 = *(uint64_u *)v96;
                                v93->f0x0_32 = v95;
                                v98 = *(uint32_u *)local_60;
                                v99 = (void *)v83 - 8;
                                *(uint64_u *)v96 = *(uint64_u *)v99;
                                v90->f0x0_32 = v98;
                                *(uint64_u *)v99 = v97;
                            }
                            v14 = v93;
                            a3 = *(uint64_u *)local_50;
                        }
                        v83 = v90;
                    } while ((uint64_t)v83 > (uint64_t)a1);
                }
            L_b51:
                if (v81 == a2 && v90 == a1) break;
                if (v90 == a1) {
                    v100 = v14->f0x0_32;
                    if (v82 == v81) {
                        v101 = v100;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v102 = v14->f0x4_64;
                        v14->f0x0_32 = v82->f0x0_32;
                        v14->f0x4_64 = v82->f0x4_64;
                        v82->f0x0_32 = v100;
                        v82->f0x4_64 = v102;
                        v101 = v14->f0x0_32;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v103 = v14->f0x4_64;
                    v14->f0x0_32 = v81->f0x0_32;
                    v14->f0x4_64 = v81->f0x4_64;
                    v81->f0x0_32 = v101;
                    v81->f0x4_64 = v103;
                    v81 = (void *)v81 + 12;
                    v14 = (void *)v14 + 12;
                    v82 = (void *)v82 + 12;
                    v83 = a1;
                } else {
                    v83 = (void *)v90 - 12;
                    if (v81 == a2) {
                        v104 = (void *)v14 - 12;
                        if (v90 == v14) {
                            v105 = v104->f0x0_32;
                        } else {
                            v106 = v83->f0x0_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(uint64_u *)local_50 = a3;
                                *(ptr_u *)local_60 = a2;
                                local_58 = (uint64_t)v1;
                                sub_1455db994();
                                a3 = *(uint64_u *)local_50;
                                a2 = *(ptr_u *)local_60;
                            }
                            v107 = (void *)v90 - 8;
                            v108 = *(uint64_u *)v107;
                            v83->f0x0_32 = v104->f0x0_32;
                            v109 = (void *)v14 - 8;
                            *(uint64_u *)v107 = *(uint64_u *)v109;
                            v104->f0x0_32 = v106;
                            *(uint64_u *)v109 = v108;
                            v105 = v106;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(uint64_u *)local_50 = a3;
                            local_58 = (uint64_t)v1;
                            sub_1455db994();
                            a3 = *(uint64_u *)local_50;
                        }
                        v110 = (void *)v82 - 12;
                        v111 = (void *)v14 - 8;
                        v112 = *(uint64_u *)v111;
                        v104->f0x0_32 = v110->f0x0_32;
                        v113 = (void *)v82 - 8;
                        *(uint64_u *)v111 = *(uint64_u *)v113;
                        v110->f0x0_32 = v105;
                        *(uint64_u *)v113 = v112;
                        v14 = v104;
                        v82 = v110;
                    } else {
                        v114 = v81->f0x0_32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(uint64_u *)local_50 = a3;
                            local_58 = (uint64_t)v1;
                            sub_1455db994();
                            a3 = *(uint64_u *)local_50;
                        }
                        v115 = v81->f0x4_64;
                        v81->f0x0_32 = v83->f0x0_32;
                        v116 = (void *)v90 - 8;
                        v81->f0x4_64 = *(uint64_u *)v116;
                        v83->f0x0_32 = v114;
                        *(uint64_u *)v116 = v115;
                        v81 = (void *)v81 + 12;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v14 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v82)) {
                sub_141c68c30(v82, a2, a3);
                v1 = v14;
                a2 = v14;
                v82 = a1;
            } else {
                sub_141c68c30(a1, v14, a3);
                v1 = a2;
                a1 = v82;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 396) {
                a1 = v82;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v117 = a1;
    v118 = (void *)a1 + 12;
    v119 = 12;
    for (;;) {
        v120 = v117->f0xc_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v121 = v117->f0x10_64;
        if (v120 < a1->f0x0_32) {
            v122 = v119;
            do {
                v123 = (void *)a1 + v122;
                *(uint32_u *)v123 = *(uint32_u *)(v123 - 12);
                *(uint64_u *)(v123 + 4) = *(uint64_u *)(v123 - 8);
                v122 = v122 - 12;
            } while (v122 != 0);
            v124 = a1;
        } else {
            v125 = *(uint32_u *)((void *)v118 - 12);
            v124 = v118;
            for (;;) {
                if (v120 >= v125) break;
                v124->f0x0_32 = v125;
                v124->f0x4_64 = *(uint64_u *)((void *)v124 - 8);
                v125 = *(uint32_u *)((void *)v124 - 24);
                v124 = (void *)v124 - 12;
            }
        }
        v124->f0x0_32 = v120;
        v124->f0x4_64 = v121;
        if ((void *)&v118->f0xc_32 == a2) {
            return;
        }
        v117 = v118;
        v118 = (void *)v118 + 12;
        v119 = v119 + 12;
    }
}
