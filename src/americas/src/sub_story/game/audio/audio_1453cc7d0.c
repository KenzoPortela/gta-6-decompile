#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cc7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a50.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/audio/audio_1407a2e10.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145ed7dc0.h"

void sub_1453cc7d0(void)
{
    uint64_t v1, v2, v4, v6, v8, v9, v12, v17, v18, v19, v23, v47, v49, v52, v71, v72, v73, v74, v80,
        v81, v82, v84, v89, v90, v91, v93, v94, v101, v102, v104, v105, v106, v108, v110, v111, v113,
        v115, v116, v118, v120, v121, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148;
    uint32_t v3, v7, v16, v20, v36, v37, v39, v40, v41, v42, v44, v45, v46, v48, v51, v53, v54, v55, v56,
        v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v75, v77, v78, v79, v87, v88,
        v92, v95, v97, v98, v99, v100, v103, v109, v112, v114, v117, v119, v122, v123, v124, v125, v126,
        v128, v129;
    uint8_t v5, v14, v15, v35, v38, v43, v60, v86;
    void *v10, *v11, *v21, *v24, *v26, *v76, *v83, *v85;
    struct s_1453cc7d0_36 *v13;
    uint128_t v22, v25, v27, v28, v29, v30, v31, v32, v33, v50, v107;
    float v34;
    bool v96;
    uint8_t local_15f8[80];
    uint8_t local_159c[52];
    uint8_t local_1568[12];
    uint128_t local_1558;
    uint128_t local_1548;
    uint8_t local_1538[8];
    uint8_t local_1528[3264];
    uint8_t local_6a0[8];
    uint8_t local_698[16];
    uint8_t local_684[1516];

    __chkstk();
    v1 = *(uint64_u *)&g_14a94d9f0;
    *(uint64_u *)local_1538 = 8;
    *(uint64_u *)local_1528 = 0x8080808080808080;
    *(uint64_u *)&local_1528[8] = 0x8080808080808080;
    *(uint64_u *)&local_1528[464] = 0x8080808080808080;
    *(uint64_u *)&local_1528[472] = 0x8080808080808080;
    *(uint64_u *)&local_1528[928] = 0x8080808080808080;
    *(uint64_u *)&local_1528[936] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1392] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1400] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1856] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1864] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2320] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2328] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2784] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2792] = 0x8080808080808080;
    *(uint64_u *)&local_1528[3248] = 0x8080808080808080;
    *(uint64_u *)&local_1528[3256] = 0x8080808080808080;
    *(uint64_u *)&local_159c[12] = sub_144e3bfa0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4;
    v7 = *(uint32_u *)(g_14999e474 + v6);
    if (v7 != 0) {
        v8 = *(uint64_u *)(g_14999e478 + v6);
        v9 = *(uint64_u *)&local_159c[12];
        *(uint64_u *)&local_159c[20] = v8 + ((uint64_t)v7 << 3);
        *(uint64_u *)&local_159c[36] = v9 + 1472;
        do {
            *(uint64_u *)&local_159c[28] = v8;
            v10 = *(ptr_u *)v8;
            v11 = v10 + 192;
            *(ptr_u *)&local_159c[44] = v10;
            v12 = 0;
            do {
                v13 = *(ptr_u *)&local_159c[44];
                v14 = (uint8_t)v12 >> 3;
                v15 = (uint8_t)v12 & 7;
                *(uint8_t *)&local_15f8[35] = v14;
                v16 = v13->f0xd38_32;
                v17 = (((uint32_t)v12 & 7) << 16) + (uint64_t)v14;
                v18 = (((uint64_t)v16 + 0x651e95c4d06fbfb1) ^ v17) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ (v17 ^ v18)) * 0x9ddfea08eb382d69;
                v20 = ((uint32_t)(v19 >> 47) ^ (uint32_t)v19) * 0xeb382d69;
                v21 = v11 + (v12 << 5);
                v22 = *(uint128_t *)v21;
                local_1558 = *(uint128_t *)(v21 + 16);
                local_1548 = v22;
                v23 = sub_144f87e50(&local_1548, &local_1558, *(uint64_u *)&local_159c[36]);
                v24 = *(ptr_u *)&local_159c[12];
                *(uint64_u *)&local_15f8[40] = v16;
                *(uint32_u *)&local_15f8[36] = v20;
                v25 = *(uint128_t *)(v24 + 240);
                v26 = v11 + (((uint32_t)v12 & 0xff) << 5);
                v27 = *(uint32_u *)(v26 + 4);
                v28 = *(uint32_u *)(v26 + 20);
                v29 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v26, 4, 1, 6, 3);
                v30 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v26 + 16), 4, 1, 6, 3);
                *(uint32_u *)local_159c = v16;
                *(uint32_u *)&local_159c[4] = v20;
                *(uint8_t *)&local_159c[8] = v15;
                *(uint8_t *)&local_159c[9] = v14;
                v31 = v_fsub32x4(v25, v_fmin_x86_32x4(v30, v_fmax_x86_32x4(v29, v25)));
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = !(40000.0f > v34) | (!(256.0f > v34) & ((uint32_t)v23 == 0));
                sub_1453cd440(&g_1487b3358, local_6a0, local_159c);
                v36 = *(uint32_u *)&local_698[12];
                if (((v36 == 255) & v35) != 0) goto continue_b10;
                if (*(uint32_u *)&local_1538[4] >= 64) goto continue_b10;
                v37 = *(uint32_u *)&local_15f8[36];
                v38 = v35 & (v36 != 255);
                v39 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = v41 >> 7;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = *(uint32_u *)local_1538;
                if (v44 == 0) {
                    __trap("bp");
                }
                v45 = v44 - 1;
                v46 = v42;
                v47 = __clobbered_r11;
                for (;;) {
                    v48 = v46 & v45;
                    v49 = (uint64_t)local_1528 + (uint64_t)v48 * 464;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v50));
                    if (v51 != 0) {
                        v52 = v49 + 16;
                        v53 = (uint16_t)v51;
                        for (;;) {
                            v54 = ctz32(v53);
                            v47 = (uint64_t)v54 * 9 + (uint64_t)v54 * 18 + v54;
                            if (*(uint32_u *)(v52 + v47) == v37) {
                                v55 = v44 << 4;
                                v56 = v54 | (v48 << 4);
                                if (v56 == v55) {
                                    v57 = v55;
                                    v58 = *(uint64_u *)&local_15f8[40];
                                    v59 = *(uint32_u *)&local_15f8[36];
                                    v60 = *(uint8_t *)&local_15f8[35];
                                    goto break_b23;
                                }
                                v61 = v56;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v61 >> 4) * 464 + (v61 & 0xf)))) goto continue_1453cd209;
                                    v57 = v61;
                                    v58 = *(uint64_u *)&local_15f8[40];
                                    v59 = *(uint32_u *)&local_15f8[36];
                                    v60 = *(uint8_t *)&local_15f8[35];
                                    goto break_b23;
                                continue_1453cd209:
                                    v62 = v61 + 1;
                                    v61 = v62;
                                } while (v55 != v61);
                                v57 = v55;
                                v58 = *(uint64_u *)&local_15f8[40];
                                v59 = *(uint32_u *)&local_15f8[36];
                                v60 = *(uint8_t *)&local_15f8[35];
                                goto break_b23;
                            }
                            v63 = (v53 - 1) & v53;
                            if (v63 == 0) break;
                            v53 = v63;
                        }
                    }
                    v64 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                    if (v64 == 0) goto continue_1453cd193;
                    v65 = *(uint32_u *)&local_1538[4];
                    if (v65 == v44 * 1392 / 100) {
                        __trap("bp");
                    }
                    v66 = ctz32(v64);
                    v67 = v44 << 4;
                    *(uint8_t *)(v49 + v66) = v43;
                    v68 = (v48 << 4) | v66;
                    *(uint32_u *)&local_1538[4] = v65 + 1;
                    if (v68 == v67) {
                        v57 = v67;
                        v58 = *(uint64_u *)&local_15f8[40];
                        v60 = *(uint8_t *)&local_15f8[35];
                    } else {
                        v60 = *(uint8_t *)&local_15f8[35];
                        v69 = v68;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v69 >> 4) * 464 + (v69 & 0xf)))) {
                                v57 = v69;
                                break;
                            }
                            v70 = v69 + 1;
                            if (v67 == v70) {
                                v57 = v67;
                                break;
                            }
                            v69 = v70;
                        }
                        v58 = *(uint64_u *)&local_15f8[40];
                    }
                    v71 = v57 & 0xf;
                    v72 = (uint64_t)(v57 >> 4) * 464 + (uint64_t)local_1528 + (v71 * 9 + v71 * 18 + v71);
                    *(uint32_u *)(v72 + 16) = v37;
                    *(uint64_u *)(v72 + 20) = 0;
                    *(uint16_u *)(v72 + 28) = 0;
                    *(uint32_u *)(v72 + 32) = 0x7f7fffff;
                    *(uint8_t *)(v72 + 36) = 0;
                    *(uint32_u *)(v72 + 40) = 0;
                    v59 = v37;
                    break;
                continue_1453cd193:
                    v46 = v48 + 1;
                }
            break_b23:
                v73 = v57 & 0xf;
                v74 = (uint64_t)(v57 >> 4) * 464 + (uint64_t)local_1528 + (v73 * 9 + v73 * 18 + v73);
                *(uint32_u *)(v74 + 20) = v58;
                *(uint32_u *)(v74 + 24) = v59;
                *(uint8_t *)(v74 + 28) = v15;
                *(uint8_t *)(v74 + 29) = v60;
                *(float_u *)(v74 + 32) = v34;
                *(uint8_t *)(v74 + 36) = v38;
                *(uint32_u *)(v74 + 40) = 0;
            continue_b10:
                v12 = v12 + 1;
            } while (v12 != 64);
            v8 = *(uint64_u *)&local_159c[28] + 8;
        } while (v8 != *(uint64_u *)&local_159c[20]);
    }
    v75 = *(uint32_u *)&g_1487b33a0;
    v76 = *(ptr_u *)&g_1487b33a8;
    v77 = v75 << 4;
    if (v77 != 0) {
        v78 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v76 + (uint64_t)(v78 >> 4) * 336 + (v78 & 0xf)))) break;
            v79 = v78 + 1;
            if (v77 == v79) {
                v78 = v77;
                break;
            }
            v78 = v79;
        }
    } else {
        v78 = 0;
    }
    v80 = (uint64_t)(v75 & 0xfffffff) * 336;
    v81 = (uint64_t)(v78 >> 4) * 336 + (v78 & 0xf) * 20;
    if (v81 != v80) {
        v82 = v80 + 16;
        v83 = v76 + 4;
        v84 = v81 + 16;
        for (;;) {
            v85 = v83 + v84;
            *(uint128_t *)&local_15f8[64] = *(uint128_u *)v85;
            v86 = *(uint8_t *)&local_15f8[76];
            if (v86 == 0) {
                v87 = *(uint32_u *)&local_15f8[68];
                if ((uint32_t)sub_143287530(local_1538, v87) == -1) {
                    *(uint32_u *)&local_15f8[56] = *(uint32_u *)(v85 + 8);
                    *(uint64_u *)&local_15f8[48] = *(uint64_u *)v85;
                    sub_145ed7dc0(local_1538, local_6a0, &local_15f8[68]);
                    v88 = *(uint32_u *)&local_698[4];
                    v89 = v88 & 0xf;
                    v90 = (uint64_t)(v88 >> 4) * 464 + *(uint64_u *)local_6a0 + (v89 * 9 + v89 * 18 + v89);
                    *(uint32_u *)(v90 + 28) = *(uint32_u *)&local_15f8[56];
                    *(uint64_u *)(v90 + 20) = *(uint64_u *)&local_15f8[48];
                    *(uint32_u *)(v90 + 32) = 0xbf800000;
                    *(uint8_t *)(v90 + 36) = 1;
                    *(uint32_u *)(v90 + 40) = 0;
                }
                v91 = sub_1432875f0(v87);
                if ((uint32_t)v91 != -1) {
                    sub_1432876b0((uint32_t)v91);
                }
            } else {
                *(uint32_u *)&local_15f8[56] = *(uint32_u *)(v85 + 8);
                *(uint64_u *)&local_15f8[48] = *(uint64_u *)v85;
                sub_145ed7dc0(local_1538, local_6a0, &local_15f8[68]);
                v92 = *(uint32_u *)&local_698[4];
                v93 = v92 & 0xf;
                v94 = (uint64_t)(v92 >> 4) * 464 + *(uint64_u *)local_6a0 + (v93 * 9 + v93 * 18 + v93);
                *(uint32_u *)(v94 + 28) = *(uint32_u *)&local_15f8[56];
                *(uint64_u *)(v94 + 20) = *(uint64_u *)&local_15f8[48];
                *(uint32_u *)(v94 + 32) = 0xbf800000;
                *(uint8_t *)(v94 + 36) = 0;
                *(uint32_u *)(v94 + 40) = v86;
            }
            if (v78 != v77) {
                v95 = v78 + 1;
                for (;;) {
                    v96 = v95 == v77;
                    if (v95 >= v77) {
                        if (v96) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v76 + (uint64_t)(v95 >> 4) * 336 + (v95 & 0xf)))) goto L_b114;
                    v95 = v95 + 1;
                }
                v95 = v77;
            } else {
                v95 = v77;
            }
        L_b114:
            v84 = (uint64_t)(v95 >> 4) * 336 + (v95 & 0xf) * 20 + 16;
            if (v84 == v82) break;
            v78 = v95;
        }
    }
    v97 = *(uint32_u *)local_1538;
    *(uint32_u *)local_6a0 = 64;
    v98 = v97 << 4;
    if (v98 == 0) {
        v99 = 0;
    } else {
        v99 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v99 >> 4) * 464 + (v99 & 0xf)))) break;
            v100 = v99 + 1;
            if (v98 == v100) {
                v99 = v98;
                break;
            }
            v99 = v100;
        }
    }
    v101 = (uint64_t)(v97 & 0xfffffff) * 464;
    v102 = (uint64_t)(v99 >> 4) * 464 + (v99 & 0xf) * 28;
    if (v102 == v101) {
        v103 = 0;
    } else {
        v104 = v101 + 16;
        v105 = v102 + 16;
        v103 = 0;
        do {
            v106 = (uint64_t)&local_1528[4] + v105;
            v107 = *(uint128_u *)v106;
            v108 = (uint64_t)local_698 + (uint64_t)v103 * 24;
            *(uint64_u *)(v108 + 16) = *(uint64_u *)(v106 + 16);
            *(uint128_u *)v108 = v107;
            if (v99 == v98) {
                v109 = v98;
                goto continue_b38;
            }
            v109 = v99 + 1;
            for (;;) {
                if (v109 >= v98) {
                    if (v109 == v98) {
                        v109 = v98;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v109 >> 4) * 464 + (v109 & 0xf)))) break;
                v109 = v109 + 1;
            }
        continue_b38:
            v103 = v103 + 1;
            v105 = (uint64_t)(v109 >> 4) * 464 + (v109 & 0xf) * 28 + 16;
            v99 = v109;
        } while (v105 != v104);
    }
    v110 = v103;
    *(uint32_u *)&local_6a0[4] = v103;
    sub_1407a2e10(local_698, local_15f8 + v110 * 24 + 3936, v110);
    v111 = sub_1407a2a50();
    v112 = *(uint32_u *)(v111 + 8);
    v113 = *(uint32_u *)&g_14a210d10;
    *(uint128_t *)&local_15f8[64] = 0;
    *(uint32_u *)(g_1487b53dc + ((v113 << 11) + (v113 << 3))) = 0;
    v114 = *(uint32_u *)&local_6a0[4];
    if (v114 != 0) {
        v115 = ((uint64_t)v114 << 3) + ((uint64_t)v114 << 4);
        v116 = 0;
        v117 = 0;
        do {
            v118 = (uint64_t)local_15f8 + v116;
            if (*(uint8_t *)(v118 + 3952) != 0) {
                v119 = 255;
                goto continue_b49;
            }
            if (v117 > 3) {
                v119 = 255;
                goto continue_b49;
            }
            v120 = (uint64_t)v117 << 2;
            v121 = (uint64_t)local_15f8 + v120 + 64;
            v122 = *(uint32_u *)v121;
            v123 = *(uint32_u *)(v111 + v120 + 12);
            if (v122 >= v123) {
                v124 = v122;
                v119 = 255;
            } else {
                v125 = v122 + 1;
                *(uint32_u *)v121 = v125;
                v124 = v125;
                v119 = v112;
            }
            if (v124 == v123) {
                v117 = v117 + 1;
                v112 = v112 >> 1;
            }
        continue_b49:
            v126 = *(uint32_u *)(v118 + 3956);
            v127 = (uint64_t)local_684 + v116;
            v128 = *(uint32_u *)(v127 - 12);
            *(uint64_u *)local_1568 = *(uint64_u *)(v127 - 20);
            *(uint32_u *)&local_1568[8] = v128;
            sub_1407a2a80(local_1568, v126 != 0 ? v126 : v119);
            v116 = v116 + 24;
        } while (v115 != v116);
    }
    v129 = *(uint32_u *)local_1538;
    if (v129 == 0) {
        return;
    }
    v130 = (uint64_t)v129 * 464;
    v131 = 0;
    do {
        v132 = (uint64_t)local_15f8 + v131;
        v133 = v132 + 208;
        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
            *(uint8_t *)v133 = 128;
        }
        v134 = v132 + 209;
        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
            *(uint8_t *)v134 = 128;
        }
        v135 = v132 + 210;
        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
            *(uint8_t *)v135 = 128;
        }
        v136 = v132 + 211;
        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
            *(uint8_t *)v136 = 128;
        }
        v137 = v132 + 212;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v132 + 213;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v139 = v132 + 214;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v132 + 215;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v132 + 216;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v132 + 217;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v132 + 218;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v132 + 219;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v132 + 220;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v146 = v132 + 221;
        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
            *(uint8_t *)v146 = 128;
        }
        v147 = v132 + 222;
        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
            *(uint8_t *)v147 = 128;
        }
        v148 = v132 + 223;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v131 = v131 + 464;
    } while (v130 != v131);
    return;
}
