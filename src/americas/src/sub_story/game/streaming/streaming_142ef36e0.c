#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef36e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad67d0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_142ef36e0(uint32_t a1, uint32_t a2)
{
    struct s_142ef36e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v29, v32, v37,
        v38, v39, v40, v41, v42, v45, v46, v49, v51, v52, v53, v54, v55, v56, v57, v58, v60, v69, v71,
        v73, v94, v95;
    void *v7, *v11, *v28, *v30, *v35, *v43, *v47, *v50, *v62, *v67, *v68, *v72, *v74, *v82, *v96;
    uint128_t v8, v12, v44, v48, v90;
    struct s_142ef36e0_33 *v22;
    uint16_t v23, v65, v70;
    struct s_142ef36e0_34 *v24, *v26;
    uint64_t v25, v27, v33, v34, v36, v61, v63, v64, v66, v75, v78, v79, v80, v83, v84, v92, v93, v97,
        v98, v99;
    struct s_142ef36e0_35 *v31;
    struct s_142ef36e0_36 *v59;
    v256_t v76, v77, v81, v85, v86, v87, v88, v89, v91;
    uint32_t local_b4;
    uint8_t local_b0[17];

    local_b4 = a1;
    v1 = (struct s_142ef36e0_32 *)sub_144f1f810(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_142ef46f0(a2);
    }
    v2 = *(uint32_u *)&g_147eff258;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_147eff260;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_142ef37b2;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) goto break_b14;
                    v17 = v2 << 4;
                    if (v16 == v17) {
                        v18 = v16;
                        goto L_b15;
                    }
                    v18 = v16;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) goto continue_142ef380a;
                        while (v17 != v18) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) goto L_b15;
                            v19 = v18 + 1;
                            v18 = v19;
                        }
                    L_142ef397a:
                        v18 = v17;
                        goto L_b15;
                    continue_142ef380a:
                        v20 = v18 + 1;
                        if (v17 == v20) goto L_142ef397a;
                        v18 = v20;
                    }
                continue_142ef37b2:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    v18 = v2 << 4;
L_b15:
    if ((uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) == (uint64_t)(v2 << 4) * 9) {
        v22 = (struct s_142ef36e0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 155);
        if (v22 != NULL) {
            v23 = v22->f0x18_16;
            if (v23 != 0) {
                v24 = (struct s_142ef36e0_34 *)v22->f0x10_64;
                v25 = v23;
                v26 = v24;
                do {
                    v27 = v25 >> 1;
                    v28 = (void *)v26 + (v27 << 4);
                    v29 = *(uint32_u *)v28;
                    v25 = v29 > 0x1b453999 ? v27 : ~v27 + v25;
                    v26 = (struct s_142ef36e0_34 *)(v29 < 0x1b45399a ? (uint64_t)v28 + 16 : (uint64_t)v26);
                } while ((int64_t)v25 > 0);
                v30 = (void *)v24 + ((uint32_t)v23 << 4);
                if (v26 != v30 && v26->f0x0_32 == 0x1b45399a) {
                    v31 = (struct s_142ef36e0_35 *)v26->f0x8_64;
                    if (v31 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31, 3, v30, v25)   != 0) {
                            sub_142e01430(&g_147eff258, local_b0, &local_b4);
                            v32 = *(uint32_u *)&local_b0[12];
                            v34 = v32 >> 4;
                            v33 = v32 & 0xf;
                            if (*(uint8_t *)&local_b0[16] == 0) {
                                v35 = *(ptr_u *)local_b0;
                            } else {
                                v35 = *(ptr_u *)local_b0;
                                v36 = v34 * 144 + (uint64_t)v35 + (v33 << 3);
                                *(uint32_u *)(v36 + 16) = a1;
                                *(uint32_u *)(v36 + 20) = 0;
                            }
                            v37 = v31->f0x8_32;
                            *(uint32_u *)(v35 + v34 * 144 + (v33 << 3) + 20) = v37;
                            sub_142ef46f0(v37);
                        }
                    }
                }
            }
        }
    }
    v38 = *(uint32_u *)&g_147eff268;
    if (v38 != 0) {
        v39 = v38 - 1;
        v40 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
        v42 = (v41 >> 16) ^ v41;
        v43 = *(ptr_u *)&g_147eff270;
        v44 = (uint8_t)v42 & 0x7f;
        v45 = v42 >> 7;
        for (;;) {
            v46 = v45 & v39;
            v47 = v43 + (uint64_t)v46 * 400;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = v47 + 16;
                v51 = (uint16_t)v49;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(v50 + (uint64_t)v52 * 24) != a1) goto continue_142ef3a2d;
                    v53 = v52 | (v46 << 4);
                    if (v53 == -1) goto break_b46;
                    v54 = v38 << 4;
                    if (__builtin_expect(!!(v53 == v54), 1)) {
                        v55 = v53;
                        goto L_b47;
                    }
                    v55 = v53;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) goto continue_142ef3a84;
                        while (v54 != v55) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) goto L_b47;
                            v56 = v55 + 1;
                            v55 = v56;
                        }
                    L_142ef3e03:
                        v55 = v54;
                        goto L_b47;
                    continue_142ef3a84:
                        v57 = v55 + 1;
                        if (v54 == v57) goto L_142ef3e03;
                        v55 = v57;
                    }
                continue_142ef3a2d:
                    v58 = (v51 - 1) & v51;
                    v51 = v58;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    }
