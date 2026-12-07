#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141731e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/task/ai_141732860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457ba780.h"
#include "americas/src/sub_story/game/animation/animation_145ebfd10.h"

void sub_141731e00(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a1;
    sub_141731e30(&local_8, &local_4);
    return;
}

void sub_141731e30(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v20, v21, v24, v29, v30, v31, v32, v33,
        v34, v37, v38, v41, v43, v44, v45, v48, v51, v52, v53, v54, v55, v56, v58, v61, v63, v64, v65,
        v66, v67, v69, v70, v71, v72, v73, v75, v76, v77, v79, v94, v95, v96, v97, v98, v103, v106, v112,
        v113, v114, v115, v116, v117, v119, v120, v123, v125, v126, v127, v129, v130, v133, v134;
    void *v7, *v11, *v14, *v25, *v35, *v39, *v42, *v50, *v59, *v62, *v74, *v90, *v92, *v99, *v101, *v107,
        *v108, *v109, *v110, *v121, *v124, *v132;
    uint128_t v8, v12, v36, v40, v60, v102, v118, v122;
    uint64_t v18, v22, v23, v26, v27, v28, v46, v49, v68, v78, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v91, v93, v100, v104, v105, v111, v131, v135;
    struct s_141731e30_33 *v19;
    struct s_141731e30_34 *v47;
    uint8_t v57;
    bool v128;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_80[17];

    v1 = *(uint32_u *)&g_147bc4e40;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_147bc4e48;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v2) goto continue_14173237c;
                    v17 = (v10 << 4) | v16;
                    v18 = v17 != -1 ? (uint64_t)v7 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 16 : 0;
                    if (v17 == -1) goto break_b49;
                    v19 = (struct s_141731e30_33 *)(v18 + 8);
                    goto L_b7;
                continue_14173237c:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b49:
    *(uint128_t *)local_98 = 0;
    sub_141732680(local_80, a1);
    if (*(uint8_t *)&local_80[16] == 1) {
        v21 = *(uint32_u *)&local_80[12];
        v22 = (uint64_t)(v21 >> 4) * 400 + *(uint64_u *)local_80 + (uint64_t)(v21 & 0xf) * 24;
        *(uint32_u *)(v22 + 16) = *(uint32_u *)a1;
        *(uint128_u *)(v22 + 24) = 0;
        *(uint32_u *)&local_98[4] = 0;
        *(uint64_u *)(v22 + 32) = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)local_98 = 0;
    }
    sub_141732860(local_98);
    v23 = *(uint64_u *)&local_98[8];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_141732680(local_80, a1);
    v24 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] != 0) {
        v25 = *(ptr_u *)local_80;
        v26 = v24 & 0xf;
        v27 = v24 >> 4;
        v28 = v27 * 400 + (uint64_t)v25 + v26 * 24;
        *(uint32_u *)(v28 + 16) = *(uint32_u *)a1;
        *(uint128_u *)(v28 + 24) = 0;
    } else {
        v27 = v24 >> 4;
        v26 = v24 & 0xf;
        v25 = *(ptr_u *)local_80;
    }
    v19 = v25 + v27 * 400 + v26 * 24 + 24;
L_b7:
    v29 = v19->f0x0_32;
    if (v29 != 0) {
        v30 = *(uint32_u *)a2;
        v31 = v29 - 1;
        v32 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
        v34 = (v33 >> 16) ^ v33;
        v35 = (void *)v19->f0x8_64;
        v36 = (uint8_t)v34 & 0x7f;
        v37 = v34 >> 7;
        for (;;) {
            v38 = v37 & v31;
            v39 = v35 + (uint64_t)v38 * 400;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = v39 + 16;
                v43 = (uint16_t)v41;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(v42 + (uint64_t)v44 * 24) != v30) goto continue_1417320b4;
                    v45 = (v38 << 4) | v44;
                    v46 = v45 != -1 ? (uint64_t)v35 + (uint64_t)(v45 >> 4) * 400 + (uint64_t)(v44 & 0xf) * 24 + 16 : 0;
                    if (v45 == -1) goto break_b25;
                    v47 = (struct s_141731e30_34 *)(v46 + 8);
                    goto L_b14;
                continue_1417320b4:
                    v48 = (v43 - 1) & v43;
                    v43 = v48;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
    }
