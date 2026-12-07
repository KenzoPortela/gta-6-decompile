#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e45870.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/task/ai_141e3cdd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49390.h"

void *sub_141e45870(struct s_141e45870_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v20;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    uint8_t v6;
    void *v8, *v11, *v14, *v22;
    uint128_t v12;

    v1 = sub_1412f64c0(a2);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0xd8_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0xe0_64;
            v9 = v7 - 1;
            v10 = v5 & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (v16 << 4)) != (uint32_t)v1) goto continue_141e459b0;
                        v17 = v7 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                            v20 = v19 >> 4;
                            v21 = v19 & 0xf;
                            v22 = v8 + v20 * 272;
                            *(ptr_u *)(v22 + (v21 << 4) + 24) = a3;
                            return v22;
                        }
                        v23 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                v19 = v23;
                                v20 = v19 >> 4;
                                v21 = v19 & 0xf;
                                v22 = v8 + v20 * 272;
                                *(ptr_u *)(v22 + (v21 << 4) + 24) = a3;
                                return v22;
                            }
                            v24 = v23 + 1;
                            v23 = v24;
                        } while (v17 != v23);
                        v19 = v17;
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        v22 = v8 + v20 * 272;
                        *(ptr_u *)(v22 + (v21 << 4) + 24) = a3;
                        return v22;
                    continue_141e459b0:
                        v25 = (v15 - 1) & v15;
                        v15 = v25;
                    } while (v15 != 0);
                }
                v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v26 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v27 = a1->f0xdc_32;
            if (v27 == v7 * 1392 / 100) {
                v28 = v27;
                goto continue_b13;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v11 + v29) = v6;
            a1->f0xdc_32 = a1->f0xdc_32 + 1;
            v30 = (v10 << 4) | v29;
            v8 = (void *)a1->f0xe0_64;
            v31 = a1->f0xd8_32 << 4;
            if (v30 == v31) {
                v32 = v30;
            } else {
                v32 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                    v33 = v32 + 1;
                    if (v31 == v33) {
                        v32 = v31;
                        break;
                    }
                    v32 = v33;
                }
            }
            v34 = v32 & 0xf;
            v20 = v32 >> 4;
            *(uint32_u *)(v8 + v20 * 272 + (v34 << 4) + 16) = v1;
            v21 = v34;
            break;
        }
        v28 = 0;
    continue_b13:
        sub_145c49390((void *)a1 + 216, v28 << 1);
        v1 = (uint32_t)v1;
    }
    v22 = v8 + v20 * 272;
    *(ptr_u *)(v22 + (v21 << 4) + 24) = a3;
    return v22;
}