break_b46:
    v55 = v38 << 4;
L_b47:
    if ((v55 & 0xf) * 24 + (uint64_t)(v55 >> 4) * 400 != (uint64_t)(v38 & 0xfffffff) * 400) {
        return sub_142ef46f0(a2);
    }
    v59 = (struct s_142ef36e0_36 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v59 == NULL) {
        return sub_142ef46f0(a2);
    }
    sub_142ad6940(&g_147eff268, local_b0, &local_b4);
    v60 = *(uint32_u *)&local_b0[12];
    if (*(uint8_t *)&local_b0[16] == 0) {
        v61 = v60 >> 4;
        v62 = *(ptr_u *)local_b0;
        v63 = v60 & 0xf;
    } else {
        v63 = v60 & 0xf;
        v62 = *(ptr_u *)local_b0;
        v61 = v60 >> 4;
        v64 = v61 * 400 + (uint64_t)v62 + v63 * 24;
        *(uint32_u *)(v64 + 16) = a1;
        *(uint128_u *)(v64 + 24) = 0;
    }
    v65 = v59->f0x18_16;
    v66 = v61 * 400 + (uint64_t)v62 + v63 * 24;
    v67 = (void *)(v66 + 24);
    v68 = (void *)(v66 + 28);
    v69 = *(uint32_u *)v68;
    if (v69 >= v65) {
        v70 = v65;
    } else {
        if (*(uint32_u *)v67 >= v65) {
            v71 = v69;
            v72 = *(ptr_u *)(v66 + 32);
        } else {
            v72 = (void *)sub_144d9c140(4, (uint64_t)v65 << 2);
            v73 = *(uint32_u *)v68;
            if (__builtin_expect(!!(v73 != 0), 0)) {
                memcpy(v72, *(uint64_u *)(v66 + 32), (uint64_t)v73 << 2);
            }
            v74 = (void *)(v66 + 32);
            v75 = *(uint64_u *)v74;
            if (__builtin_expect(!!(v75 != 0), 0)) {
                sub_144d9c130(v75);
            }
            *(ptr_u *)v74 = v72;
            *(uint32_u *)v67 = v65;
            v71 = *(uint32_u *)v68;
        }
        if (v71 != v65) {
            v76 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v77 = v_eq32x8(v76, v76);
            v78 = (uint64_t)v71 << 2;
            v79 = ((uint64_t)v65 << 2) - v78 - 4;
            v80 = ((v79 >> 2) + 8) & 0xfffffffffffffff8;
            v81 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v82 = v72 + v78;
            v83 = 0;
            do {
                v84 = v83 + 8;
                v85 = v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0);
                v86 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 24), (uint128_t)((uint64_t)v82 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 16), (uint128_t)((uint64_t)v82 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 8), (uint128_t)((uint64_t)v82 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)((uint64_t)v82 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v87 = xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v77);
                v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v81)));
                v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v77);
                v90 = (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87)));
                v91 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v90, v90, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v82,   0,   trunc128_256(v91),   0,   extract128_256(v91, 128));
                v82 = v82 + 32;
                v83 = v84;
            } while (v80 != v83);
        }
        v70 = v59->f0x18_16;
    }
    *(uint32_u *)v68 = v65;
    if (v70 == 0) {
        return sub_142ef46f0(a2);
    }
    v92 = 0;
    do {
        v93 = v92 << 2;
        v94 = *(uint32_u *)(v59->f0x10_64 + v93);
        sub_142ad6940(&g_147eff268, local_b0, &local_b4);
        v95 = *(uint32_u *)&local_b0[12];
        v96 = *(ptr_u *)local_b0;
        v97 = v95 & 0xf;
        v98 = v95 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_b0[16] == 1), 1)) {
            v99 = v98 * 400 + (uint64_t)v96 + v97 * 24;
            *(uint32_u *)(v99 + 16) = a1;
            *(uint128_u *)(v99 + 24) = 0;
        }
        *(uint32_u *)(*(uint64_u *)(v96 + v98 * 400 + v97 * 24 + 32) + v93) = v94;
        sub_142ef46f0(v94);
        v92 = v92 + 1;
    } while (v92 < v59->f0x18_16);
    return sub_142ef46f0(a2);
}