break_b25:
    v49 = v29;
    for (;;) {
        v50 = (void *)v19->f0x8_64;
        if ((uint32_t)v49 == 0) {
            v51 = 0;
        } else {
            v52 = *(uint32_u *)a2;
            v53 = v49 - 1;
            v54 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
            v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
            v56 = (v55 >> 16) ^ v55;
            v57 = (uint8_t)v56 & 0x7f;
            v58 = (v56 >> 7) & v53;
            for (;;) {
                v59 = v50 + (uint64_t)v58 * 400;
                v60 = *(uint128_t *)v59;
                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v61 != 0) {
                    v62 = v59 + 16;
                    v63 = (uint16_t)v61;
                    for (;;) {
                        v64 = ctz32(v63);
                        if (*(uint32_u *)(v62 + (uint64_t)v64 * 24) == v52) {
                            v65 = (uint32_t)v49 << 4;
                            v66 = v64 | (v58 << 4);
                            if (v66 == v65) goto break_b40;
                            v67 = v65 - 1;
                            v68 = v66;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)((uint32_t)v68 >> 4) * 400 + ((uint32_t)v68 & 0xf)))) goto break_b40;
                                if (v67 == (uint32_t)v68) goto break_b40;
                                v68 = (uint32_t)(v68 + 1);
                            }
                        }
                        v69 = (v63 - 1) & v63;
                        if (v69 == 0) break;
                        v63 = v69;
                    }
                }
                v70 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                if (v70 != 0) break;
                v58 = (v58 + 1) & v53;
            }
            v71 = v19->f0x4_32;
            if (v71 != (uint32_t)v49 * 1392 / 100) {
                v72 = ctz32(v70);
                *(uint8_t *)(v59 + v72) = v57;
                v19->f0x4_32 = v19->f0x4_32 + 1;
                v73 = (v58 << 4) | v72;
                v74 = (void *)v19->f0x8_64;
                v75 = v19->f0x0_32 << 4;
                if (v73 == v75) {
                    v76 = v73;
                } else {
                    v76 = v73;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v76 >> 4) * 400 + (v76 & 0xf)))) break;
                        v77 = v76 + 1;
                        if (v75 == v77) {
                            v76 = v75;
                            break;
                        }
                        v76 = v77;
                    }
                }
                v78 = (uint64_t)v74 + (uint64_t)(v76 >> 4) * 400 + (uint64_t)(v76 & 0xf) * 24;
                *(uint32_u *)(v78 + 16) = *(uint32_u *)a2;
                *(uint128_u *)(v78 + 24) = 0;
                v49 = v19->f0x0_32;
                v50 = (void *)v19->f0x8_64;
                break;
            }
            v51 = v71;
        }
        v79 = v51 << 1;
        v80 = mulhi_u64((uint64_t)(v79 < 17 ? 16 : v79) * 100 + 86, 0x2f149902f149903) - 1;
        v81 = (v80 >> 1) | v80;
        v82 = (v81 >> 2) | v81;
        v83 = (v82 >> 4) | v82;
        v84 = (v83 >> 8) | v83;
        v85 = ((v84 >> 16) | v84) + 1;
        v86 = (v85 >> 4) * 400;
        v87 = sub_144d9c140(16, v86);
        v19->f0x8_64 = v87;
        v19->f0x0_32 = (uint32_t)(v85 >> 4);
        v88 = 0;
        do {
            *(uint64_u *)(v87 + v88) = 0x8080808080808080;
            *(uint64_u *)((void *)(v87 + v88) + 8) = 0x8080808080808080;
            v88 = v88 + 400;
        } while (v86 != v88);
        if ((uint32_t)v49 != 0) {
            v89 = (uint64_t)(uint32_t)v49 * 400 + (uint64_t)v50;
            v90 = v50;
            for (;;) {
                local_a0 = (uint64_t)v90 + 16;
                v91 = 0;
                do {
                    v92 = v90 + v91;
                    if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b80;
                    v93 = v91 * 24;
                    v94 = *(uint32_u *)(local_a0 + v93);
                    v95 = v19->f0x0_32 - 1;
                    v96 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
                    v97 = ((v96 >> 13) ^ v96) * 0xc2b2ae35;
                    v98 = (v97 >> 16) ^ v97;
                    v99 = (void *)v19->f0x8_64;
                    v100 = (v98 >> 7) & v95;
                    for (;;) {
                        v101 = v99 + v100 * 400;
                        v102 = *(uint128_t *)v101;
                        v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                        if (v103 != 0) break;
                        v100 = ((uint32_t)v100 + 1) & v95;
                    }
                    v104 = local_a0 + v93;
                    v105 = ctz32(v103);
                    *(uint8_t *)(v101 + v105) = (uint8_t)v98 & 0x7f;
                    v106 = *(uint32_u *)v104;
                    v107 = v101 + v105 * 24;
                    v108 = v107 + 24;
                    v109 = (void *)(v104 + 8);
                    *(uint32_u *)(v107 + 16) = v106;
                    *(uint128_u *)v108 = 0;
                    ((void (*)(FD_ANYARGS))sub_145ebfd10)(v108, v109, (uint8_t)v106);
                    *(uint8_t *)v92 = 128;
                    *(uint32_u *)(v104 + 12) = 0;
                    v110 = (void *)(v104 + 16);
                    v111 = *(uint64_u *)v110;
                    if (v111 != 0) {
                        sub_144d9c130(v111);
                    }
                    *(uint32_u *)v109 = 0;
                    *(uint64_u *)v110 = 0;
                continue_b80:
                    v91 = v91 + 1;
                } while (v91 != 16);
                v90 = v90 + 400;
                if ((uint64_t)v90 == v89) break;
            }
        }
        if (v50 != NULL) {
            sub_144d9c130(v50);
        }
        v49 = v19->f0x0_32;
    }
