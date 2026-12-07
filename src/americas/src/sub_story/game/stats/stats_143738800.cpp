#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738800.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_143738710.h"

uint64_t class_1464ec9c0::vf7()
{
    uint16_t v1;
    void *v2, *v13;
    uint64_t v3, v6, v7, v11, v14;
    float v4, v5, v9, v10, v12;
    int32_t v8;
    uint8_t local_48[72];

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 > 8 || v1 == 0), 0)) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = *(float_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 24);
        v4 = v5 + v4;
        *(float_u *)(local_48 + (v3 << 2) + 32) = v5;
        v3 = v3 + 1;
    } while (v1 != v3);
    if (!(v4 > 1e-12f)) {
        return 0xffffffff;
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint32_t)v7 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v7;
    v9 = v4 * 3.051851e-5f * (float)v8;
    v10 = 0.0f;
    v11 = 0;
    for (;;) {
        v12 = v10 + *(float_u *)(local_48 + (v11 << 2) + 32);
        v10 = v12;
        if (v12 >= v9) break;
        v11 = v11 + 1;
        if (v1 == v11) {
            return 0xffffffff;
        }
    }
    v13 = *(ptr_u *)(((char *)(v2)) + (v11 << 3));
    v14 = VCALL(v13, 7)(v13, v1, v11, (uint32_t)v8);
    return v14;
}
