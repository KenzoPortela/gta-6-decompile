#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408768c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"

void sub_1408768c0(struct s_1408768c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1476611f8;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_147661200;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (v16 << 4)) != v3) goto continue_1408769d0;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_1408769d0:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_1476611fc;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(v11 + v25) = v9;
                *(uint32_u *)&g_1476611fc = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b20;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b20:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_141e67ed0(v2 << 1);
    }
    return;
}
