#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1000.h"

int32_t sub_1422e1000(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7, v9;
    uint64_t v4, v5, v6, v8;
    bool v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 0x7a10 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 0x7a10;
    v5 = (uint64_t)(v2 >> 4) * 0x7a10 + (v2 & 0xf) * 1952;
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = 0;
    v8 = v5 + 16;
    do {
        if (v2 == v1) {
            v9 = v1;
            goto continue_b15;
        }
        v9 = v2 + 1;
        for (;;) {
            v10 = v9 == v1;
            if (v9 >= v1) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 0x7a10 + (v9 & 0xf)))) goto continue_b15;
            v9 = v9 + 1;
        }
        v9 = v1;
    continue_b15:
        v7 = v7 + *(uint32_u *)(a2 + v8 + 1936);
        v8 = (uint64_t)(v9 >> 4) * 0x7a10 + (v9 & 0xf) * 1952 + 16;
        v2 = v9;
    } while (v8 != v6);
    return v7;
}
