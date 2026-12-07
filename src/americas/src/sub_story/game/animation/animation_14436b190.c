#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14436b190.h"

int8_t sub_14436b190(uint32_t a1, void *a2, struct s_14436b190_2 *a3)
{
    uint32_t v1, v2, v3, v9, v12, v14;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v13;
    bool v15;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (((a3 == NULL) | (v5 == v4)) != 0) {
        return 0;
    }
    v6 = a3->f0x8_64;
    v7 = v4 + 16;
    v8 = v6 != 1 ? v6 + (uint64_t)a3 + 8 : 0;
    v9 = a3->f0x4_32 & 0x7fffffff;
    v10 = (uint64_t)v9 << 2;
    v11 = v5 + 16;
    do {
        if (v9 != 0) {
            v12 = *(uint32_u *)(a2 + v11);
            v13 = 0;
            do {
                if (*(uint32_u *)(v8 + v13) == v12) {
                    return 1;
                }
                v13 = v13 + 4;
            } while (v10 != v13);
        }
        if (v2 == v1) {
            v14 = v1;
            goto continue_b21;
        }
        v14 = v2 + 1;
        for (;;) {
            v15 = v14 == v1;
            if (v14 >= v1) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b21;
            v14 = v14 + 1;
        }
        v14 = v1;
    continue_b21:
        v11 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v2 = v14;
    } while (v11 != v7);
    return 0;
}
