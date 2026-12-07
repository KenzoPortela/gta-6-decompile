#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16590.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"

void sub_141b16590(struct s_141b16590_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint8_t v2;
    void *v4, *v7;
    uint128_t v8;
    uint64_t v15, v16;

    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v3 = a1->f0x118_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x120_64;
            v5 = v3 - 1;
            v6 = v1 & v5;
            for (;;) {
                v7 = v4 + (uint64_t)v6 * 144;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_141b16610;
                        v12 = v3 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                            v15 = v14 >> 4;
                            v16 = v14 & 0xf;
                            *(uint32_u *)(v4 + v15 * 144 + (v16 << 3) + 20) = a3;
                            return;
                        }
                        v17 = v13;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                v14 = v17;
                                v15 = v14 >> 4;
                                v16 = v14 & 0xf;
                                *(uint32_u *)(v4 + v15 * 144 + (v16 << 3) + 20) = a3;
                                return;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v12 != v17);
                        v14 = v12;
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        *(uint32_u *)(v4 + v15 * 144 + (v16 << 3) + 20) = a3;
                        return;
                    continue_141b16610:
                        v19 = (v10 - 1) & v10;
                        v10 = v19;
                    } while (v10 != 0);
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            v21 = a1->f0x11c_32;
            if (v21 == v3 * 1392 / 100) {
                v22 = v21;
                goto continue_b12;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v7 + v23) = v2;
            a1->f0x11c_32 = a1->f0x11c_32 + 1;
            v24 = (v6 << 4) | v23;
            v4 = (void *)a1->f0x120_64;
            v25 = a1->f0x118_32 << 4;
            if (v24 == v25) {
                v26 = v24;
            } else {
                v26 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v16 = v26 & 0xf;
            v15 = v26 >> 4;
            *(uint32_u *)(v4 + v15 * 144 + (v16 << 3) + 16) = a2;
            break;
        }
        v22 = 0;
    continue_b12:
        sub_142a5c820((void *)a1 + 280, v22 << 1);
    }
    *(uint32_u *)(v4 + v15 * 144 + (v16 << 3) + 20) = a3;
    return;
}
