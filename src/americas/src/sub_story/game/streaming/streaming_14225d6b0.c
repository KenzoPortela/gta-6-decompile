#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225d7b0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"

void sub_14225d6b0(struct s_14225d6b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    bool v12;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v7 == v6) {
        sub_14225d7b0(a1); return;
    }
    v8 = v6 + 16;
    v9 = v2 + 4;
    v10 = v7 + 16;
    do {
        sub_144036260(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b16;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 208 + (v11 & 0xf)))) goto continue_b16;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b16:
        v10 = (uint64_t)(v11 >> 4) * 208 + (v11 & 0xf) * 12 + 16;
        v4 = v11;
    } while (v10 != v8);
    sub_14225d7b0(a1); return;
}
