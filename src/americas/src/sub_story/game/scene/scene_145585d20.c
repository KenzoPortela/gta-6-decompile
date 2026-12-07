#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145585d20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145585d20(void)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v15, v18, v20, v21, v28, v39, v40, v41, v52, v53, v59, v60, v61,
        v63, v65, v67, v69, v70, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98;
    uint32_t v4, v10, v11, v12, v13, v14, v16, v22, v23, v25, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v64,
        v68, v73, v78, v79;
    void *v6, *v66;
    struct s_145585d20_32 *v17;
    uint8_t v19, v24, v74;
    uint128_t v29, v71;
    float v62, v76, v77;
    struct s_145585d20_33 *v72, *v75;
    uint8_t local_91a8[72];
    uint8_t local_9158[34816];

    __chkstk();
    v1 = *(uint64_u *)&g_14ab83ef0;
    *(uint64_u *)&local_91a8[64] = 16;
    v2 = v1 + 31;
    v3 = v2 >> 5;
    *(uint64_u *)local_9158 = 0x8080808080808080;
    *(uint64_u *)&local_9158[8] = 0x8080808080808080;
    *(uint64_u *)&local_9158[2320] = 0x8080808080808080;
    *(uint64_u *)&local_9158[2328] = 0x8080808080808080;
    *(uint64_u *)&local_9158[4640] = 0x8080808080808080;
    *(uint64_u *)&local_9158[4648] = 0x8080808080808080;
    *(uint64_u *)&local_9158[6960] = 0x8080808080808080;
    *(uint64_u *)&local_9158[6968] = 0x8080808080808080;
    *(uint64_u *)&local_9158[9280] = 0x8080808080808080;
    *(uint64_u *)&local_9158[9288] = 0x8080808080808080;
    *(uint64_u *)&local_9158[11600] = 0x8080808080808080;
    *(uint64_u *)&local_9158[11608] = 0x8080808080808080;
    *(uint64_u *)&local_9158[13920] = 0x8080808080808080;
    *(uint64_u *)&local_9158[13928] = 0x8080808080808080;
    *(uint64_u *)&local_9158[16240] = 0x8080808080808080;
    *(uint64_u *)&local_9158[16248] = 0x8080808080808080;
    *(uint64_u *)&local_9158[18560] = 0x8080808080808080;
    *(uint64_u *)&local_9158[18568] = 0x8080808080808080;
    *(uint64_u *)&local_9158[20880] = 0x8080808080808080;
    *(uint64_u *)&local_9158[20888] = 0x8080808080808080;
    *(uint64_u *)&local_9158[23200] = 0x8080808080808080;
    *(uint64_u *)&local_9158[23208] = 0x8080808080808080;
    *(uint64_u *)&local_9158[25520] = 0x8080808080808080;
    *(uint64_u *)&local_9158[25528] = 0x8080808080808080;
    *(uint64_u *)&local_9158[27840] = 0x8080808080808080;
    *(uint64_u *)&local_9158[27848] = 0x8080808080808080;
    *(uint64_u *)&local_9158[30160] = 0x8080808080808080;
    *(uint64_u *)&local_9158[30168] = 0x8080808080808080;
    *(uint64_u *)&local_9158[32480] = 0x8080808080808080;
    *(uint64_u *)&local_9158[32488] = 0x8080808080808080;
    *(uint64_u *)&local_9158[34800] = 0x8080808080808080;
    *(uint64_u *)&local_9158[34808] = 0x8080808080808080;
    if ((uint32_t)(v2 >> 5) == 0) {
        v4 = 256;
        v5 = 16;
    } else {
        v6 = *(ptr_u *)&g_14ab83ed8;
        v7 = 0;
        v8 = v3 & 0xffffffff;
        v5 = 16;
        do {
            v9 = v7 << 2;
            v10 = ctz32(*(uint32_u *)(v6 + v9));
            if (v10 >= 32) goto continue_b3;
            v11 = (uint32_t)v7 << 5;
            v12 = v10;
            v13 = 0xffffffff;
            for (;;) {
                v14 = v12 | v11;
                v15 = *(uint64_u *)&g_14ab83ed0 + (uint64_t)v14 * 592;
                if ((*(uint8_t *)(v15 + 292) & 1) != 0) {
                    if (*(uint32_u *)(v15 + 196) == 1) {
                        if (*(float_u *)&g_14abb32d4 * *(float_u *)(v15 + 468) > *(float_u *)(v15 + 472)) {
                            v16 = *(uint32_u *)(v15 + 144);
                            *(uint64_u *)&local_91a8[56] = v8;
                            *(uint64_u *)&local_91a8[40] = v5;
                            v17 = (struct s_145585d20_32 *)sub_144de7c70(v16);
                            if (v17 == NULL || v17->f0x30_8 != 2) {
                                v5 = *(uint64_u *)&local_91a8[40];
                            } else {
                                v18 = sub_144de7c70(v16);
                                v19 = *(uint64_u *)&g_14ab83ef0 <= v14 ? 255 : v14;
                                v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                                v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                                v22 = (v21 >> 33) ^ v21;
                                v23 = v22 >> 7;
                                v24 = (uint8_t)v22 & 0x7f;
                                v5 = *(uint64_u *)&local_91a8[40];
                                if ((uint32_t)v5 == 0) {
                                    *(uint64_u *)&local_91a8[48] = v18;
                                    __trap("bp");
                                }
                                v25 = v5 - 1;
                                v26 = v23;
                                for (;;) {
                                    v27 = v26 & v25;
                                    v28 = (uint64_t)local_9158 + (uint64_t)v27 * 2320;
                                    v29 = *(uint128_t *)v28;
                                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v30 != 0) {
                                        v31 = (uint16_t)v30;
                                        for (;;) {
                                            v32 = ctz32(v31);
                                            *(uint64_u *)&local_91a8[48] = v18;
                                            if (*(uint64_u *)(v28 + v32 * 144 + 16) == v18) {
                                                v33 = (uint32_t)*(uint64_u *)&local_91a8[40] << 4;
                                                v34 = v32 | (v27 << 4);
                                                if (v34 == v33) {
                                                    v35 = v33;
                                                } else {
                                                    v36 = v34;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v36 >> 4) * 2320 + (v36 & 0xf)))) {
                                                            v35 = v36;
                                                            goto L_b100;
                                                        }
                                                        v37 = v36 + 1;
                                                        v36 = v37;
                                                    } while (v33 != v36);
                                                    v35 = v33;
                                                }
                                            L_b100:
                                                v38 = v35 & 0xf;
                                                v39 = v35 >> 4;
                                                v40 = v38;
                                                v41 = *(uint32_u *)(local_9158 + v39 * 2320 + v38 * 144 + 28);
                                                v5 = *(uint64_u *)&local_91a8[40];
                                                goto break_b24;
                                            }
                                            v18 = *(uint64_u *)&local_91a8[48];
                                            v42 = (v31 - 1) & v31;
                                            if (v42 == 0) {
                                                v5 = *(uint64_u *)&local_91a8[40];
                                                break;
                                            }
                                            v31 = v42;
                                        }
                                    }
                                    v43 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                    if (v43 == 0) goto continue_1455864b5;
                                    v44 = *(uint32_u *)&local_91a8[68];
                                    if (v44 == (uint32_t)v5 * 1392 / 100) {
                                        *(uint64_u *)&local_91a8[48] = v18;
                                        __trap("bp");
                                    }
                                    v45 = ctz32(v43);
                                    v46 = (uint32_t)v5 << 4;
                                    v47 = (v27 << 4) | v45;
                                    *(uint8_t *)(v28 + v45) = v24;
                                    *(uint32_u *)&local_91a8[68] = v44 + 1;
                                    if (v47 == v46) {
                                        v48 = v46;
                                    } else {
                                        v49 = v47;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v49 >> 4) * 2320 + (v49 & 0xf)))) {
                                                v48 = v49;
                                                goto L_b23;
                                            }
                                            v50 = v49 + 1;
                                            v49 = v50;
                                        } while (v46 != v49);
                                        v48 = v46;
                                    }
                                L_b23:
                                    v51 = v48 & 0xf;
                                    v39 = v48 >> 4;
                                    v52 = v51 * 144 + (v39 * 2320 + (uint64_t)local_9158);
                                    *(uint64_u *)(v52 + 16) = v18;
                                    *(uint64_u *)(v52 + 24) = 128;
                                    v40 = v51;
                                    v41 = 0;
                                    break;
                                continue_1455864b5:
                                    v26 = v27 + 1;
                                }
                            break_b24:
                                v6 = *(ptr_u *)&g_14ab83ed8;
                                v53 = v39 * 2320 + (uint64_t)local_9158 + ((uint32_t)(v40 * 9) << 4);
                                *(uint32_u *)(v53 + 28) = v41 + 1;
                                *(uint8_t *)((uint32_t)v41 + v53 + 32) = v19;
                            }
                            v8 = *(uint64_u *)&local_91a8[56];
                        }
                    }
                }
                v54 = v13 & ~((uint32_t)1 << (v12 & 0x1f));
                v55 = ctz32(*(uint32_u *)(v6 + v9) & v54);
                if (v55 > 31) break;
                v12 = v55;
                v13 = v54;
            }
        continue_b3:
            v7 = v7 + 1;
        } while (v7 != v8);
        v56 = (uint32_t)v5 << 4;
        if (v56 == 0) {
            v57 = 0;
            v4 = 0;
            goto L_b29;
        }
        v4 = v56;
    }
    v57 = 0;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v57 >> 4) * 2320 + (v57 & 0xf)))) break;
        v58 = v57 + 1;
        if (v4 == v58) {
            v57 = v4;
            break;
        }
        v57 = v58;
    }
