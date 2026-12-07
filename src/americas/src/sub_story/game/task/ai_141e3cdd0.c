#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c442d0.h"

void *sub_141e3cdd0(struct s_141e3cdd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v19, v30;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31;
    uint8_t v6;
    void *v8, *v11;
    uint128_t v12;

    v1 = sub_1412f64c0(a2);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0xe8_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0xf0_64;
            v9 = v7 - 1;
            v10 = v5 & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != (uint32_t)v1) goto continue_141e3ceed;
                        v16 = v7 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return v8 + v19 * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20;
                        }
                        v20 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return v8 + v19 * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return v8 + v19 * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20;
                    continue_141e3ceed:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v24 = a1->f0xec_32;
            if (v24 == v7 * 1392 / 100) {
                v25 = v24;
                goto continue_b13;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v6;
            a1->f0xec_32 = a1->f0xec_32 + 1;
            v27 = (v10 << 4) | v26;
            v8 = (void *)a1->f0xf0_64;
            v28 = a1->f0xe8_32 << 4;
            if (v27 == v28) {
                v29 = v27;
                v30 = v29 & 0xf;
                v19 = v29 >> 4;
                *(uint32_u *)(v8 + v19 * 144 + (v30 << 3) + 16) = v1;
                return v8 + v19 * 144 + (v30 << 3) + 20;
            }
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                    v30 = v29 & 0xf;
                    v19 = v29 >> 4;
                    *(uint32_u *)(v8 + v19 * 144 + (v30 << 3) + 16) = v1;
                    return v8 + v19 * 144 + (v30 << 3) + 20;
                }
                v31 = v29 + 1;
                v29 = v31;
            } while (v28 != v29);
            v29 = v28;
            v30 = v29 & 0xf;
            v19 = v29 >> 4;
            *(uint32_u *)(v8 + v19 * 144 + (v30 << 3) + 16) = v1;
            return v8 + v19 * 144 + (v30 << 3) + 20;
        }
        v25 = 0;
    continue_b13:
        sub_145c442d0((void *)a1 + 232, v25 << 1);
        v1 = (uint32_t)v1;
    }
}
