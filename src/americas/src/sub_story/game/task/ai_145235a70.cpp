#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145235a70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"

uint64_t class_1465ec2c0::vf8()
{
    return sub_145235a80(this->f0x8_32, ((void *)(this->f0x10_64)));
}

uint64_t sub_145235a80(uint32_t a1, void *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (__builtin_expect(!!(v6 == v4), 1)) {
        return v5;
    }
    v7 = v4 + 16;
    v8 = v6 + 16;
    for (;;) {
        sub_145235b80(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v8 + 16))));
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v5 = v1;
        } else {
            v5 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 >= v1), 0)) {
                    if ((uint32_t)v5 == v1) {
                        v5 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) break;
                v5 = (uint32_t)v5 + 1;
            }
        }
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf) * 24 + 16;
        if (v8 == v7) break;
        v2 = v5;
    }
    return v5;
}

void sub_145235b80(struct s_145235b80_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(((struct s_140096f50_44 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}
