#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145576a50.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0340.h"

void sub_145576a50(void)
{
    uint32_t v1, v23, v24, v27, v30, v32, v33, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v34, *v37, *v44;
    uint64_t v3, v4, v21, v22, v25, v28, v29, v48;
    uint8_t v31;
    uint128_t v35;

    v1 = *(uint32_u *)&g_1484ce090;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1484ce098;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = v2 + v4;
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
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1484ce094 = 0;
    v21 = 0;
    do {
        v22 = v21 * 336 + (uint64_t)g_1484c58f0;
        if (*(uint64_u *)v22 == 0) goto L_b43;
        for (;;) {
            v23 = *(uint32_u *)&g_1484ce090;
            if (v23 == 0) {
                v24 = 0;
            } else {
                v25 = *(uint64_u *)v22;
                v26 = *(ptr_u *)&g_1484ce098;
                v27 = v23 - 1;
                v28 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
                v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                v30 = (v29 >> 33) ^ v29;
                v31 = (uint8_t)v30 & 0x7f;
                v32 = v30 >> 7;
                for (;;) {
                    v33 = v32 & v27;
                    v34 = v26 + (uint64_t)v33 * 272;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = v34 + 16;
                        v38 = (uint16_t)v36;
                        do {
                            if (*(uint64_u *)(v37 + (ctz32(v38) << 4)) == v25) goto L_b43;
                            v39 = (v38 - 1) & v38;
                            v38 = v39;
                        } while (v38 != 0);
                    }
                    v40 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    if (v40 == 0) goto continue_145576cfc;
                    v41 = *(uint32_u *)&g_1484ce094;
                    if (v41 == v23 * 1392 / 100) {
                        v24 = v41;
                        break;
                    }
                    v42 = ctz32(v40);
                    *(uint8_t *)(v34 + v42) = v31;
                    *(uint32_u *)&g_1484ce094 = *(uint32_u *)&g_1484ce094 + 1;
                    v43 = (v33 << 4) | v42;
                    v44 = *(ptr_u *)&g_1484ce098;
                    v45 = *(uint32_u *)&g_1484ce090 << 4;
                    if (v43 == v45) {
                        v46 = v43;
                    } else {
                        v46 = v43;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                            v47 = v46 + 1;
                            if (v45 == v47) {
                                v46 = v45;
                                break;
                            }
                            v46 = v47;
                        }
                    }
                    v48 = ((v46 & 0xf) << 4) + ((uint64_t)v44 + (uint64_t)(v46 >> 4) * 272);
                    *(uint64_u *)(v48 + 16) = *(uint64_u *)v22;
                    *(uint32_u *)(v48 + 24) = v21;
                    goto L_b43;
                continue_145576cfc:
                    v32 = v33 + 1;
                }
            }
            sub_141ca0600(&g_1484ce090, v24 << 1);
        }
    L_b43:
        v21 = v21 + 1;
    } while (v21 != 84);
    return;
}
