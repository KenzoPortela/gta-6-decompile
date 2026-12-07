#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bed850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bed850(struct s_141bed850_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141bed850_33 *v3;
    struct s_1455ba040_0 *v5;
    uint8_t local_21;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141bed850_33 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1455ba040_0 *)sub_144e6e9f0(v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_21 = 4;
    sub_141bed900(v5, a2, &local_21);
    return;
}

void sub_141bed900(struct s_1455ba040_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_3a;
    uint8_t local_39;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[16];

    local_38 = 0;
    sub_141bed9e0(a2, local_34, &local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = local_38;
    local_39 = *(uint8_t *)a3;
    sub_140ac7480(a1, v1, sub_1431da8c0, a2, &local_39);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3a = *(uint8_t *)a3;
    sub_140ac7480(a1, v1, sub_1431da8c0, a2, &local_3a);
    sub_141bed9f0(local_30, a2);
    return;
}

void sub_141bed9e0(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a3 = a1;
    *(uint32_u *)a2 = (uint32_t)(a1 >> 32);
    return;
}

void sub_141bed9f0(struct s_141bedb30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v2, *v10, *v13;
    uint64_t v4, v5;
    uint128_t v7, v11;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    if (v1 != 0) {
        v3 = v1 - 1;
        v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) != a2) goto continue_141bedaee;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) goto break_b13;
                    v17 = v1 << 4;
                    *(ptr_u *)local_28 = v2;
                    *(uint32_u *)&local_28[8] = v17;
                    if (v16 == v17) {
                        v18 = v16;
                    } else {
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                            v19 = v18 + 1;
                            if (v17 == v19) {
                                v18 = v17;
                                break;
                            }
                            v18 = v19;
                        }
                    }
                    *(uint32_u *)&local_28[12] = v18;
                    sub_141bedb30(a1, local_28);
                    return;
                continue_141bedaee:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b13:
    v21 = v1 << 4;
    *(ptr_u *)local_28 = v2;
    *(uint32_u *)&local_28[8] = v21;
    *(uint32_u *)&local_28[12] = v21;
    sub_141bedb30(a1, local_28);
    return;
}