break_b40:
    if ((uint32_t)v49 == 0) {
        v112 = 0xffffffff;
    } else {
        v113 = *(uint32_u *)a2;
        v114 = (uint32_t)v49 - 1;
        v115 = ((v113 >> 16) ^ v113) * 0x85ebca6b;
        v116 = ((v115 >> 13) ^ v115) * 0xc2b2ae35;
        v117 = (v116 >> 16) ^ v116;
        v118 = (uint8_t)v117 & 0x7f;
        v119 = v117 >> 7;
        for (;;) {
            v120 = v119 & v114;
            v121 = v50 + (uint64_t)v120 * 400;
            v122 = *(uint128_t *)v121;
            v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v123 != 0) {
                v124 = v121 + 16;
                v125 = (uint16_t)v123;
                do {
                    v126 = ctz32(v125);
                    if (*(uint32_u *)(v124 + (uint64_t)v126 * 24) == v113) {
                        v112 = v126 | (v120 << 4);
                        goto break_b46;
                    }
                    v127 = (v125 - 1) & v125;
                    v125 = v127;
                } while (v125 != 0);
            }
            if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) {
                v112 = 0xffffffff;
                break;
            }
            v119 = v120 + 1;
        }
    }
break_b46:
    v128 = v112 == -1;
    v47 = (struct s_141731e30_34 *)(v128 ? 0 : (v128 ? 0 : (uint64_t)v50 + (uint64_t)(v112 >> 4) * 400 + (uint64_t)(v112 & 0xf) * 24 + 16) + 8);
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v129 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
    v130 = v47->f0x4_32;
    if (v130 != v47->f0x0_32) {
        v131 = v130;
        v132 = (void *)v47->f0x8_64;
    } else {
        v133 = (v130 > 1 ? v130 >> 1 : 1) + v130;
        v132 = (void *)sub_144d9c140(4, (uint64_t)v133 << 2);
        v134 = v47->f0x4_32;
        if (v134 != 0) {
            memcpy(v132, v47->f0x8_64, (uint64_t)v134 << 2);
        }
        v135 = v47->f0x8_64;
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
        v47->f0x8_64 = (uint64_t)v132;
        v47->f0x0_32 = v133;
        v131 = v47->f0x4_32;
    }
    v47->f0x4_32 = v131 + 1;
    *(uint32_u *)(v132 + ((uint64_t)(uint32_t)v131 << 2)) = v129;
    return;
}

void sub_141732680(struct s_141732680_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147bc4e40;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_147bc4e48;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_141732774;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_141732774:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_147bc4e44;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                *(uint32_u *)&g_147bc4e44 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b19;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b19:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_1457ba780(v2 << 1);
    }
    return;
}
