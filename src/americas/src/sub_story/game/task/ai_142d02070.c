#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02070.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

void *sub_142d02070(struct s_142d02070_0 *a1, void *a2)
{
    float v1, v8, v10;
    uint16_t v2;
    uint64_t v3, v5, v6, v9;
    bool v4;
    void *v7;

    v1 = a1->f0x10_f32;
    if (!(v1 > 0.0f)) {
        return NULL;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = a2 != NULL ? (uint64_t)a2 : (uint64_t)&g_146df5b88;
    v4 = a2 == NULL;
    v5 = *(uint64_u *)v3;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)v3 = v6;
    v7 = (void *)a1->f0x0_64;
    v8 = (float)(int32_t)((uint32_t)v6 & (v4 ? (uint32_t)0x7fff : 0x7fffff)) * *(float_u *)(g_146167710 + ((uint64_t)v4 << 2)) * v1;
    v9 = (uint64_t)((uint32_t)v2 << 3) * 3;
    for (;;) {
        v10 = *(float_u *)v7;
        if (v10 > v8) break;
        if (v9 == 24) {
            return NULL;
        }
        v7 = v7 + 24;
        v8 = v8 - v10;
        v9 = v9 - 24;
    }
    return v7 + 8;
}
