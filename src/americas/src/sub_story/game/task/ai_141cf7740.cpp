#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf7740.h"
#include "americas/src/sub_story/game/audio/audio_1419a3090.h"

uint64_t class_1466867e0::vf49()
{
    int32_t v1, v3, v4, v5;
    void *v2, *v11;
    uint64_t v6, v7, v8, v9, v10;

    v1 = this->f0x108_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x110_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = *(ptr_u *)(((char *)(v2)) + v10 + 8);
        if (v11 != NULL) {
            VCALL(v11, 6)(v11, v8);
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b16;
        }
        v7 = v4 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v3) {
                if (__builtin_expect(!!((uint32_t)v7 == v3), 1)) {
                    v7 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b16:
        v8 = (uint8_t)((uint32_t)v7 << 4);
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 272 + v8 + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}
