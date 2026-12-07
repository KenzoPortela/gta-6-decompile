#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141556280.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_143b60670.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_141556280(uint64_t a1, void *a2, struct s_141556280_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_141556280_32 *v1;
    struct s_143b60c40_2 *v2;
    uint64_t v3, v8, v9, v13, v15, v20, v21, v25, v26, v27, v28, v29, v31, v32, v33, v37, v46, v48, v49,
        v50, v51, v52, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79;
    uint32_t v4, v5, v6, v7, v10, v11, v12, v16, v17, v18, v19, v23, v24, v30, v35, v36, v38, v39, v40,
        v41, v43, v44, v45, v53, v54, v55, v56, v58, v59;
    struct s_143b61700_1 *v14;
    uint128_t v22, v34;
    bool v42, v57, v60;
    void *v47;
    uint8_t local_9a8[80];
    uint8_t local_958[8];
    uint8_t local_948[2176];

    v1 = (struct s_141556280_32 *)a5;
    *(uint64_u *)&local_9a8[48] = a4;
    *(uint64_u *)&local_9a8[56] = a1;
    if (a3 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_143b60c40_2 *)sub_144f93d60(a3->f0x24_32, a3->f0x28_64, 193);
    }
    *(uint64_u *)local_958 = 16;
    *(uint64_u *)local_948 = 0x8080808080808080;
    *(uint64_u *)&local_948[8] = 0x8080808080808080;
    *(uint64_u *)&local_948[144] = 0x8080808080808080;
    *(uint64_u *)&local_948[152] = 0x8080808080808080;
    *(uint64_u *)&local_948[288] = 0x8080808080808080;
    *(uint64_u *)&local_948[296] = 0x8080808080808080;
    *(uint64_u *)&local_948[432] = 0x8080808080808080;
    *(uint64_u *)&local_948[440] = 0x8080808080808080;
    *(uint64_u *)&local_948[576] = 0x8080808080808080;
    *(uint64_u *)&local_948[584] = 0x8080808080808080;
    *(uint64_u *)&local_948[720] = 0x8080808080808080;
    *(uint64_u *)&local_948[728] = 0x8080808080808080;
    *(uint64_u *)&local_948[864] = 0x8080808080808080;
    *(uint64_u *)&local_948[872] = 0x8080808080808080;
    *(uint64_u *)&local_948[1008] = 0x8080808080808080;
    *(uint64_u *)&local_948[1016] = 0x8080808080808080;
    *(uint64_u *)&local_948[1152] = 0x8080808080808080;
    *(uint64_u *)&local_948[1160] = 0x8080808080808080;
    *(uint64_u *)&local_948[1296] = 0x8080808080808080;
    *(uint64_u *)&local_948[1304] = 0x8080808080808080;
    *(uint64_u *)&local_948[1440] = 0x8080808080808080;
    *(uint64_u *)&local_948[1448] = 0x8080808080808080;
    *(uint64_u *)&local_948[1584] = 0x8080808080808080;
    *(uint64_u *)&local_948[1592] = 0x8080808080808080;
    *(uint64_u *)&local_948[1728] = 0x8080808080808080;
    *(uint64_u *)&local_948[1736] = 0x8080808080808080;
    *(uint64_u *)&local_948[1872] = 0x8080808080808080;
    *(uint64_u *)&local_948[1880] = 0x8080808080808080;
    *(uint64_u *)&local_948[2016] = 0x8080808080808080;
    *(uint64_u *)&local_948[2024] = 0x8080808080808080;
    *(uint64_u *)&local_948[2160] = 0x8080808080808080;
    *(uint64_u *)&local_948[2168] = 0x8080808080808080;
    sub_143b60c40(local_958, a2, v2, v1, 0);
    if (v1 != NULL) {
        v3 = sub_143b614c0(v1->f0x4_32, v1->f0x8_64, local_958, *(uint64_u *)&local_9a8[48]);
        *(uint64_u *)&local_9a8[64] = v3;
        if (v3 != 0) {
            v4 = *(uint32_u *)local_958;
            v5 = v4 << 4;
            *(uint32_u *)&local_9a8[40] = v5;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                    v7 = v6 + 1;
                    if (v5 == v7) {
                        v6 = v5;
                        break;
                    }
                    v6 = v7;
                }
            }
            v8 = (uint64_t)v5 * 9;
            v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
            v10 = *(uint32_u *)&local_9a8[40];
            if (v9 != v8) {
                v11 = *(uint32_u *)&local_958[4];
                v12 = v4 - 1;
                *(uint64_u *)&local_9a8[72] = v8 + 16;
                *(uint32_u *)&local_9a8[44] = v11;
                v13 = v9 + 16;
                do {
                    v14 = *(ptr_u *)(local_9a8 + v13 + 96);
                    if (v14 != NULL) {
                        v15 = sub_143b61700(*(uint64_u *)&local_9a8[64], v14);
                        v10 = *(uint32_u *)&local_9a8[40];
                        if ((uint8_t)v15 != 0) goto L_b15;
                    }
                    if (v6 != v10) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                            v16 = v6 + 1;
                            if (v10 == v16) {
                                v6 = v10;
                                break;
                            }
                            v6 = v16;
                        }
                    }
                    v17 = v6 >> 4;
                    v18 = v17;
                    v19 = v6 & 0xf;
                    for (;;) {
                        v20 = v17;
                        v21 = (uint64_t)local_948 + v20 * 144;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (v17 != v18) {
                            if (v24 == 0) break;
                            v25 = 0;
                            for (;;) {
                                v26 = v21 + (v25 << 3) + 16;
                                v27 = *(uint64_u *)v26;
                                v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                                v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                                v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & v12;
                                if (v18 - v30 + (v18 < v30 ? v4 : 0) <= (v17 < v30 ? v4 : 0) + (v17 - v30)) break;
                                v25 = v25 + 1;
                                if (v24 == v25) {
                                    v31 = v24;
                                    goto L_b36;
                                }
                            }
                            v32 = v19;
                            v33 = (uint64_t)v18 * 144 + (uint64_t)local_948;
                            *(uint8_t *)(v32 + v33) = *(uint8_t *)(v21 + v25);
                            *(uint64_u *)(v33 + (v32 << 3) + 16) = *(uint64_u *)v26;
                            v34 = *(uint128_t *)v21;
                            v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                            v31 = v35 == 0 ? 16 : ctz32(v35);
                        } else {
                            v31 = v24;
                            v25 = v19;
                        }
                        v36 = v31 - 1;
                        if (v36 != (uint32_t)v25) {
                            v37 = (uint32_t)v25;
                            *(uint8_t *)(v21 + v37) = *(uint8_t *)(v21 + v36);
                            *(uint64_u *)(v21 + (v37 << 3) + 16) = *(uint64_u *)(v21 + ((uint64_t)v36 << 3) + 16);
                            v18 = v20;
                            v19 = v36;
                        } else {
                            v18 = v20;
                            v19 = v25;
                        }
                    L_b36:
                        if ((uint32_t)v31 != 16) break;
                        v17 = (v17 + 1) & v12;
                    }
                    v38 = *(uint32_u *)&local_9a8[40];
                    *(uint8_t *)(local_948 + (uint64_t)v18 * 144 + v19) = 128;
                    v39 = *(uint32_u *)&local_9a8[44] - 1;
                    *(uint32_u *)&local_9a8[44] = v39;
                    *(uint32_u *)&local_958[4] = v39;
                    v40 = v6;
                    v41 = v38;
                    for (;;) {
                        if (v40 == v41) {
                            v10 = v38;
                            v6 = v10;
                            goto continue_b42;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) {
                            v10 = v38;
                            break;
                        }
                        v41 = v6 + 1;
                        v40 = v38;
                        v6 = v41;
                    }
                L_b15:
                    v42 = v6 == v10;
                    while (!v42) {
                        for (;;) {
                            v43 = v6 + 1;
                            if (v43 >= v10) {
                                v42 = v43 == v10;
                                v6 = v43;
                                break;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) {
                                v6 = v43;
                                goto continue_b42;
                            }
                            v6 = v43;
                        }
                    }
                    v6 = v10;
                continue_b42:
                    v13 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16;
                } while (v13 != *(uint64_u *)&local_9a8[72]);
            }
        }
    }
    v44 = *(uint32_u *)&local_958[4];
    if ((int32_t)v44 < 1) {
        v45 = 0;
        v46 = *(uint32_u *)local_958;
    } else {
        v47 = *(ptr_u *)&local_9a8[48];
        if (v47 == NULL) {
            v48 = *(uint64_u *)&g_146df5b88;
            v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
            *(uint64_u *)&g_146df5b88 = v49;
            v50 = f32_to_i32_trunc((float)(int32_t)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v49 & 0x7fff));
        } else {
            v51 = *(uint64_u *)v47;
            v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
            *(uint64_u *)v47 = v52;
            v50 = ((uint32_t)v52 & 0x7fffffff) % v44;
        }
        v53 = *(uint32_u *)local_958;
        v54 = v53 << 4;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v55 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) break;
                v56 = v55 + 1;
                if (v54 == v56) {
                    v55 = v54;
                    break;
                }
                v55 = v56;
            }
        }
        v57 = (uint32_t)v50 == 0;
        if ((int32_t)v50 < 0) {
            for (;;) {
                v58 = v55 - 1;
                if (v55 != 0) {
                    if (sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) {
                        v55 = v58;
                        continue;
                    }
                    v55 = v58;
                }
                if ((uint32_t)v50 == -1) break;
                v50 = (uint32_t)v50 + 1;
            }
        } else if (!v57) {
            v59 = v55;
            for (;;) {
                if (v59 == v54) {
                    v55 = v54;
                    goto continue_b65;
                }
                v55 = v59 + 1;
                for (;;) {
                    v60 = v55 == v54;
                    if (v55 >= v54) {
                        if (v60) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_948 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) goto continue_b65;
                    v55 = v55 + 1;
                }
                v55 = v54;
            continue_b65:
                if ((int32_t)v50 > 1) {
                    v59 = v55;
                    v50 = (uint32_t)(v50 - 1);
                } else {
                    break;
                }
            }
        }
        v45 = *(uint32_u *)*(uint64_u *)(local_948 + (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 16);
        v46 = v53;
    }
    *(uint32_u *)*(uint64_u *)&local_9a8[56] = v45;
    if ((uint32_t)v46 == 0) {
        return v46;
    }
    v61 = (uint32_t)v46;
    v46 = (v61 << 4) + (v61 << 7);
    v62 = 0;
    do {
        v63 = (uint64_t)local_9a8 + v62;
        v64 = v63 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v63 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v63 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v63 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v63 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v63 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v63 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v63 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v63 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v63 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v63 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v63 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v63 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v63 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v63 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = v63 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v62 = v62 + 144;
    } while (v46 != v62);
    return v46;
}
