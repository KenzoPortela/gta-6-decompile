#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14025f510.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_14025f510(uint8_t a1, void *a2)
{
    uint64_t v1, v2, v5, v14;
    uint32_t v3, v4, v6, v7, v9, v10, v16, v17;
    float v8, v13, v15, v19;
    uint32_t v11;
    void *v12, *v18;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = a1;
    v4 = ((uint32_t)v2 & 0x7fff) % v3;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (a1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) == 0), 0)) {
        v6 = v4 + v3;
        v7 = 0;
        v8 = -3.4028235e38f;
        v9 = 0;
        v10 = a1;
        for (;;) {
            v11 = (int32_t)(v6 - v7) % (int32_t)v3;
            v12 = a2 + (int64_t)v11 * 12;
            v13 = (float)(int64_t)(uint64_t)*(uint32_u *)v12 / (float)(int64_t)(uint64_t)*(uint32_u *)(v12 + 4) - *(float_u *)(v12 + 8);
            v9 = v13 > v8 ? (uint32_t)v11 : v9;
            if (v10 == 1) {
                return v9;
            }
            v7 = v7 + 1;
            v8 = f32_max_x86(v13, v8);
            v10 = v10 - 1;
        }
    }
    v14 = 0;
    v15 = -3.4028235e38f;
    v9 = 0;
    v16 = a1;
    do {
        v17 = (uint32_t)(v14 + v4) % v3;
        v18 = a2 + ((uint64_t)(v17 * 3) << 2);
        v19 = (float)(int64_t)(uint64_t)*(uint32_u *)v18 / (float)(int64_t)(uint64_t)*(uint32_u *)(v18 + 4) - *(float_u *)(v18 + 8);
        v9 = v19 > v15 ? v17 : v9;
        v14 = (uint32_t)v14 + 1;
        v15 = f32_max_x86(v19, v15);
        v16 = v16 - 1;
    } while (v16 != 0);
    return v9;
}
