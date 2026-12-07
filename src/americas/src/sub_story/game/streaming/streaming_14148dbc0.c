#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dbc0.h"
#include "americas/src/sub_story/game/peds/peds_140a5d210.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"

void sub_14148dbc0(struct s_14148dbc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2;
    uint64_t v6, v10;
    struct s_14148dbc0_32 *v7;
    bool v9;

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
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_140a5d210(v7->f0x8_64, a2);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b16;
        }
        v8 = v4 + 1;
        for (;;) {
            v9 = v8 == v3;
            if (v8 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto continue_b16;
            v8 = v8 + 1;
        }
        v8 = v3;
    continue_b16:
        v10 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_14148dbc0_32 *)(v10 + 16);
        v4 = v8;
    } while (v10 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    return;
}
