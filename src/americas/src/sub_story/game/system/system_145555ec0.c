#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145555ec0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/system/system_141e67ed0.h"

void sub_145555ec0(struct s_145555ec0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint64_t v3, v5, v7, v32;
    void *v6, *v12, *v15;
    uint8_t v9;
    uint128_t v13;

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
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = v6 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v15 + (v17 << 4)) != v3) goto continue_145555fcd;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b10;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b10:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_145555fcd:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v10 = v11 + 1;
            }
            v25 = *(uint32_u *)&g_1476611fc;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v1 << 4;
                *(uint8_t *)(v12 + v26) = v9;
                *(uint32_u *)&g_1476611fc = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b20;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b20:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                v32 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v6);
                *(uint64_u *)(v32 + 16) = *(uint64_u *)a2;
                *(uint16_u *)(v32 + 24) = 0;
                break;
            }
            v2 = v25;
        }
        sub_141e67ed0(v2 << 1);
    }
    return;
}
