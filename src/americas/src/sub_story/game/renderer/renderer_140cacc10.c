#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_140cacc10(struct s_140cacc10_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v12;
    uint64_t v6, v7, v8, v9, v10, v11;
    bool v13;

    v1 = a1->f0x60_32;
    v2 = (void *)a1->f0x68_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400;
    v8 = v7 + (v4 & 0xf) * 24;
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = (uint64_t)v2 + v10 + 16;
        v12 = *(ptr_u *)v11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x4dd307d3)   != 0) {
            sub_142edab50(*(uint64_u *)v11);
        }
        if (v4 != v3) {
            v7 = v4 + 1;
            for (;;) {
                v13 = (uint32_t)v7 == v3;
                if ((uint32_t)v7 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto L_b11;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        } else {
            v7 = v3;
        }
    L_b11:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf) * 24 + 16;
        if (v10 == v9) break;
        v4 = v7;
    }
    return v7;
}
