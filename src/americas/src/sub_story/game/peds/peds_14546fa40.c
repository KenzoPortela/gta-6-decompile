#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546fa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_142372420.h"
#include "americas/src/sub_story/game/task/ai_142373220.h"
#include "americas/src/sub_story/game/task/ai_142373720.h"
#include "americas/src/sub_story/game/task/ai_142373800.h"
#include "americas/src/sub_story/game/task/ai_142374db0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14546fa40(void)
{
    uint32_t v1, v20, v52, v53, v54, v55, v61, v63, v65, v67, v69, v70, v71, v72, v73, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v98;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v50, v51, v56,
        v57, v58, v60, v64, v74, v86, v87, v88, v91, v100, v101;
    uint128_t v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v92, v93, v94, v95, v96, v97;
    float v49;
    void *v59, *v62, *v75, *v89, *v90;
    bool v66, v99;
    int32_t v68;
    uint8_t local_390[8];
    uint8_t local_388[16];
    uint8_t local_378[17];
    uint64_t local_360;
    uint8_t local_349[89];
    uint8_t local_2e1[89];
    uint8_t local_288[104];

    v1 = *(uint32_u *)&g_14751e4a0;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_14751e4b0;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_14751e4b1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_14751e4b2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_14751e4b3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_14751e4b4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_14751e4b5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_14751e4b6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_14751e4b7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_14751e4b8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_14751e4b9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_14751e4ba;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_14751e4bb;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_14751e4bc;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_14751e4bd;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_14751e4be;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_14751e4bf;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_14751e4a4 = 0;
    v20 = *(uint32_u *)&g_14751d390;
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 272;
        v22 = 0;
        do {
            v23 = v22 + (uint64_t)g_14751d3a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + (uint64_t)g_14751d3a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + (uint64_t)g_14751d3a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + (uint64_t)g_14751d3a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + (uint64_t)g_14751d3a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + (uint64_t)g_14751d3a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + (uint64_t)g_14751d3a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + (uint64_t)g_14751d3a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + (uint64_t)g_14751d3a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + (uint64_t)g_14751d3a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + (uint64_t)g_14751d3aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + (uint64_t)g_14751d3ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + (uint64_t)g_14751d3ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + (uint64_t)g_14751d3ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + (uint64_t)g_14751d3ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + (uint64_t)g_14751d3af;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while (v21 != v22);
    }
    v39 = *(uint128_u *)&g_149ff00fc;
    *(uint32_u *)&g_14751d394 = 0;
    v40 = v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 1, 1), *(uint128_u *)&g_149ff00f8, 4, 1, 2, 3);
    v41 = v_fadd32x4(v_shuffle16x8(v40, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v40, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
    v42 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 1, 6, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
    v48 = v_fmul32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)&g_149ff0120, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_288[32] = v_shuffle32x4(v48, v47, 0, 1, 2, 7);
    v49 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7));
    *(float_u *)&local_288[48] = v49;
    *(uint32_u *)&local_288[52] = !(0.0f >= v49);
    *(uint8_t *)&local_288[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(uint64_u *)&g_14ab77700;
    *(uint32_u *)&local_288[88] = 109;
    *(uint128_u *)&local_288[60] = 0;
    *(uint64_u *)&local_288[76] = 0;
    *(uint32_u *)&local_288[84] = 0x10000;
    *(uint32_u *)&local_288[92] = 2;
    local_360 = (uint64_t)&g_1466dea50;
    v51 = (uint64_t)local_349 & 0xfffffffffffffff0;
    *(uint64_u *)&local_288[96] = v50;
    if (v51 != 0) {
        *(ptr_u *)v51 = (void *)g_14751b180;
    }
    *(ptr_u *)&local_349[65] = (void *)sub_142373220;
    *(ptr_u *)&local_349[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_349[81] = (void *)sub_140004380;
    *(ptr_u *)&local_2e1[65] = (void *)sub_142373300;
    *(ptr_u *)&local_2e1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_2e1[81] = (void *)sub_140004380;
    sub_145024b40(local_288, &local_360);
    v52 = *(uint32_u *)&g_14751e4a0;
    v53 = v52 << 4;
    if (v53 == 0) {
        v54 = 0;
    } else {
        v54 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf) + 0x3330))) break;
            v55 = v54 + 1;
            if (v53 == v55) {
                v54 = v53;
                break;
            }
            v54 = v55;
        }
    }
    v56 = (uint64_t)(v52 & 0xfffffff) * 272;
    v57 = (uint64_t)(v54 >> 4) * 272 + (uint8_t)(v54 << 4);
    if (v57 != v56) {
        v58 = v56 + 16;
        v59 = (void *)(v57 + 16);
        for (;;) {
            *(uint128_t *)local_388 = *(uint128_u *)(g_14751e4b0 + (uint64_t)v59);
            v60 = *(uint64_u *)local_388;
            if ((uint32_t)sub_142373330(v60) == -1) {
                *(uint64_u *)local_390 = *(uint64_u *)&local_388[8];
                sub_142373400(&g_14751d390, local_378, local_388);
                v61 = *(uint32_u *)&local_378[12];
                v62 = *(ptr_u *)local_378;
                v63 = v61 & 0xf;
                v64 = v61 >> 4;
                if (*(uint8_t *)&local_378[16] == 1) {
                    *(uint64_u *)(v62 + v64 * 272 + (v63 << 4) + 16) = v60;
                }
                *(uint64_u *)(v62 + v64 * 272 + (v63 << 4) + 24) = *(uint64_u *)local_390;
            }
            if (v54 != v53) {
                v65 = v54 + 1;
                for (;;) {
                    v66 = v65 == v53;
                    if (v65 >= v53) {
                        if (v66) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf) + 0x3330))) goto L_b97;
                    v65 = v65 + 1;
                }
                v65 = v53;
            } else {
                v65 = v53;
            }
        L_b97:
            v59 = (void *)((uint64_t)(v65 >> 4) * 272 + (uint8_t)(v65 << 4) + 16);
            if ((uint64_t)v59 == v58) break;
            v54 = v65;
        }
    }
    v67 = *(uint32_u *)g_14751b180;
    v68 = *(uint32_u *)&g_14751b184 - v67 * 1392 / 100 + *(uint32_u *)&g_14751d394;
    if (v68 > 0) {
        v69 = v67 << 4;
        if (v69 == 0) {
            v70 = 0;
        } else {
            v70 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf) + 16))) break;
                v71 = v70 + 1;
                if (v69 == v71) {
                    v70 = v69;
                    break;
                }
                v70 = v71;
            }
        }
        *(uint32_u *)local_390 = 0;
        v72 = v67;
        v73 = v69;
        for (;;) {
            v74 = (uint64_t)(v70 >> 4) * 272 + (uint8_t)(v70 << 4);
            if (v74 == (uint64_t)(v72 & 0xfffffff) * 272) break;
            v75 = *(ptr_u *)(g_14751b1a8 + v74);
            if ((uint32_t)sub_142373720(*(uint64_u *)(g_14751b1a0 + v74)) == -1) {
                if (v75 != NULL) {
                    VCALL(v75, 0)(v75, 1);
                }
                while (v73 != v70) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf) + 16))) {
                        v73 = v70;
                        goto L_b128;
                    }
                    v76 = v70 + 1;
                    v70 = v76;
                }
            L_b128:
                sub_142373800(v73);
                v77 = *(uint32_u *)g_14751b180;
                v78 = v77 << 4;
                if (v73 != v78) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf) + 16))) break;
                        v79 = v73 + 1;
                        if (v78 == v79) {
                            v73 = v78;
                            break;
                        }
                        v73 = v79;
                    }
                }
                *(uint32_u *)local_390 = *(uint32_u *)local_390 + 1;
                v80 = v78;
                v72 = v77;
            } else {
                if (v70 != v73) {
                    for (;;) {
                        v81 = v70 + 1;
                        if (v81 >= v73) {
                            if (v81 == v73) break;
                            v70 = v81;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf) + 16))) {
                                v80 = v73;
                                v73 = v81;
                                goto continue_b119;
                            }
                            v70 = v81;
                        }
                    }
                }
                v80 = v73;
            }
        continue_b119:
            if (*(uint32_u *)local_390 == (uint32_t)v68) break;
            v70 = v73;
            v73 = v80;
        }
    }
    v82 = *(uint32_u *)&g_14751d390;
    v83 = v82 << 4;
    if (v83 == 0) {
        v84 = 0;
    } else {
        v84 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v84 >> 4) * 272 + (v84 & 0xf) + 8736))) break;
            v85 = v84 + 1;
            if (v83 == v85) {
                v84 = v83;
                break;
            }
            v84 = v85;
        }
    }
    v86 = (uint64_t)(v82 & 0xfffffff) * 272;
    v87 = (uint64_t)(v84 >> 4) * 272 + (uint8_t)(v84 << 4);
    if (v87 != v86) {
        v88 = v86 + 16;
        v89 = (void *)(v87 + 16);
        for (;;) {
            if (*(uint32_u *)&g_14751b184 == *(uint32_u *)g_14751b180 * 1392 / 100) break;
            v90 = *(ptr_u *)(g_14751d3a8 + (uint64_t)v89);
            v91 = sub_142372a30(*(uint64_u *)(g_14751d3a0 + (uint64_t)v89));
            if (v91 != 0) {
                v92 = *(uint128_t *)(v90 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v92, 0)) & 7) == 0) {
                    v93 = 0;
                } else {
                    v94 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = rsqrtps(v96);
                    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v92);
                }
                *(uint128_t *)(v91 + 96) = v93;
                *(v256_u *)(v91 + 116) = *(v256_u *)(v90 + 32);
            }
            if (v84 != v83) {
                v98 = v84 + 1;
                for (;;) {
                    v99 = v98 == v83;
                    if (v98 >= v83) {
                        if (v99) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v98 >> 4) * 272 + (v98 & 0xf) + 8736))) goto L_b144;
                    v98 = v98 + 1;
                }
                v98 = v83;
            } else {
                v98 = v83;
            }
        L_b144:
            v87 = (uint8_t)(v98 << 4);
            v89 = (void *)((uint64_t)(v98 >> 4) * 272 + v87 + 16);
            if ((uint64_t)v89 == v88) break;
            v84 = v98;
        }
    }
    local_360 = (uint64_t)&g_1466dea50;
    v100 = *(uint64_u *)&local_2e1[81];
    if (v100 != 0) {
        ((fn_t)v100)((uint64_t)local_2e1 & 0xfffffffffffffff0, v87);
    }
    v101 = *(uint64_u *)&local_349[81];
    if (v101 != 0) {
        ((fn_t)v101)(v51);
    }
    return;
}
