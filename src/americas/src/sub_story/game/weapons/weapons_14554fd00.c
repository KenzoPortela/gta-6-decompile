#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14554fd00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82c80.h"
#include "americas/src/sub_story/game/peds/peds_141fab100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14554fd00(struct s_14554fd00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint64_t v3, v5, v7, v32, v33;
    void *v6, *v12, *v15;
    uint8_t v9;
    uint128_t v13;

    for (;;) {
        v1 = *(uint32_u *)&g_1478a9988;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1478a9990;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = v6 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (uint64_t)v17 * 24) == v3) {
                            v18 = v1 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b22;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b22:
                            a1->f0x8_32 = v18;
                            a1->f0xc_32 = v20;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v23 = (v16 - 1) & v16;
                        if (v23 == 0) break;
                        v16 = v23;
                    }
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v10 = v11 + 1;
            }
            v25 = *(uint32_u *)&g_1478a998c;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v1 << 4;
                *(uint8_t *)(v12 + v26) = v9;
                *(uint32_u *)&g_1478a998c = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b14;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b14:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                v32 = (uint64_t)(v29 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v29 & 0xf) * 24;
                *(uint64_u *)(v32 + 16) = *(uint64_u *)a2;
                *(uint64_u *)(v32 + 24) = *(uint64_u *)a3;
                v33 = sub_144d9c160(4);
                if (v33 != 0) {
                    *(uint32_u *)v33 = 0;
                }
                *(uint64_u *)(v32 + 32) = v33;
                return;
            }
            v2 = v25;
        }
        sub_141d82c80(v2 << 1);
    }
}
