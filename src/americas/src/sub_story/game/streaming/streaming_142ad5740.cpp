#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5740.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad56b0.h"

uint64_t class_14632df10::vf5(struct s_140007b80_0 *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v13;
    uint64_t v6, v7, v8, v9, v10, v11, v12;
    bool v14;

    v1 = this->f0x30_32;
    v2 = (void *)this->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528;
    v8 = v7 + ((v4 & 0xf) << 5);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        v13 = ((char *)(v2)) + v10;
        if (v11 == 0) {
            ((fn_t)v12)(v13);
        } else {
            ((fn_t)v12)(v11, v13);
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b19;
        }
        v7 = v4 + 1;
        for (;;) {
            v14 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 528 + ((uint32_t)v7 & 0xf)))) goto continue_b19;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b19:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 528 + (((uint32_t)v7 & 0xf) << 5) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}
