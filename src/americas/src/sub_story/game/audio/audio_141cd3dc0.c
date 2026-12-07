#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3dc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_145a292e0.h"

void sub_141cd3dc0(struct s_141cd3dc0_0 *a1, struct s_141cd3dc0_1 *a2, struct s_141cd3dc0_2 *a3)
{
    uint32_t v1, v2, v3, v5, v9, v10, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v34, v35;
    void *v4, *v13, *v18, *v32;
    uint8_t v6;
    uint64_t v7, v12;
    uint128_t v8, v11, v14;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x4_32;
            v3 = a3->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = (uint8_t)v2 & 0x7f;
            v7 = (v2 >> 7) & v5;
            if ((v3 | v2) == 0) {
                v8 = *(uint128_t *)(v4 + v7 * 400);
                v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                v10 = v7;
                while (v9 == 0) {
                    v7 = (v10 + 1) & v5;
                    v11 = *(uint128_t *)(v4 + v7 * 400);
                    v9 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                    v10 = v7;
                }
                v12 = v7;
                v7 = v10;
            } else {
                for (;;) {
                    v12 = (uint32_t)v7;
                    v13 = v4 + v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            local_50 = (uint64_t)a1;
                            v17 = ctz32(v16);
                            local_48 = (uint64_t)a3;
                            v18 = v13 + (uint64_t)v17 * 24;
                            v19 = *(uint32_u *)(v18 + 16);
                            v20 = *(uint32_u *)(v18 + 20);
                            if ((v19 | v20) != 0 && ((v20 ^ v2) | (v19 ^ v3)) == 0) {
                                v21 = v1 << 4;
                                v22 = v17 | ((uint32_t)v7 << 4);
                                if (v22 != v21) {
                                    v23 = v22;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                            v24 = v23;
                                            goto L_b25;
                                        }
                                        v25 = v23 + 1;
                                        v23 = v25;
                                    } while (v21 != v23);
                                    v24 = v21;
                                } else {
                                    v24 = v21;
                                }
                            L_b25:
                                a2->f0x8_32 = v21;
                                a2->f0xc_32 = v24;
                                a2->f0x10_8 = 0;
                                a2->f0x0_64 = (uint64_t)v4;
                                return;
                            }
                            v26 = (v16 - 1) & v16;
                            if (v26 == 0) break;
                            v16 = v26;
                        }
                    }
                    v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v27 != 0) {
                        v9 = v27;
                        break;
                    }
                    v7 = ((uint32_t)v7 + 1) & v5;
                }
            }
            v28 = a1->f0x4_32;
            if (v28 == v1 * 1392 / 100) {
                v29 = v28;
                goto continue_b2;
            }
            v30 = ctz32(v9);
            *(uint8_t *)(v4 + v12 * 400 + v30) = v6;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v31 = ((uint32_t)v7 << 4) | v30;
            v32 = (void *)a1->f0x8_64;
            v33 = a1->f0x0_32 << 4;
            if (v31 == v33) {
                v34 = v31;
            } else {
                v34 = v31;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            a2->f0x0_64 = (uint64_t)v32;
            a2->f0x8_32 = v33;
            a2->f0xc_32 = v34;
            a2->f0x10_8 = 1;
            break;
        }
        v29 = 0;
    continue_b2:
        sub_145a292e0(a1, v29 << 1);
    }
    return;
}