uint64_t sub_142ef3e40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26,
        v27, v29, v30, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v49, v50, v55, v56, v57, v58,
        v61, v62, v63, v64, v74, v75, v79, v80;
    void *v2, *v10, *v23, *v31, *v34, *v46, *v47, *v53, *v67, *v68, *v69, *v70, *v71, *v73, *v76, *v82,
        *v83, *v84, *v86, *v89, *v90;
    uint128_t v7, v11, v28, v32, v54, v78;
    uint64_t v21, v44, v45, v48, v51, v52, v60, v65, v66, v72, v77, v81, v85, v87, v88, v91;
    struct s_142ef3e40_32 *v59;

    v1 = *(uint32_u *)&g_147eff258;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff260;
    } else {
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = *(ptr_u *)&g_147eff260;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v2 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142ef3ed8;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) goto break_b9;
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v17 = v15;
                        goto L_b10;
                    }
                    v17 = v15;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_142ef435a;
                        while (v16 != v17) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto L_b10;
                            v18 = v17 + 1;
                            v17 = v18;
                        }
                    L_142ef43da:
                        v17 = v16;
                        goto L_b10;
                    continue_142ef435a:
                        v19 = v17 + 1;
                        if (v16 == v19) goto L_142ef43da;
                        v17 = v19;
                    }
                continue_142ef3ed8:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    v17 = v1 << 4;
L_b10:
    v21 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3);
    if (v21 != (uint64_t)(v1 << 4) * 9) {
        sub_142ef4420(*(uint32_u *)(v2 + (v21 + 16) + 4));
        sub_1422a6420(&g_147eff258, v17);
    }
    v22 = *(uint32_u *)&g_147eff268;
    if (v22 == 0) {
        v23 = *(ptr_u *)&g_147eff270;
    } else {
        v24 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v23 = *(ptr_u *)&g_147eff270;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = v22 - 1;
        v28 = (uint8_t)v26 & 0x7f;
        v29 = v26 >> 7;
        for (;;) {
            v30 = v29 & v27;
            v31 = v23 + (uint64_t)v30 * 400;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v33 != 0), 0)) {
                v34 = v31 + 16;
                v35 = (uint16_t)v33;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(v34 + (uint64_t)v36 * 24) != a1) goto continue_142ef3fc5;
                    v37 = v36 | (v30 << 4);
                    if (v37 == -1) goto break_b21;
                    v38 = v22 << 4;
                    if (__builtin_expect(!!(v37 == v38), 1)) {
                        v39 = v37;
                        goto L_b22;
                    }
                    v39 = v37;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) goto continue_142ef43a0;
                        while (v38 != v39) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) goto L_b22;
                            v40 = v39 + 1;
                            v39 = v40;
                        }
                    L_b77:
                        v39 = v38;
                        goto L_b22;
                    continue_142ef43a0:
                        v41 = v39 + 1;
                        if (v38 == v41) goto L_b77;
                        v39 = v41;
                    }
                continue_142ef3fc5:
                    v42 = (v35 - 1) & v35;
                    v35 = v42;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
