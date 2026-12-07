#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ca80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/audio/audio_142a19420.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"
#include "americas/src/sub_story/game/audio/audio_142a19910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b9ca80(uint32_t a1, struct s_141b9ca80_1 *a2)
{
    void *v1, *v8, *v12, *v14;
    struct s_141b9ca80_34 *v2, *v9;
    uint8_t v3, v13, v15;
    uint32_t v4, v7, v11;
    uint64_t v5;
    struct s_141b9ca80_35 *v6;
    struct s_141b9cc40_0 *v10;
    uint8_t local_60[7];
    uint8_t local_58[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141b9ca80_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = (struct s_141b9cc40_0 *)sub_14546c500();
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v11 = a2->f0x3_32;
    *(uint32_u *)local_60 = a2->f0x0_32;
    *(uint32_u *)&local_60[3] = v11;
    sub_141b9cc40(v10, a1, local_60, local_58);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v12 + 4528) = v3;
        if (v13 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v14 + 4532) = v4;
            if (v15 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}

void sub_141b9cc40(struct s_141b9cc40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141b9cc40_32 *v1;
    uint32_t v2, v3, v6, v7, v11, v13, v14, v17, v19, v20, v22, v27, v29, v31, v33, v34, v37, v39, v40,
        v42, v45, v46, v50, v51, v52, v53, v54, v55, v58, v60, v61, v62, v63, v68, v69, v70, v73, v74,
        v75, v76, v77, v78, v79, v80, v82, v92, v102, v103, v107, v111, v112, v115;
    void *v4, *v15, *v18, *v21, *v28, *v35, *v38, *v44, *v49, *v59, *v66, *v67, *v95, *v96, *v99, *v100,
        *v105, *v109;
    int32_t v5;
    uint64_t v8, v9, v10, v23, v24, v25, v43, v47, v48, v56, v71, v72, v81, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v93, v94, v97, v98, v101, v104, v108, v110, v113;
    uint128_t v12, v16, v32, v36, v57, v106;
    struct s_141b9cc40_33 *v26;
    uint8_t v30, v114;
    struct s_141b9cc40_34 *v41;
    struct s_142a19420_0 *v64;
    struct s_141b9cc40_35 *v65;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141b9cc40_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    if ((uint8_t)sub_1429eebb0(v1, a2) != 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x130f8_64;
    } else {
        v5 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v7 = v2 - 1;
        v8 = (int64_t)v5 << 32;
        v9 = ((v8 >> 33) ^ (v8 + v6)) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v4 = (void *)a1->f0x130f8_64;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v4 + (uint64_t)v14 * 656;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = v18 + (uint64_t)v20 * 40;
                    if (*(uint32_u *)v21 == v6 && *(uint32_u *)(v21 + 4) == (uint32_t)v5) {
                        v3 = v20 | (v14 << 4);
                        goto break_b12;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b12:
    v23 = v3 & 0xf;
    v24 = (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4;
    sub_144d9dab0(&g_149df78b0);
    v25 = v3 != -1 ? v24 + v23 * 40 + 16 : 0;
    if (v3 == -1 || *(uint32_u *)(v25 + 36) != 3) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v26 = *(ptr_u *)(v25 + 8);
    if (v26 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v27 = v26->f0x50_32;
    if (v27 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v28 = (void *)v26->f0x58_64;
    v29 = v27 - 1;
    v30 = (uint8_t)a2 & 0x7f;
    v31 = a2 >> 7;
    local_98 = ((uint64_t)a2 & 0xffffffffffffff00) | v30;
    local_94 = v31;
    v32 = v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v33 = v31;
    for (;;) {
        v34 = v33 & v29;
        v35 = v28 + (uint64_t)v34 * 784;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v32));
        if (v37 != 0) {
            v38 = v35 + 16;
            v39 = (uint16_t)v37;
            do {
                v40 = ctz32(v39);
                if (*(uint32_u *)(v38 + v40 * 48) != a2) goto continue_141b9ce44;
                if ((v40 | (v34 << 4)) == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v41 = (struct s_141b9cc40_34 *)sub_1419fb9e0(v1);
                if (v41 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v42 = v41->f0xc_32;
                local_a0 = (uint64_t)a1;
                local_a8 = a3;
                local_b0 = a4;
                if (v42 != v41->f0x8_32) {
                    v43 = v42;
                    v44 = (void *)v41->f0x10_64;
                } else {
                    v45 = (v42 > 1 ? v42 >> 1 : 1) + v42;
                    v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
                    v46 = v41->f0xc_32;
                    if (v46 != 0) {
                        memcpy(v44, v41->f0x10_64, (uint64_t)v46 << 3);
                    }
                    v47 = v41->f0x10_64;
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    v41->f0x10_64 = (uint64_t)v44;
                    v41->f0x8_32 = v45;
                    v43 = v41->f0xc_32;
                }
                v48 = (uint32_t)v43;
                v41->f0xc_32 = v43 + 1;
                if (v44 != NULL) {
                    v49 = v44 + (v48 << 3);
                    *(uint32_u *)v49 = a2;
                    *(uint8_t *)(v49 + 5) = 0;
                }
                *(uint8_t *)(v44 + (v48 << 3) + 4) = 1;
                local_90 = (uint64_t)v41 + 80;
                for (;;) {
                    v50 = v41->f0x30_32;
                    local_b8 = v41->f0x40_64;
                    if (v50 == 0) {
                        v51 = 0;
                        v52 = 0;
                    } else {
                        v53 = v50 - 1;
                        v54 = local_94;
                        for (;;) {
                            v55 = v54 & v53;
                            v56 = local_b8 + (uint64_t)v55 * 208;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_eq8x16(v57, v32));
                            if (v58 != 0) {
                                v59 = (void *)(v56 + 16);
                                v60 = (uint16_t)v58;
                                do {
                                    v61 = ctz32(v60);
                                    if (*(uint32_u *)(v59 + (uint64_t)v61 * 12) != a2) goto continue_141b9cfa0;
                                    v62 = v50 << 4;
                                    v63 = v61 | (v55 << 4);
                                    if (v63 != v62) {
                                        v64 = (struct s_142a19420_0 *)local_a0;
                                        v65 = (struct s_141b9cc40_35 *)local_a8;
                                        v66 = (void *)local_b0;
                                        v67 = (void *)local_b8;
                                        v68 = v63;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v68 >> 4) * 208 + (v68 & 0xf)))) {
                                                v69 = v68;
                                                goto L_b66;
                                            }
                                            v70 = v68 + 1;
                                            v68 = v70;
                                        } while (v62 != v68);
                                        v69 = v62;
                                    } else {
                                        v69 = v62;
                                        v65 = (struct s_141b9cc40_35 *)local_a8;
                                        v67 = (void *)local_b8;
                                        v64 = (struct s_142a19420_0 *)local_a0;
                                        v66 = (void *)local_b0;
                                    }
                                L_b66:
                                    v71 = v69 >> 4;
                                    v72 = v69 & 0xf;
                                    goto break_b67;
                                continue_141b9cfa0:
                                    v73 = (v60 - 1) & v60;
                                    v60 = v73;
                                } while (v60 != 0);
                            }
                            v74 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v74 != 0) break;
                            v54 = v55 + 1;
                        }
                        v75 = v41->f0x34_32;
                        if (v75 != v50 * 1392 / 100) {
                            v76 = ctz32(v74);
                            *(uint8_t *)(v56 + v76) = local_98;
                            v41->f0x34_32 = v41->f0x34_32 + 1;
                            v67 = (void *)v41->f0x40_64;
                            v77 = (v55 << 4) | v76;
                            v78 = v41->f0x30_32 << 4;
                            if (v77 != v78) {
                                v64 = (struct s_142a19420_0 *)local_a0;
                                v65 = (struct s_141b9cc40_35 *)local_a8;
                                v66 = (void *)local_b0;
                                v79 = v77;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v79 >> 4) * 208 + (v79 & 0xf)))) break;
                                    v80 = v79 + 1;
                                    if (v78 == v80) {
                                        v79 = v78;
                                        break;
                                    }
                                    v79 = v80;
                                }
                            } else {
                                v79 = v77;
                                v65 = (struct s_141b9cc40_35 *)local_a8;
                                v64 = (struct s_142a19420_0 *)local_a0;
                                v66 = (void *)local_b0;
                            }
                            v72 = v79 & 0xf;
                            v71 = v79 >> 4;
                            v81 = v71 * 208 + (uint64_t)v67 + v72 * 12;
                            *(uint32_u *)(v81 + 16) = a2;
                            *(uint32_u *)(v81 + 20) = 0;
                            *(uint32_u *)(v81 + 23) = 0;
                            break;
                        }
                        v51 = v75;
                        v52 = v50;
                    }
                    v82 = v51 << 1;
                    v83 = mulhi_u64((uint64_t)(v82 < 17 ? 16 : v82) * 100 + 86, 0x2f149902f149903) - 1;
                    v84 = (v83 >> 1) | v83;
                    v85 = (v84 >> 2) | v84;
                    v86 = (v85 >> 4) | v85;
                    v87 = (v86 >> 8) | v86;
                    v88 = (v87 >> 16) | v87;
                    v89 = v88 + 1;
                    v90 = v89 >> 4;
                    if (v88 < 31) {
                        v91 = local_90;
                        v92 = 1;
                    } else {
                        v91 = sub_144d9c140(16, v90 * 208);
                        v92 = (uint32_t)(v89 >> 4);
                    }
                    v41->f0x40_64 = v91;
                    v41->f0x30_32 = v92;
                    v93 = v90 * 208;
                    v94 = (uint64_t)v52 * 208 + local_b8;
                    v95 = NULL;
                    do {
                        *(uint64_u *)(v95 + v91) = 0x8080808080808080;
                        *(uint64_u *)(v95 + v91 + 8) = 0x8080808080808080;
                        v95 = v95 + 208;
                    } while (v93 != (uint64_t)v95);
                    if (v52 != 0) {
                        v96 = (void *)local_b8;
                        do {
                            v97 = (uint64_t)v96 + 16;
                            v98 = 0;
                            do {
                                v99 = v96 + v98;
                                if (sub_overflow_s8(0, *(uint8_t *)v99)) goto continue_b55;
                                v100 = (void *)v41->f0x40_64;
                                v101 = v97 + v98 * 12;
                                v102 = *(uint32_u *)v101;
                                v103 = v41->f0x30_32 - 1;
                                v104 = (v102 >> 7) & v103;
                                for (;;) {
                                    v105 = v100 + v104 * 208;
                                    v106 = *(uint128_t *)v105;
                                    v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                                    if (v107 != 0) break;
                                    v104 = ((uint32_t)v104 + 1) & v103;
                                }
                                v108 = ctz32(v107);
                                *(uint8_t *)(v105 + v108) = (uint8_t)v102 & 0x7f;
                                v109 = v105 + v108 * 12;
                                *(uint32_u *)(v109 + 24) = *(uint32_u *)(v101 + 8);
                                *(uint64_u *)(v109 + 16) = *(uint64_u *)v101;
                                *(uint8_t *)v99 = 128;
                            continue_b55:
                                v98 = v98 + 1;
                            } while (v98 != 16);
                            v96 = v96 + 208;
                        } while ((uint64_t)v96 != v94);
                    }
                    v110 = local_b8;
                    if (((v110 == 0) | (local_90 == v110)) == 0) {
                        sub_144d9c130(v110);
                    }
                }
            break_b67:
                v111 = v65->f0x0_32;
                v112 = v65->f0x3_32;
                v113 = v71 * 208 + (uint64_t)v67 + v72 * 12;
                *(uint32_u *)(v113 + 23) = v112;
                *(uint32_u *)(v113 + 20) = v111;
                ((void (*)(FD_ANYARGS))sub_142a19420)(v64, a2, (uint8_t)v112);
                *(v256_u *)local_88 = *(v256_u *)v66;
                sub_142a19690(v64, a2, v65, local_88);
                v114 = v65->f0x5_8;
                if (v114 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_142a19910(v64, v41, v1->f0x4_32, v114 == 2);
                sub_144d9dab0(&g_149df78b0); return;
            continue_141b9ce44:
                v115 = (v39 - 1) & v39;
                v39 = v115;
            } while (v39 != 0);
        }
        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
        v33 = v34 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
