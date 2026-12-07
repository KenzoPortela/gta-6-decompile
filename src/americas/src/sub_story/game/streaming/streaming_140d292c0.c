#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d292c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213a810.h"

void sub_140d292c0(struct s_140d292c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v31, v33, v34, v35;
    void *v3, *v12, *v32;
    uint8_t v8;
    uint64_t v10, v11;
    uint128_t v13, v26, v27;

    for (;;) {
        v1 = *(uint32_u *)&g_14a15abe0;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2;
            v3 = *(ptr_u *)&g_14a15abe8;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = v1 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            if ((~v2 & 0x7fff) != 0) {
                v10 = v9;
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = v3 + v11 * 80;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        for (;;) {
                            v16 = ctz32(v15);
                            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16);
                            if (((v17 != v2) | ((~v17 & 0x7fff) == 0)) == 0) {
                                v18 = v1 << 4;
                                v19 = v16 | ((uint32_t)v10 << 4);
                                if (v19 != v18) {
                                    v20 = v19;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) {
                                            v21 = v20;
                                            goto L_b25;
                                        }
                                        v22 = v20 + 1;
                                        v20 = v22;
                                    } while (v18 != v20);
                                    v21 = v18;
                                } else {
                                    v21 = v18;
                                }
                            L_b25:
                                a1->f0x8_32 = v18;
                                a1->f0xc_32 = v21;
                                a1->f0x10_8 = 0;
                                a1->f0x0_64 = (uint64_t)v3;
                                return;
                            }
                            v23 = (v15 - 1) & v15;
                            if (v23 == 0) break;
                            v15 = v23;
                        }
                    }
                    v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v7;
                }
            } else {
                v26 = *(uint128_t *)(v3 + v9 * 80);
                v25 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                v10 = v9;
                v11 = v9;
                while (v25 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v7;
                    v27 = *(uint128_t *)(v3 + v10 * 80);
                    v25 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v11 = v10;
                }
            }
            v28 = *(uint32_u *)&g_14a15abe4;
            if (v28 == v1 * 1392 / 100) {
                v29 = v28;
                goto continue_b21;
            }
            v30 = ctz32(v25);
            *(uint8_t *)(v3 + v11 * 80 + v30) = v8;
            *(uint32_u *)&g_14a15abe4 = *(uint32_u *)&g_14a15abe4 + 1;
            v31 = ((uint32_t)v10 << 4) | v30;
            v32 = *(ptr_u *)&g_14a15abe8;
            v33 = *(uint32_u *)&g_14a15abe0 << 4;
            if (v31 == v33) {
                v34 = v31;
            } else {
                v34 = v31;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 80 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            a1->f0x0_64 = (uint64_t)v32;
            a1->f0x8_32 = v33;
            a1->f0xc_32 = v34;
            a1->f0x10_8 = 1;
            break;
        }
        v29 = 0;
    continue_b21:
        sub_14213a810(v29 << 1);
    }
    return;
}
