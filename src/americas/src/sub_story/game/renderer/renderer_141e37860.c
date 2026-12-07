#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3fe90.h"

void sub_141e37860(struct s_141e37860_0 *a1, struct s_141e37860_1 *a2)
{
    uint32_t v1, v2, v5, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v3;
    void *v4, *v8, *v11;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd79b0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a2->f0x10_64;
            v4 = *(ptr_u *)&g_147bd79b8;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 1168;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v11 + (uint64_t)v13 * 72 + 16) != v3) goto continue_141e3794e;
                        v14 = v1 << 4;
                        v15 = v13 | (v7 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 1168 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b10;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b10:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_141e3794e:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147bd79b4;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = v1 << 4;
                *(uint8_t *)(v8 + v22) = v6;
                *(uint32_u *)&g_147bd79b4 = v21 + 1;
                v24 = (v7 << 4) | v22;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 1168 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b21;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v21;
        }
        sub_145c3fe90(v2 << 1);
    }
    return;
}
