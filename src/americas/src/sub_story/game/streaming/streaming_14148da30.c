#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/stats/stats_145762fd0.h"

int32_t sub_14148da30(struct s_14148da30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v9, v11;
    struct s_14148da30_32 *v8;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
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
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v2 + (v7 + 16);
        for (;;) {
            v9 = sub_145762fd0(v8->f0x8_64);
            if ((uint8_t)v9 == 0) {
                return v9;
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b13;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b13:
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            if (v11 == (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64) {
                return v9;
            }
            v8 = (struct s_14148da30_32 *)(v11 + 16);
            v4 = v10;
        }
    }
    return (v6 & 0xffffffffffffff00) | 1;
}
