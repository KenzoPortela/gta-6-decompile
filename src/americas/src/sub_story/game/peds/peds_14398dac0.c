#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398dac0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"

int8_t sub_14398dac0(void *a1, struct s_14398dac0_1 *a2)
{
    uint8_t v1;
    struct s_14398dac0_32 *v2;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12, v13;
    uint64_t v7, v8, v9, v10;
    bool v14;
    uint8_t local_58[17];

    v1 = a2->f0x6c0_8;
    if (((((v1 & 2) == 0) | ~v1) & 1) != 0) {
        return 1;
    }
    v2 = (struct s_14398dac0_32 *)a2->f0x6a0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (void *)v2->f0x10_64;
    v4 = v2->f0x0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 80 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 5;
    v8 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v8 == v7) {
        return 1;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = v3 + v10;
        sub_1404b14f0(*(uint64_u *)a1, local_58, v11);
        if (*(uint8_t *)&local_58[16] == 1) {
            v12 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v12 & 0xf) << 2) + 16) = *(uint32_u *)v11;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b20;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) goto continue_b20;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b20:
        v10 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2) + 16;
        v5 = v13;
    } while (v10 != v9);
    return 1;
}
