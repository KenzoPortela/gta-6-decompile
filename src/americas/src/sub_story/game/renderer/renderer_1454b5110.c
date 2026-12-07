#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5110.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

void sub_1454b5110(struct s_1454b5110_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v10;
    struct s_1454b5110_32 *v7;
    struct s_140caa2c0_0 *v8;

    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = (struct s_140caa2c0_0 *)v7->f0x8_64;
        if (v8 != NULL) {
            sub_140caa2c0(v8, a2);
        }
        if (v4 == v3) {
            v9 = v3;
            goto continue_b14;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) {
                    v9 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b14:
        v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1454b5110_32 *)(v10 + 16);
        v4 = v9;
    } while (v10 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    return;
}
