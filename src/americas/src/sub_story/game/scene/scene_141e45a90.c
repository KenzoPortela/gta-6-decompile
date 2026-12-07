#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49510.h"

void *sub_141e45a90(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    uint8_t v5;
    void *v7, *v10, *v13;
    uint128_t v11;
    uint64_t v19, v31, v32;

    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_14a4a1470;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_14a4a1478;
            v8 = v6 - 1;
            v9 = v4 & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 336;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 20) == (uint32_t)a1) {
                            v16 = v6 << 4;
                            v17 = v15 | (v9 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                                v19 = v18 >> 4;
                                return v7 + v19 * 336 + (uint64_t)(v18 & 0xf) * 20 + 20;
                            }
                            v20 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 336 + (v20 & 0xf)))) {
                                    v18 = v20;
                                    v19 = v18 >> 4;
                                    return v7 + v19 * 336 + (uint64_t)(v18 & 0xf) * 20 + 20;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v16 != v20);
                            v18 = v16;
                            v19 = v18 >> 4;
                            return v7 + v19 * 336 + (uint64_t)(v18 & 0xf) * 20 + 20;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v24 = *(uint32_u *)&g_14a4a1474;
            if (v24 == v6 * 1392 / 100) {
                v25 = v24;
                goto continue_b16;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v10 + v26) = v5;
            *(uint32_u *)&g_14a4a1474 = *(uint32_u *)&g_14a4a1474 + 1;
            v27 = (v9 << 4) | v26;
            v7 = *(ptr_u *)&g_14a4a1478;
            v28 = *(uint32_u *)&g_14a4a1470 << 4;
            if (v27 == v28) {
                v29 = v27;
            } else {
                v29 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v29 >> 4) * 336 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            v31 = v29 & 0xf;
            v19 = v29 >> 4;
            v32 = v19 * 336 + (uint64_t)v7 + v31 * 20;
            *(uint32_u *)(v32 + 16) = a1;
            *(uint64_u *)(v32 + 20) = 0xffffffffffffffff;
            *(uint32_u *)(v32 + 28) = 0x1ffff;
            *(uint8_t *)(v32 + 32) = 0;
            break;
        }
        v25 = 0;
    continue_b16:
        sub_145c49510(v25 << 1);
        a1 = (uint32_t)a1;
    }
    return v7 + v19 * 336 + v31 * 20 + 20;
}