break_b21:
    v39 = v22 << 4;
L_b22:
    v44 = v39 >> 4;
    v43 = v39 & 0xf;
    v45 = v44 * 400 + v43 * 24;
    if (v45 == (uint64_t)(v22 & 0xfffffff) * 400) {
        return sub_142ef4420(a2);
    }
    v46 = v23 + (v45 + 16);
    v47 = v46 + 12;
    if (*(uint32_u *)v47 != 0) {
        v48 = 0;
        do {
            sub_142ef4420(*(uint32_u *)(*(uint64_u *)(v46 + 16) + (v48 << 2)));
            v48 = v48 + 1;
        } while (v48 < *(uint32_u *)v47);
        v23 = *(ptr_u *)&g_147eff270;
    }
    v49 = v44;
    v50 = v43;
    for (;;) {
        v51 = (uint32_t)v44;
        v52 = v51 * 400;
        v53 = v23 + v52;
        v54 = *(uint128_t *)v53;
        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
        v56 = v55 == 0 ? 16 : ctz32(v55);
        if (__builtin_expect(!!((uint32_t)v44 != v49), 1)) {
            if (v56 == 0) break;
            v57 = *(uint32_u *)&g_147eff268;
            v58 = v57 - 1;
            v59 = v53 + 16;
            v60 = 0;
            for (;;) {
                v61 = v59->f0x0_32;
                v62 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                v64 = ((v63 >> 7) ^ (v63 >> 23)) & v58;
                if (v49 - v64 + (v49 < v64 ? v57 : 0) <= ((uint32_t)v44 < v64 ? v57 : 0) + ((uint32_t)v44 - v64)) break;
                v60 = v60 + 1;
                if (v56 == v60) {
                    v65 = v56;
                    goto L_b50;
                }
                v59 = (void *)v59 + 24;
            }
            v66 = v50;
            v67 = v23 + (uint64_t)v49 * 400;
            *(uint8_t *)(v67 + v66) = *(uint8_t *)(v53 + v60);
            v68 = v67 + v66 * 24;
            v69 = v68 + 16;
            *(uint32_u *)v69 = v59->f0x0_32;
            if (v59 != v69) {
                v70 = v68 + 28;
                *(uint32_u *)v70 = 0;
                v71 = v68 + 32;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint64_u *)v71 = 0;
                v73 = v68 + 24;
                v74 = v59->f0xc_32;
                *(uint32_u *)v73 = 0;
                v75 = v59->f0x8_32;
                if (__builtin_expect(!!(((v75 != 0) | (v74 == 0)) != 1), 1)) {
                    v76 = (void *)sub_144d9c140(4, (uint64_t)v74 << 2);
                    *(ptr_u *)v71 = v76;
                    if (__builtin_expect(!!(v76 == NULL), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v73 = v74;
                    memcpy(v76, v59->f0x10_64, (uint64_t)v59->f0xc_32 << 2);
                    v77 = *(uint64_u *)v71;
                    *(uint64_u *)v73 = v59->f0x8_64;
                    v59->f0x8_64 = 0;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                } else {
                    *(uint32_u *)v73 = v75;
                    *(uint32_u *)v70 = v74;
                    v59->f0xc_32 = 0;
                }
                *(uint64_u *)v71 = 0;
                *(uint64_u *)v71 = v59->f0x10_64;
                v59->f0x10_64 = 0;
                v59->f0x8_32 = 0;
            }
            v23 = *(ptr_u *)&g_147eff270;
            v53 = v23 + v52;
            v78 = *(uint128_t *)v53;
            v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
            v65 = v79 == 0 ? 16 : ctz32(v79);
        } else {
            v65 = v56;
            v60 = v50;
        }
        v80 = v65 - 1;
        if (v80 != (uint32_t)v60) {
            v81 = (uint32_t)v60;
            *(uint8_t *)(v53 + v81) = *(uint8_t *)(v53 + v80);
            v83 = v53 + v81 * 24;
            v82 = v53 + (uint64_t)v80 * 24;
            *(uint32_u *)(v83 + 16) = *(uint32_u *)(v82 + 16);
            *(uint32_u *)(v83 + 28) = 0;
            v84 = v83 + 32;
            v85 = *(uint64_u *)v84;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
            v86 = v83 + 24;
            *(uint64_u *)v84 = 0;
            *(uint32_u *)v86 = 0;
            sub_140c4eb90(v86, v82 + 24);
            v23 = *(ptr_u *)&g_147eff270;
            v49 = v51;
            v50 = v80;
        } else {
            v49 = v51;
            v50 = v60;
        }
    L_b50:
        if ((uint32_t)v65 != 16) break;
        v44 = ((uint32_t)v44 + 1) & (*(uint32_u *)&g_147eff268 - 1);
    }
    v87 = v50;
    v88 = (uint64_t)v49 * 400 + (uint64_t)v23;
    *(uint8_t *)(v87 + v88) = 128;
    v89 = (void *)(v88 + v87 * 24);
    *(uint32_u *)(v89 + 28) = 0;
    v90 = v89 + 32;
    v91 = *(uint64_u *)v90;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    *(uint32_u *)(v89 + 24) = 0;
    *(uint64_u *)v90 = 0;
    *(uint32_u *)&g_147eff26c = *(uint32_u *)&g_147eff26c - 1;
    return sub_142ef4420(a2);
}

