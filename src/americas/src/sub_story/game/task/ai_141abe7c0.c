#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abe7c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"

void sub_141abe7c0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    void *v8;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = a2 + v7;
        sub_141abe8c0(*(uint32_u *)(v8 + 12), *(uint64_u *)(v8 + 16));
        if (v2 == v1) {
            v9 = v1;
            goto continue_b10;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (v9 == v1) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b10:
        v7 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
        v2 = v9;
    } while (v7 != v6);
    return;
}

void sub_141abe8c0(uint32_t a1, struct s_141abe8c0_1 *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 312 + (uint64_t)a2;
        do {
            sub_140433170(a2);
            a2->f0x108_64 = 0;
            a2->f0x130_16 = 0;
            a2 = (void *)a2 + 312;
        } while ((uint64_t)a2 != v1);
    }
    return;
}
