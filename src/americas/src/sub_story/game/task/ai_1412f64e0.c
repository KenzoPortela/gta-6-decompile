#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/audio/audio_1458f39d0.h"

void *sub_1412f64e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v14;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v15, v16, v17, v18;
    uint128_t v6, v10;
    void *v9;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = a2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + (v13 << 4) + 16) == (uint32_t)v1) {
                    if ((v13 | (v8 << 4)) == -1) {
                        return NULL;
                    }
                    v14 = sub_1458f39d0(a1, a2, (uint32_t)v1);
                    v15 = a1 << 4;
                    if ((uint32_t)v14 == -1) {
                        v16 = v15;
                        return *(ptr_u *)(a2 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    }
                    if ((uint32_t)v14 == v15) {
                        v16 = v14;
                        return *(ptr_u *)(a2 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    }
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)((uint32_t)v14 >> 4) * 272 + ((uint32_t)v14 & 0xf)))) {
                            v16 = v14;
                            return *(ptr_u *)(a2 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        }
                        v17 = (uint32_t)v14 + 1;
                        v14 = v17;
                    } while (v15 != v17);
                    v16 = v15;
                    return *(ptr_u *)(a2 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
