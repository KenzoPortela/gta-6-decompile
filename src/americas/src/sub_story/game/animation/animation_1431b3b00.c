#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b3b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/scene/scene_141e49eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1431b3b00(struct s_1431b3b00_0 *a1, struct s_1431b3b00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v27, v35, v40, v41, v47, v49, v51, v52, v55, v56, v61, v78;
    struct s_1431b3b00_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v30, v32, v42, v43, v44, v57, v58,
        v59, v63, v65, v67, v68, v69, v70, v71, v74, v76, v77, v79, v80, v81, v83, v84, v85, v86, v87,
        v89, v90, v91, v92, v94, v95, v111, v112, v113, v114, v115, v119;
    void *v10, *v14, *v17, *v23, *v24, *v26, *v28, *v29, *v31, *v50, *v53, *v54, *v60, *v66, *v72, *v75,
        *v88, *v105, *v106, *v108, *v109, *v110, *v117, *v121;
    uint128_t v11, v15, v73, v118;
    uint64_t v21, v22, v33, v34, v36, v37, v45, v46, v48, v64, v82, v93, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v107, v116, v120, v122, v123;
    uint16_t v25, v38, v39;
    struct s_1431b3b00_35 *v62;
    uint8_t local_af;
    uint8_t local_ae;
    uint8_t local_ad;
    uint16_t local_ac;
    uint16_t local_aa;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint32_t local_90;
    uint8_t local_8c[12];
    uint8_t local_7e[22];

    *(uint32_u *)local_9c = a3;
    local_a0 = a4;
    local_a8 = a3;
    local_a4 = a4;
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_140c75480)(&g_148009ac0, __noarg);
    v5 = *(uint32_u *)&g_148009970;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = *(ptr_u *)&g_148009978;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v10 + (uint64_t)v13 * 336;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + (uint64_t)v19 * 20) != v4) goto continue_1431b3c0b;
                    v20 = (v13 << 4) | v19;
                    v21 = (uint64_t)v10 + (uint64_t)(v20 >> 4) * 336 + (uint64_t)(v19 & 0xf) * 20;
                    v22 = v20 != -1 ? v21 + 16 : 0;
                    if (v20 == -1) goto break_b11;
                    sub_14047fe70(local_7e);
                    v23 = (void *)(v21 + 28);
                    *(uint16_u *)local_7e = *(uint16_u *)v23;
                    v24 = (void *)(v21 + 30);
                    v25 = *(uint16_u *)v24;
                    *(uint16_u *)&local_7e[2] = v25;
                    v26 = (void *)(v21 + 32);
                    v27 = *(uint8_t *)v26;
                    *(uint8_t *)&local_7e[4] = v27;
                    v28 = (void *)(v21 + 33);
                    *(uint8_t *)&local_7e[5] = *(uint8_t *)v28;
                    v29 = (void *)(v21 + 24);
                    v30 = *(uint32_u *)v29;
                    *(uint32_u *)local_8c = v30;
                    v31 = (void *)(v22 + 4);
                    v32 = *(uint32_u *)v31;
                    local_90 = v32;
                    if ((uint8_t)sub_14047fd50(a2->f0x2_16, a2->f0x4_8, v25, v27) == 0) {
                        v33 = sub_14161ae70(local_7e);
                        v34 = sub_14128d7b0(a2);
                        v35 = (uint8_t)v34 | (uint8_t)v33;
                    } else {
                        v35 = 0;
                    }
                    if (v30 != local_a8) {
                        v36 = sub_14161abc0(local_8c);
                        v35 = v35 | ((uint8_t)sub_1431b4450(local_9c) | (uint8_t)v36);
                    }
                    if (v32 != local_a4) {
                        v37 = sub_14161abc0(&local_90);
                        v35 = v35 | ((uint8_t)sub_1431b4450(&local_a0) | (uint8_t)v37);
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v38 = a2->f0x0_16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v39 = a2->f0x2_16;
                            v40 = a2->f0x4_8;
                        } else {
                            sub_1455db994();
                            v39 = a2->f0x2_16;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v40 = a2->f0x4_8;
                            } else {
                                sub_1455db994();
                                v40 = a2->f0x4_8;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                        }
                    } else {
                        v38 = a2->f0x0_16;
                        v39 = a2->f0x2_16;
                        v40 = a2->f0x4_8;
                    }
                    v41 = a2->f0x5_8;
                    v42 = local_a8;
                    v43 = local_a4;
                    *(uint16_u *)v23 = v38;
                    *(uint16_u *)v24 = v39;
                    *(uint8_t *)v26 = v40;
                    *(uint8_t *)v28 = v41;
                    *(uint32_u *)v31 = v43;
                    *(uint32_u *)v29 = v42;
                    if (v35 != 0) {
                        sub_14161ae40();
                        sub_144e9b630(&g_148009ac0);
                        return;
                    }
                    sub_144e9b630(&g_148009ac0);
                    return;
                continue_1431b3c0b:
                    v44 = (v18 - 1) & v18;
                    v18 = v44;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b11:
    v45 = sub_14128d7b0(a2);
    v46 = sub_1431b4450(local_9c);
    v47 = (uint8_t)v46 | (uint8_t)v45;
    v48 = sub_1431b4450(&local_a0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_aa = a2->f0x0_16;
        if (v49 != 0) {
            v48 = (uint32_t)v48;
            local_ac = a2->f0x2_16;
            v50 = (void *)a2 + 4;
            local_ae = *(uint8_t *)v50;
        } else {
            sub_1455db994();
            v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_ac = a2->f0x2_16;
            if (v51 == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_ae = a2->f0x4_8;
                if (v52 == 0) {
                    sub_1455db994();
                }
                v48 = (uint32_t)v48;
            } else {
                v53 = (void *)a2 + 4;
                v48 = (uint32_t)v48;
                local_ae = *(uint8_t *)v53;
            }
        }
    } else {
        local_aa = a2->f0x0_16;
        local_ac = a2->f0x2_16;
        v54 = (void *)a2 + 4;
        local_ae = *(uint8_t *)v54;
    }
    v55 = v47 | (uint8_t)v48;
    v56 = a2->f0x5_8;
    local_af = v55;
    local_ad = v56;
    v57 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
    v59 = (v58 >> 16) ^ v58;
    *(uint32_u *)&local_9c[8] = v59 >> 7;
    v61 = (uint8_t)v59 & 0x7f;
    v60 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_9c[4] = ((uint64_t)v59 & 0xffffffffffffff00) | v61;
    v62 = *(ptr_u *)v60;
    *(uint64_u *)&local_7e[6] = v4;
    v63 = v4;
    v64 = ((uint64_t)(uint32_t)v46 & 0xffffffffffffff00) | v55;
    for (;;) {
        v65 = *(uint32_u *)&g_148009970;
        v66 = *(ptr_u *)&g_148009978;
        if (v65 == 0) {
            v67 = 0;
            v68 = 0;
        } else {
            v69 = v65 - 1;
            v70 = *(uint32_u *)&local_9c[8];
            for (;;) {
                v71 = v70 & v69;
                v72 = v66 + (uint64_t)v71 * 336;
                v73 = *(uint128_t *)v72;
                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v74 != 0) {
                    v75 = v72 + 16;
                    v76 = (uint16_t)v74;
                    do {
                        v77 = ctz32(v76);
                        v64 = (uint64_t)v77 * 5;
                        if (*(uint32_u *)(v75 + (uint64_t)v77 * 20) != v63) goto continue_1431b3de3;
                        v78 = local_af;
                        v79 = v65 << 4;
                        v80 = v77 | (v71 << 4);
                        if (v80 == v79) goto break_b86;
                        v81 = v79 - 1;
                        v82 = v80;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)((uint32_t)v82 >> 4) * 336 + ((uint32_t)v82 & 0xf)))) goto break_b86;
                            if (v81 == (uint32_t)v82) goto break_b86;
                            v82 = (uint32_t)(v82 + 1);
                        }
                    continue_1431b3de3:
                        v83 = (v76 - 1) & v76;
                        v76 = v83;
                    } while (v76 != 0);
                }
                v84 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                if (v84 != 0) break;
                v70 = v71 + 1;
            }
            v85 = *(uint32_u *)&g_148009974;
            if (v85 != v65 * 1392 / 100) {
                v86 = ctz32(v84);
                v87 = (v71 << 4) | v86;
                *(uint8_t *)(v72 + v86) = *(uint32_u *)&local_9c[4];
                *(uint32_u *)&g_148009974 = *(uint32_u *)&g_148009974 + 1;
                v88 = *(ptr_u *)&g_148009978;
                v89 = *(uint32_u *)&g_148009970 << 4;
                if (v87 != v89) {
                    v78 = local_af;
                    v90 = v87;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 336 + (v90 & 0xf)))) break;
                        v91 = v90 + 1;
                        if (v89 == v91) {
                            v90 = v89;
                            break;
                        }
                        v90 = v91;
                    }
                } else {
                    v90 = v87;
                    v78 = local_af;
                }
                v92 = local_a4;
                v93 = (uint64_t)v88 + (uint64_t)(v90 >> 4) * 336 + (uint64_t)(v90 & 0xf) * 20;
                v94 = local_a8;
                *(uint32_u *)(v93 + 16) = v63;
                *(uint32_u *)(v93 + 20) = v92;
                *(uint32_u *)(v93 + 24) = v94;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)(v93 + 28) = local_aa;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)(v93 + 30) = local_ac;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v93 + 32) = local_ae;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v93 + 33) = local_ad;
                break;
            }
            v67 = v85;
            v68 = v65;
        }
        v95 = v67 << 1;
        *(ptr_u *)&local_8c[4] = v66;
        v64 = v68;
        v96 = mulhi_u64((uint64_t)(v95 < 17 ? 16 : v95) * 100 + 86, 0x2f149902f149903) - 1;
        v97 = (v96 >> 1) | v96;
        v98 = (v97 >> 2) | v97;
        v99 = (v98 >> 4) | v98;
        v100 = (v99 >> 8) | v99;
        v101 = ((v100 >> 16) | v100) + 1;
        v102 = (v101 >> 4) * 336;
        v103 = sub_144d9c140(16, v102);
        *(uint64_u *)&g_148009978 = v103;
        *(uint32_u *)&g_148009970 = (uint32_t)(v101 >> 4);
        v104 = 0;
        do {
            *(uint64_u *)(v103 + v104) = 0x8080808080808080;
            *(uint64_u *)((void *)(v103 + v104) + 8) = 0x8080808080808080;
            v104 = v104 + 336;
        } while (v102 != v104);
        if (v68 != 0) {
            v105 = *(ptr_u *)&local_8c[4];
            *(ptr_u *)&local_7e[14] = v105 + v64 * 336;
            do {
                v106 = v105 + 16;
                v107 = 0;
                do {
                    v108 = v105 + v107;
                    if (sub_overflow_s8(0, *(uint8_t *)v108)) goto continue_b51;
                    v109 = *(ptr_u *)&g_148009978;
                    v110 = v106 + v107 * 20;
                    v111 = *(uint32_u *)v110;
                    v112 = *(uint32_u *)&g_148009970 - 1;
                    v113 = ((v111 >> 16) ^ v111) * 0x85ebca6b;
                    v114 = ((v113 >> 13) ^ v113) * 0xc2b2ae35;
                    v115 = (v114 >> 16) ^ v114;
                    v116 = (v115 >> 7) & v112;
                    for (;;) {
                        v117 = v109 + v116 * 336;
                        v118 = *(uint128_t *)v117;
                        v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                        if (v119 != 0) break;
                        v116 = ((uint32_t)v116 + 1) & v112;
                    }
                    v120 = ctz32(v119);
                    *(uint8_t *)(v117 + v120) = (uint8_t)v115 & 0x7f;
                    v121 = v117 + v120 * 20;
                    v64 = (uint64_t)v121 + 16;
                    *(uint32_u *)v64 = *(uint32_u *)v110;
                    *(uint32_u *)(v121 + 20) = *(uint32_u *)(v110 + 4);
                    *(uint32_u *)(v121 + 24) = *(uint32_u *)(v110 + 8);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v122 = v62->f0x1448_64;
                    if (v122 == 0) {
                        *(uint16_u *)(v121 + 28) = 0;
                    }
                    *(uint16_u *)(v121 + 28) = *(uint16_u *)(v110 + 12);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v122 = v62->f0x1448_64;
                    }
                    if (v122 == 0) {
                        *(uint16_u *)(v121 + 30) = 0;
                    }
                    *(uint16_u *)(v121 + 30) = *(uint16_u *)(v110 + 14);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v122 = v62->f0x1448_64;
                    }
                    if (v122 == 0) {
                        *(uint8_t *)(v121 + 32) = 0;
                    }
                    *(uint8_t *)(v121 + 32) = *(uint8_t *)(v110 + 16);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v122 = v62->f0x1448_64;
                    }
                    if (v122 == 0) {
                        *(uint8_t *)(v121 + 33) = 0;
                    }
                    *(uint8_t *)(v121 + 33) = *(uint8_t *)(v110 + 17);
                    *(uint8_t *)v108 = 128;
                continue_b51:
                    v107 = v107 + 1;
                } while (v107 != 16);
                v105 = v105 + 336;
            } while ((uint64_t)v105 != *(uint64_u *)&local_7e[14]);
        }
        v123 = *(uint64_u *)&local_8c[4];
        v63 = *(uint64_u *)&local_7e[6];
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
break_b86:
    if (v78 == 0) {
        sub_144e9b630(&g_148009ac0);
        return;
    }
    sub_14161ae40();
    sub_144e9b630(&g_148009ac0);
    return;
}

int8_t sub_1431b4450(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint8_t local_28[17];

    sub_141e49eb0(&g_148009990, local_28, a1);
    v1 = *(uint32_u *)&local_28[12];
    v2 = *(uint8_t *)&local_28[16];
    v3 = v1 & 0xf;
    v4 = *(uint64_u *)local_28 + (uint64_t)(v1 >> 4) * 144;
    if (v2 != 1) {
        v5 = v4 + (v3 << 3) + 20;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        v6 = (void *)(v4 + (v3 << 3));
        *(uint32_u *)(v6 + 16) = *(uint32_u *)a1;
        *(uint32_u *)(v6 + 20) = 1;
    }
    return v2;
}
