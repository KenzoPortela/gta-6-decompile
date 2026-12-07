#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143bfe800.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_142dd2970.h"

void *class_146383b70::vf1(void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6, v8, v9;
    float v5, v7, v10, v11;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + *(float_u *)(((char *)(v3)) + v6 + 4);
            v6 = v6 + 8;
            if (v4 != v6) {
                v5 = v7;
            } else {
                break;
            }
        }
        if (!(v7 > 0.0f)) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = v7 * 3.051851e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff);
        for (;;) {
            v11 = v10 - *(float_u *)(((char *)(v3)) + 4);
            v10 = v11;
            if (0.0f >= v11) break;
            if (v4 == 8) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v2 = *(uint32_u *)v3;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