void sub_141bedb30(struct s_141bedb30_0 *a1, struct s_141bedb30_1 *a2)
{
    uint32_t v1, v3, v6, v7, v8, v9, v13, v16, v17, v20, v22, v23, v24, v25, v32, v33, v34, v38, v41,
        v42, v45, v47, v48, v49, v50, v51, v52, v58, v59, v65, v66, v71, v72, v74, v75, v76, v77, v78,
        v79, v81, v82, v87, v88, v89, v95, v96, v101, v102, v105, v106;
    void *v2, *v4, *v14, *v18, *v21, *v26, *v28, *v29, *v31, *v39, *v43, *v46, *v56, *v61, *v69, *v80,
        *v85, *v91, *v99, *v104;
    uint64_t v5, v10, v11, v12, v27, v35, v36, v37, v53, v54, v55, v60, v62, v63, v64, v67, v68, v73,
        v83, v84, v90, v92, v93, v94, v97, v98, v103;
    uint128_t v15, v19, v40, v44, v57, v70, v86, v100;
    uint8_t v30;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];

    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    v3 = a2->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = (uint64_t)(v3 >> 4) * 272 + (uint64_t)v4 + ((v3 & 0xf) << 4);
    if (v5 == (uint64_t)(v1 & 0xfffffff) * 272 + (uint64_t)v2) {
        v6 = v1 << 4;
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x8_32 = v6;
        a1->f0xc_32 = v6;
    } else {
        v7 = *(uint32_u *)&g_14800e080;
        if (v7 == 0) {
            v8 = v3;
        } else {
            v9 = v7 - 1;
            v10 = *(uint64_u *)(v5 + 16);
            v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v13 = (v12 >> 33) ^ v12;
            v14 = *(ptr_u *)&g_14800e090;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v9;
                v18 = v14 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (v23 << 4)) != v10) goto continue_141bedfdc;
                        v24 = (v17 << 4) | v23;
                        if (v24 == -1) {
                            v8 = v3;
                            goto break_b23;
                        }
                        v25 = *(uint32_u *)(v14 + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v26 = (void *)*(uint64_t __seg_gs *)0x58;
                        v27 = *(uint64_u *)v26 + 5208;
                        v28 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 136);
                        sub_140004b40(v28);
                        if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v29 = (void *)*(uint64_t __seg_gs *)0x58;
                            v30 = *(uint8_t *)(*(uint64_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            v31 = *(ptr_u *)(*(uint64_u *)v29 + 5232);
                            local_68 = (uint64_t)v31;
                            if (v30 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v31 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                        }
                        sub_140c18c80(v31 + 5512, v25, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 129) & 1);
                        sub_144d9dab0(v28);
                        v32 = *(uint32_u *)&g_14800e080;
                        v33 = a2->f0xc_32;
                        v4 = (void *)a2->f0x0_64;
                        if (v32 == 0) {
                            v8 = v33;
                            goto break_b23;
                        }
                        v34 = v32 - 1;
                        v35 = *(uint64_u *)(v4 + (uint64_t)(v33 >> 4) * 272 + ((v33 & 0xf) << 4) + 16);
                        v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                        v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                        v38 = (v37 >> 33) ^ v37;
                        v39 = *(ptr_u *)&g_14800e090;
                        v40 = (uint8_t)v38 & 0x7f;
                        v41 = v38 >> 7;
                        for (;;) {
                            v42 = v41 & v34;
                            v43 = v39 + (uint64_t)v42 * 272;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v45 != 0) {
                                v46 = v43 + 16;
                                v47 = (uint16_t)v45;
                                do {
                                    v48 = ctz32(v47);
                                    if (*(uint64_u *)(v46 + (v48 << 4)) != v35) goto continue_141bee04a;
                                    v49 = (v42 << 4) | v48;
                                    if (v49 == -1) {
                                        v8 = v33;
                                        goto break_b23;
                                    }
                                    v50 = v49 >> 4;
                                    v51 = v50;
                                    v52 = v48 & 0xf;
                                    v53 = v32;
                                    for (;;) {
                                        v54 = v50;
                                        v55 = v54 * 272;
                                        v56 = v39 + v55;
                                        v57 = *(uint128_t *)v56;
                                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                        v59 = v58 == 0 ? 16 : ctz32(v58);
                                        if (v50 != v51) {
                                            if (v59 == 0) break;
                                            *(uint32_u *)local_58 = v53 - 1;
                                            v60 = 0;
                                            v61 = v56 + 16;
                                            for (;;) {
                                                v62 = *(uint64_u *)v61;
                                                v63 = ((v62 >> 33) ^ v62) * 0xff51afd7ed558ccd;
                                                v64 = ((v63 >> 33) ^ v63) * 0xc4ceb9fe1a85ec53;
                                                v65 = (((uint32_t)(v64 >> 33) ^ (uint32_t)v64) >> 7) & *(uint32_u *)local_58;
                                                *(uint64_u *)local_50 = v65;
                                                *(uint64_u *)local_60 = v51 - v65;
                                                *(uint32_u *)local_60 = (v51 < v65 ? (uint32_t)v53 : 0) + (uint32_t)*(uint64_u *)local_60;
                                                v66 = *(uint32_u *)local_50;
                                                if (*(uint32_u *)local_60 <= v50 - v66 + (v50 < v66 ? (uint32_t)v53 : 0)) break;
                                                v60 = v60 + 1;
                                                if (v59 == v60) {
                                                    v67 = v59;
                                                    goto L_b21;
                                                }
                                                v61 = v61 + 16;
                                            }
                                            v68 = v52;
                                            v69 = v39 + (uint64_t)v51 * 272;
                                            *(uint8_t *)(v69 + v68) = *(uint8_t *)(v56 + v60);
                                            *(uint128_u *)(v69 + (v68 << 4) + 16) = *(uint128_u *)v61;
                                            v39 = *(ptr_u *)&g_14800e090;
                                            v56 = v39 + v55;
                                            v70 = *(uint128_t *)v56;
                                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                            v67 = v71 != 0 ? ctz32(v71) : 16;
                                        } else {
                                            v67 = v59;
                                            v60 = v52;
                                        }
                                        v72 = v67 - 1;
                                        if (v72 != (uint32_t)v60) {
                                            v73 = (uint32_t)v60;
                                            *(uint8_t *)(v56 + v73) = *(uint8_t *)(v56 + v72);
                                            *(uint128_u *)(v56 + (v73 << 4) + 16) = *(uint128_u *)(v56 + ((uint64_t)v72 << 4) + 16);
                                            v39 = *(ptr_u *)&g_14800e090;
                                            v51 = v54;
                                            v52 = v72;
                                        } else {
                                            v51 = v54;
                                            v52 = v60;
                                        }
                                    L_b21:
                                        if ((uint32_t)v67 != 16) break;
                                        v74 = *(uint32_u *)&g_14800e080;
                                        v50 = (v50 + 1) & (v74 - 1);
                                        v53 = v74;
                                    }
                                    *(uint8_t *)(v39 + (uint64_t)v51 * 272 + v52) = 128;
                                    *(uint32_u *)&g_14800e084 = *(uint32_u *)&g_14800e084 - 1;
                                    v8 = a2->f0xc_32;
                                    v4 = (void *)a2->f0x0_64;
                                    goto break_b23;
                                continue_141bee04a:
                                    v75 = (v47 - 1) & v47;
                                    v47 = v75;
                                } while (v47 != 0);
                            }
                            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                                v8 = v33;
                                goto break_b23;
                            }
                            v41 = v42 + 1;
                        }
                    continue_141bedfdc:
                        v76 = (v22 - 1) & v22;
                        v22 = v76;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v8 = v3;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b23:
        v77 = a2->f0x8_32;
        if (v8 != v77) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                v78 = v8 + 1;
                if (v77 == v78) {
                    v8 = v77;
                    break;
                }
                v8 = v78;
            }
        }
        v79 = v8 >> 4;
        v80 = *(ptr_u *)&g_14800e1c0;
        v81 = v79;
        v82 = v8 & 0xf;
        for (;;) {
            v83 = v79;
            v84 = v83 * 272;
            v85 = v80 + v84;
            v86 = *(uint128_t *)v85;
            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
            v88 = v87 == 0 ? 16 : ctz32(v87);
            if (v79 != v81) {
                if (v88 == 0) break;
                v89 = *(uint32_u *)&g_14800e1b0;
                *(uint64_u *)local_60 = v89;
                *(uint32_u *)local_50 = v89 - 1;
                *(uint64_u *)local_58 = v88;
                v90 = 0;
                v91 = v85 + 16;
                while ((v92 = *(uint64_u *)v91, v93 = ((v92 >> 33) ^ v92) * 0xff51afd7ed558ccd, v94 = ((v93 >> 33) ^ v93) * 0xc4ceb9fe1a85ec53, v95 = (((uint32_t)(v94 >> 33) ^ (uint32_t)v94) >> 7) & *(uint32_u *)local_50, v96 = *(uint64_u *)local_60, (v81 < v95 ? v96 : 0) + (v81 - v95) > v79 - v95 + (v79 < v95 ? v96 : 0))) {
                    v90 = v90 + 1;
                    if (*(uint64_u *)local_58 == v90) {
                        v97 = v88;
                        goto L_b31;
                    }
                    v91 = v91 + 16;
                }
                v98 = v82;
                v99 = v80 + (uint64_t)v81 * 272;
                *(uint8_t *)(v99 + v98) = *(uint8_t *)(v85 + v90);
                *(uint128_u *)(v99 + (v98 << 4) + 16) = *(uint128_u *)v91;
                v80 = *(ptr_u *)&g_14800e1c0;
                v85 = v80 + v84;
                v100 = *(uint128_t *)v85;
                v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                v97 = v101 != 0 ? ctz32(v101) : 16;
            } else {
                v97 = v88;
                v90 = v82;
            }
            v102 = v97 - 1;
            if (v102 != (uint32_t)v90) {
                v103 = (uint32_t)v90;
                *(uint8_t *)(v85 + v103) = *(uint8_t *)(v85 + v102);
                *(uint128_u *)(v85 + (v103 << 4) + 16) = *(uint128_u *)(v85 + ((uint64_t)v102 << 4) + 16);
                v80 = *(ptr_u *)&g_14800e1c0;
                v81 = v83;
                v82 = v102;
            } else {
                v81 = v83;
                v82 = v90;
            }
        L_b31:
            if ((uint32_t)v97 != 16) break;
            v79 = (v79 + 1) & (*(uint32_u *)&g_14800e1b0 - 1);
        }
        *(uint8_t *)(v80 + (uint64_t)v81 * 272 + v82) = 128;
        *(uint32_u *)&g_14800e1b4 = *(uint32_u *)&g_14800e1b4 - 1;
        v104 = *(ptr_u *)&g_14800e1c0;
        v105 = *(uint32_u *)&g_14800e1b0 << 4;
        a1->f0x0_64 = (uint64_t)v104;
        a1->f0x8_32 = v105;
        if (v8 == v105) {
            a1->f0xc_32 = v8;
            return;
        }
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) {
                a1->f0xc_32 = v8;
                return;
            }
            v106 = v8 + 1;
            v8 = v106;
        } while (v105 != v8);
        v8 = v105;
        a1->f0xc_32 = v8;
    }
    return;
}
