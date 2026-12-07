#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"

void sub_1454adb30(float a1, float a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v6, *v9, *v15;
    uint16_t v2;
    float v3, v10;
    uint64_t v7, v11, v12;
    int64_t v8, v14;
    uint32_t v13;
    uint8_t local_188[136];

    v1 = *(ptr_u *)&g_14a951d08;
    v2 = *(uint16_u *)&g_14a951d10;
    sub_140c93370(local_188);
    v3 = a1 + -241.0f;
    v4 = v1 + ((uint64_t)v2 << 3);
    *(float_u *)&local_188[132] = v3;
    if (v2 == 0) {
        v5 = v1;
        v6 = v1;
    } else {
        v7 = v2;
        v5 = v1;
        v8 = v2;
        do {
            v7 = v7 >> 1;
            v9 = v5 + (v7 << 3);
            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(*(uint64_u *)v9 + 216), v3) != 0) {
                v7 = ~v7 + v8;
                v5 = v9 + 8;
            }
            v8 = v7;
        } while (v8 > 0);
        v6 = v5;
    }
    v10 = a2 + 241.0f;
    v11 = (uint64_t)v5 - (uint64_t)v1;
    v12 = (int64_t)((uint64_t)v4 - (uint64_t)v5) >> 3;
    *(uint32_u *)a3 = (uint32_t)(v11 >> 3);
    *(float_u *)&local_188[132] = v10;
    if ((int64_t)v12 < 1) {
        v13 = v11 >> 3;
    } else {
        v14 = v12;
        do {
            v12 = v12 >> 1;
            v15 = v6 + (v12 << 3);
            if ((uint8_t)sub_14513c4f0(v10, *(uint32_u *)(*(uint64_u *)v15 + 220)) == 0) {
                v12 = ~v12 + v14;
                v6 = v15 + 8;
            }
            v14 = v12;
        } while (v14 > 0);
        v13 = (uint32_t)(((uint64_t)v6 - (uint64_t)v1) >> 3);
    }
    *(uint32_u *)a4 = v13;
    sub_140c93460(local_188);
    return;
}
