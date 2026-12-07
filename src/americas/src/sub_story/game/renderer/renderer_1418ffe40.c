#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ffe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"

void sub_1418ffe40(struct s_1418ffe40_0 *a1, struct s_1418ffe40_1 *a2)
{
    uint32_t v1, v7, v9, v10, v11, v12, v13, v16, v19, v20;
    void *v2, *v5, *v8, *v14;
    uint64_t v3, v4, v6, v17, v21;
    uint128_t v15, v18;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 * 80 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b4;
                v6 = (uint64_t)v2 + (v4 << 2) + 16;
                v7 = *(uint32_u *)v6;
                v8 = (void *)a1->f0x10_64;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (v12 >> 7) & v9;
                v14 = v8 + v13 * 80;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v16 == 0) {
                    v17 = v13;
                    for (;;) {
                        v17 = ((uint32_t)v17 + 1) & v9;
                        v14 = v8 + v17 * 80;
                        v18 = *(uint128_t *)v14;
                        v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v19 != 0) {
                            v20 = v19;
                            break;
                        }
                    }
                } else {
                    v20 = v16;
                }
                v21 = ctz32(v20);
                *(uint8_t *)(v14 + v21) = (uint8_t)v12 & 0x7f;
                *(uint32_u *)(v14 + (v21 << 2) + 16) = *(uint32_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b4:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = v2 + 80;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
