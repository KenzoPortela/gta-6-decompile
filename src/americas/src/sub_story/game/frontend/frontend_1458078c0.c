#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458078c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1458078c0(struct s_1458078c0_0 *a1, struct s_1458078c0_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27;
    uint64_t v2;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = ((uint32_t)v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v10 + (v12 << 4)) == v2) {
                            v13 = v1 << 4;
                            v14 = v12 | (v6 << 4);
                            if (v14 == v13) {
                                v15 = v13;
                            } else {
                                v16 = v14;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                        v15 = v16;
                                        goto L_b22;
                                    }
                                    v17 = v16 + 1;
                                    v16 = v17;
                                } while (v13 != v16);
                                v15 = v13;
                            }
                        L_b22:
                            a2->f0x8_32 = v13;
                            a2->f0xc_32 = v15;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v18 = (v11 - 1) & v11;
                        if (v18 == 0) break;
                        v11 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (v20 == v1 * 1392 / 100) {
                v21 = v20;
                goto continue_b17;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b17:
        sub_144fd9ff0(a1, v21 << 1);
    }
    return;
}