uint64_t sub_142ef4420(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v30,
        v31, v32, v33, v36, v41, v42;
    void *v2, *v9, *v28, *v39;
    uint128_t v6, v10, v29, v40;
    uint64_t v18, v19, v26, v27, v34, v35, v37, v38, v43, v44;
    uint16_t v20;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff250;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147eff250;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142ef448f;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        v3 = v14;
                        goto L_b11;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b11;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v16;
                    }
                continue_142ef448f:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v18 == (uint64_t)(v1 << 4) * 9), 0)) {
        return (uint64_t)v2;
    }
    v19 = (uint64_t)v2 + (v18 + 16) + 4;
    v20 = *(uint32_u *)v19 - 1;
    *(uint16_u *)v19 = v20;
    if (v20 > 0) {
        return (uint64_t)v2;
    }
    if (v4 == v3) {
        v21 = v3 >> 4;
        v22 = v21;
        v23 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142ef4529;
            v24 = v4;
            v21 = v24 >> 4;
            v22 = v21;
            v23 = v24 & 0xf;
            goto L_b27;
        continue_142ef4529:
            v25 = v4 + 1;
            v4 = v25;
        } while (v3 != v4);
        v21 = v3 >> 4;
        v22 = v21;
        v23 = v3 & 0xf;
    }
    for (;;) {
    L_b27:
        v26 = v21;
        v27 = v26 * 144;
        v28 = v2 + v27;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
        v31 = v30 == 0 ? 16 : ctz32(v30);
        if (__builtin_expect(!!(v21 != v22), 0)) {
            if (v31 == 0) break;
            v32 = *(uint32_u *)&g_147eff248;
            v33 = v32 + 0x1ffffff;
            v34 = 0;
            for (;;) {
                v35 = (uint64_t)v28 + (v34 << 3) + 16;
                v36 = (*(uint32_u *)v35 >> 7) & v33;
                if (v22 - v36 + (v22 < v36 ? v32 : 0) <= (v21 < v36 ? v32 : 0) + (v21 - v36)) break;
                v34 = v34 + 1;
                if (v31 == v34) {
                    v37 = v31;
                    goto L_b38;
                }
            }
            v38 = v23;
            v39 = v2 + (uint64_t)v22 * 144;
            *(uint8_t *)(v39 + v38) = *(uint8_t *)(v28 + v34);
            *(uint64_u *)(v39 + (v38 << 3) + 16) = *(uint64_u *)v35;
            v28 = (void *)(*(uint64_u *)&g_147eff250 + v27);
            v40 = *(uint128_t *)v28;
            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
            v37 = v41 == 0 ? 16 : ctz32(v41);
        } else {
            v37 = v31;
            v34 = v23;
        }
        v42 = v37 - 1;
        if (v42 != (uint32_t)v34) {
            v43 = (uint32_t)v34;
            *(uint8_t *)(v28 + v43) = *(uint8_t *)(v28 + v42);
            *(uint64_u *)(v28 + (v43 << 3) + 16) = *(uint64_u *)(v28 + ((uint64_t)v42 << 3) + 16);
            v22 = v26;
            v23 = v42;
        } else {
            v22 = v26;
            v23 = v34;
        }
    L_b38:
        if ((uint32_t)v37 != 16) {
            v2 = *(ptr_u *)&g_147eff250;
            break;
        }
        v21 = (v21 + 1) & (*(uint32_u *)&g_147eff248 - 1);
        v2 = *(ptr_u *)&g_147eff250;
    }
    v44 = v23;
    *(uint8_t *)(v2 + (uint64_t)v22 * 144 + v44) = 128;
    *(uint32_u *)&g_147eff24c = *(uint32_u *)&g_147eff24c - 1;
    return v44;
}

