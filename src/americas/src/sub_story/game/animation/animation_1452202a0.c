#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1452202a0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"

void sub_1452202a0(struct s_1452202a0_0 *a1)
{
    int32_t v1, v6, v7;
    int64_t v2, v3;
    uint64_t v4, v5, v10;
    void *v8, *v9, *v13, *v14;
    uint32_t v11, v12;

    v1 = a1->f0x3844_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = 2;
        do {
            v3 = v3 + 1;
            v5 = a1->f0x3848_64 + v4;
            *(uint16_u *)(v5 - 2) = 0;
            *(uint8_t *)v5 = 0;
            v2 = (int32_t)a1->f0x3844_32;
            v4 = v4 + 3;
        } while (v3 < v2);
    }
    v6 = a1->f0x3998_32;
    v7 = a1->f0x3994_32;
    if (v7 >= v6) {
        return;
    }
    v8 = (void *)a1->f0x3848_64;
    v9 = (void *)a1 + (int64_t)v7 * 24 + 1092;
    v10 = v6 - (int64_t)v7;
    do {
        v11 = *(uint32_u *)v9;
        v12 = (v11 >> 17) & 0x1f;
        if (v12 >= (uint32_t)v2) goto continue_b10;
        v13 = v8 + (uint64_t)v12 * 3;
        if (*(uint8_t *)v13 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145220380(v11, 0) != 0), 0)) {
                *(uint8_t *)v13 = 1;
                *(uint8_t *)(v13 + 2) = 1;
            }
        }
        v14 = v13 + 1;
        if (*(uint8_t *)v14 != 0) goto continue_b10;
        if (__builtin_expect(!!((uint8_t)sub_145220380(*(uint32_u *)v9, 1) != 0), 0)) {
            *(uint16_u *)v14 = 257;
        }
    continue_b10:
        v9 = v9 + 24;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}

int8_t sub_145220380(uint32_t a1, uint8_t a2)
{
    return ((a1 & 0x3e0000) == 0x60000) | (a2 != 0);
}