L_b29:
    v59 = (uint64_t)((uint32_t)v5 & 0xfffffff) * 2320;
    v60 = (uint64_t)(v57 >> 4) * 2320 + (v57 & 0xf) * 144;
    if (v60 != v59) {
        v61 = *(uint64_u *)&g_14ab83ed8;
        v62 = *(float_u *)&g_14abb32d4;
        v63 = *(uint64_u *)&g_14ab83ed0;
        v64 = *(uint32_u *)&g_149e494e8;
        v65 = v59 + 16;
        *(uint64_u *)&local_91a8[40] = v5;
        *(uint64_u *)&local_91a8[48] = v61;
        *(uint64_u *)&local_91a8[56] = v63;
        v66 = *(ptr_u *)&local_91a8[48];
        v67 = v60 + 16;
        for (;;) {
            v68 = *(uint32_u *)(local_91a8 + v67 + 92);
            if (v68 != 0) {
                v69 = v67 + (uint64_t)local_9158 + 16;
                v70 = 0;
                v71 = 0;
                v72 = NULL;
                v73 = 0;
                do {
                    v74 = *(uint8_t *)(v69 + v70);
                    v75 = (struct s_145585d20_33 *)((*(uint32_u *)(v66 + ((uint64_t)((uint32_t)v74 >> 5) << 2)) >> ((uint32_t)v74 & 0x1f)) & 1 ? (uint64_t)v74 * 592 + *(uint64_u *)&local_91a8[56] : 0);
                    v76 = v75->f0x1d8_f32;
                    if (v76 > v75->f0x1e0_f32) {
                        v77 = v76 / v75->f0x1d4_f32;
                        v72 = v77 >= as_f32((uint32_t)v71) ? v75 : v72;
                        v73 = v73 + 1;
                        v71 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)!(as_f32((uint32_t)v71) <= v77), 0, 32), v71, (uint128_t)as_u32(v77));
                    }
                    v70 = v70 + 1;
                } while (v68 != v70);
                if (v73 > v64 && v72 != NULL) {
                    v72->f0x1d8_f32 = v62 * v72->f0x1d4_f32;
                }
            }
            v78 = v4;
            if (v57 != v4) {
                v79 = v57 + 1;
                for (;;) {
                    if (v79 >= v4) {
                        if (v79 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_9158 + (uint64_t)(v79 >> 4) * 2320 + (v79 & 0xf)))) {
                        v78 = v79;
                        break;
                    }
                    v79 = v79 + 1;
                }
            }
            v67 = (uint64_t)(v78 >> 4) * 2320 + (v78 & 0xf) * 144 + 16;
            if (v67 == v65) {
                v5 = *(uint64_u *)&local_91a8[40];
                break;
            }
            v57 = v78;
        }
    }
    if ((uint32_t)v5 == 0) {
        return;
    }
    v80 = (uint64_t)(uint32_t)v5 * 2320;
    v81 = 0;
    do {
        v82 = (uint64_t)local_91a8 + v81;
        v83 = v82 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
            *(uint64_u *)(v82 + 104) = 128;
        }
        v84 = v82 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
            *(uint64_u *)(v82 + 248) = 128;
        }
        v85 = v82 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
            *(uint64_u *)(v82 + 392) = 128;
        }
        v86 = v82 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
            *(uint64_u *)(v82 + 536) = 128;
        }
        v87 = v82 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
            *(uint64_u *)(v82 + 680) = 128;
        }
        v88 = v82 + 85;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
            *(uint64_u *)(v82 + 824) = 128;
        }
        v89 = v82 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
            *(uint64_u *)(v82 + 968) = 128;
        }
        v90 = v82 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
            *(uint64_u *)(v82 + 1112) = 128;
        }
        v91 = v82 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
            *(uint64_u *)(v82 + 1256) = 128;
        }
        v92 = v82 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
            *(uint64_u *)(v82 + 1400) = 128;
        }
        v93 = v82 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
            *(uint64_u *)(v82 + 1544) = 128;
        }
        v94 = v82 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
            *(uint64_u *)(v82 + 1688) = 128;
        }
        v95 = v82 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
            *(uint64_u *)(v82 + 1832) = 128;
        }
        v96 = v82 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
            *(uint64_u *)(v82 + 1976) = 128;
        }
        v97 = v82 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
            *(uint64_u *)(v82 + 2120) = 128;
        }
        v98 = v82 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
            *(uint64_u *)(v82 + 2264) = 128;
        }
        v81 = v81 + 2320;
    } while (v80 != v81);
    return;
}