uint64_t sub_142ef46f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v21, v24, v25, v26, v27, v30, v31,
        v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v63, v65, v69;
    void *v2, *v8, *v28, *v59, *v61, *v64, *v67;
    uint128_t v5, v9, v29, v68;
    uint64_t v17, v18, v19, v22, v36, v37, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v62,
        v66, v70;
    uint8_t v20;
    bool v23;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff250;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_147eff250;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142ef476a;
                    v13 = v12 | (v7 << 4);
                    if (__builtin_expect(!!(v13 == -1), 1)) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v3 = v13;
                        goto L_b10;
                    }
                    v3 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b10;
                        v15 = v3 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            goto L_b10;
                        }
                        v3 = v15;
                    }
                continue_142ef476a:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v17 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v17 != (uint64_t)(v1 << 4) * 9) {
        v18 = v17 + 16;
        v19 = (uint64_t)v2 + v18 + 4;
        *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
    } else {
        v20 = (uint8_t)a1 & 0x7f;
        v21 = a1 >> 7;
        v22 = v1;
        for (;;) {
            v23 = (uint32_t)v22 == 0;
            if (v23) {
                v24 = 0;
            } else {
                v25 = v22 - 1;
                v26 = v21;
                for (;;) {
                    v27 = v26 & v25;
                    v28 = v2 + (uint64_t)v27 * 144;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) != a1) goto continue_142ef4823;
                            v33 = (uint32_t)v22 << 4;
                            v34 = v32 | (v27 << 4);
                            if (v34 == v33) {
                                v35 = v33;
                                v36 = v35 >> 4;
                                v37 = v35 & 0xf;
                                v18 = v36 * 144 + (uint64_t)v2;
                                *(uint16_u *)(v18 + (v37 << 3) + 20) = 1;
                                return v18;
                            }
                            v38 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) {
                                    v35 = v38;
                                    v36 = v35 >> 4;
                                    v37 = v35 & 0xf;
                                    v18 = v36 * 144 + (uint64_t)v2;
                                    *(uint16_u *)(v18 + (v37 << 3) + 20) = 1;
                                    return v18;
                                }
                                v39 = v38 + 1;
                                v38 = v39;
                            } while (v33 != v38);
                            v35 = v33;
                            v36 = v35 >> 4;
                            v37 = v35 & 0xf;
                            v18 = v36 * 144 + (uint64_t)v2;
                            *(uint16_u *)(v18 + (v37 << 3) + 20) = 1;
                            return v18;
                        continue_142ef4823:
                            v40 = (v31 - 1) & v31;
                            v31 = v40;
                        } while (v31 != 0);
                    }
                    v41 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v41 != 0) break;
                    v26 = v27 + 1;
                }
                v42 = *(uint32_u *)&g_147eff24c;
                if (v42 != (uint32_t)v22 * 1392 / 100) {
                    v43 = ctz32(v41);
                    v44 = (v27 << 4) | v43;
                    *(uint8_t *)(v28 + v43) = v20;
                    *(uint32_u *)&g_147eff24c = *(uint32_u *)&g_147eff24c + 1;
                    v2 = *(ptr_u *)&g_147eff250;
                    v45 = *(uint32_u *)&g_147eff248 << 4;
                    if (v44 == v45) {
                        v46 = v44;
                    } else {
                        v46 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v46 >> 4) * 144 + (v46 & 0xf)))) break;
                            v47 = v46 + 1;
                            if (v45 == v47) {
                                v46 = v45;
                                break;
                            }
                            v46 = v47;
                        }
                    }
                    v37 = v46 & 0xf;
                    v36 = v46 >> 4;
                    *(uint32_u *)(v2 + v36 * 144 + (v37 << 3) + 16) = a1;
                    break;
                }
                v24 = v42;
            }
            v48 = v24 << 1;
            v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
            v50 = (v49 >> 1) | v49;
            v51 = (v50 >> 2) | v50;
            v52 = (v51 >> 4) | v51;
            v53 = (v52 >> 8) | v52;
            v54 = ((v53 >> 16) | v53) + 1;
            v55 = (v54 & 0xfffffffffffffff0) * 9;
            v56 = sub_144d9c140(16, v55);
            *(uint64_u *)&g_147eff250 = v56;
            *(uint32_u *)&g_147eff248 = (uint32_t)(v54 >> 4);
            v57 = 0;
            do {
                *(uint64_u *)(v56 + v57) = 0x8080808080808080;
                *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
                v57 = v57 + 144;
            } while (v55 != v57);
            if (!v23) {
                v58 = (uint64_t)(uint32_t)v22 * 144 + (uint64_t)v2;
                v59 = v2;
                do {
                    v60 = 0;
                    do {
                        v61 = v59 + v60;
                        if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b31;
                        v62 = (uint64_t)v59 + (v60 << 3) + 16;
                        v63 = *(uint32_u *)v62;
                        v65 = *(uint32_u *)&g_147eff248 - 1;
                        v64 = *(ptr_u *)&g_147eff250;
                        v66 = (v63 >> 7) & v65;
                        for (;;) {
                            v67 = v64 + v66 * 144;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                            if (v69 != 0) break;
                            v66 = ((uint32_t)v66 + 1) & v65;
                        }
                        v70 = ctz32(v69);
                        *(uint8_t *)(v67 + v70) = (uint8_t)v63 & 0x7f;
                        *(uint64_u *)(v67 + (v70 << 3) + 16) = *(uint64_u *)v62;
                        *(uint8_t *)v61 = 128;
                    continue_b31:
                        v60 = v60 + 1;
                    } while (v60 != 16);
                    v59 = v59 + 144;
                } while ((uint64_t)v59 != v58);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            v22 = *(uint32_u *)&g_147eff248;
            v2 = *(ptr_u *)&g_147eff250;
        }
        v18 = v36 * 144 + (uint64_t)v2;
        *(uint16_u *)(v18 + (v37 << 3) + 20) = 1;
    }
    return v18;
}

void sub_142ef4b00(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147eff250;
    v2 = *(uint32_u *)&g_147eff248;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147eff250;
    }
    *(uint32_u *)&g_147eff24c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff250 = 0;
    *(uint32_u *)&g_147eff248 = 0;
    return;
}
