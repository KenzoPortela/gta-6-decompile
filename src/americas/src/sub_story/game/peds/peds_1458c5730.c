#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

void sub_1458c5730(uint32_t a1, void *a2)
{
    sub_1458c5740(a1, a2); return;
}

void sub_1458c5740(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    struct s_1458c5740_32 *v8;
    bool v10;

    v1 = a1 << 4;
    if (v1 != 0) {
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
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = *(ptr_u *)(a2 + v7 + 8);
        if (v8->f0x28_32 != -1) {
            sub_1401600c0(v8);
        }
        if (v2 != v1) {
            v9 = v2 + 1;
            for (;;) {
                v10 = v9 == v1;
                if (v9 >= v1) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b11;
                v9 = v9 + 1;
            }
            v9 = v1;
        } else {
            v9 = v1;
        }
    L_b11:
        v7 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
        if (v7 == v6) break;
        v2 = v9;
    }
    return;
}
