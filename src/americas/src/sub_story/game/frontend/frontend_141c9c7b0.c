#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"

void sub_141c9c7b0(struct s_141c9c7b0_0 *a1)
{
    void *v1, *v10, *v13, *v16, *v27;
    struct s_141c9c7b0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v28, v29,
        v30;
    uint8_t v11;
    uint128_t v14;
    uint64_t v22, v31;

    *(ptr_u *)&g_1487663b0 = (void *)&g_1487663c0;
    *(uint64_u *)&g_1487663a0 = 4;
    *(uint64_u *)&g_1487663c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487663c0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487664d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487664d0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487665e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487665e0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487666f0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487666f0 + 8) = 0x8080808080808080;
    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_141c9c7b0_32 *)a1->f0x0_64;
    v3 = (uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 4);
    if (v3 > 55) {
        sub_143503790(v3);
        v2 = (struct s_141c9c7b0_32 *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    do {
        v4 = *(uint32_u *)&g_1487663a0;
        if (v4 == 0) {
            __trap("bp");
        }
        v5 = v2->f0x0_32;
        v6 = v4 - 1;
        v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = *(ptr_u *)&g_1487663b0;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = (v9 >> 7) & v6;
        for (;;) {
            v13 = v10 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 4)) == v5) {
                        v19 = v4 << 4;
                        v20 = v18 | (v12 << 4);
                        if (v20 == v19) goto continue_b11;
                        v21 = v19 - 1;
                        v22 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v22 >> 4) * 272 + ((uint32_t)v22 & 0xf)))) goto continue_b11;
                            if (v21 == (uint32_t)v22) goto continue_b11;
                            v22 = (uint32_t)(v22 + 1);
                        }
                    }
                    v23 = (v17 - 1) & v17;
                    if (v23 == 0) break;
                    v17 = v23;
                }
            }
            v24 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v24 == 0) goto continue_141c9c9cd;
            if (*(uint32_u *)&g_1487663a4 == v4 * 1392 / 100) break;
            v25 = ctz32(v24);
            *(uint8_t *)(v13 + v25) = v11;
            *(uint32_u *)&g_1487663a4 = *(uint32_u *)&g_1487663a4 + 1;
            v26 = (v12 << 4) | v25;
            v27 = *(ptr_u *)&g_1487663b0;
            v28 = *(uint32_u *)&g_1487663a0 << 4;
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
            v31 = ((v29 & 0xf) << 4) + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 272);
            *(uint32_u *)(v31 + 16) = v2->f0x0_32;
            *(uint64_u *)(v31 + 24) = v2->f0x8_64;
            goto continue_b11;
        continue_141c9c9cd:
            v12 = (v12 + 1) & v6;
        }
        __trap("bp");
    continue_b11:
        v2 = (void *)v2 + 16;
    } while (v2 != v1);
    return;
}
