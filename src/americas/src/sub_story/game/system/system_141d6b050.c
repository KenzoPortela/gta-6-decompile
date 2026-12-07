#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6b050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"

void sub_141d6b050(struct s_141d6b050_0 *a1, struct s_141d6b050_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    uint8_t v3, v9;
    void *v8, *v11, *v14, *v27;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint8_t *)a3;
            v4 = v1 - 1;
            v5 = (uint32_t)v3 * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint8_t *)(v14 + (v16 << 4)) == v3) {
                            v17 = v1 << 4;
                            v18 = v16 | (v10 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b22;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b22:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v11 + v25) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v10 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_145b50430(a1, v2 << 1);
    }
    return;
}
