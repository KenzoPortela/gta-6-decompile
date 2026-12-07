#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145292060.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_14042e750.h"
#include "americas/src/sub_story/game/audio/audio_141cfaa20.h"

int32_t sub_145292060(void)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v7;
    void *v4;
    int32_t v5, v8, v9, v10;
    bool v11;

    v1 = *(uint32_u *)&g_14ab73a90;
    v2 = *(uint32_u *)&g_14ab73a94;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 != v2), 1)) {
        v4 = (void *)(*(uint64_u *)&g_14ab73aa0 + 0x8aaa);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(uint16_u *)(v4 + 2) - (uint32_t)*(uint16_u *)(v4 + 36) * 10;
            v9 = f32_to_i32_trunc((float)(int32_t)(uint32_t)*(uint16_u *)(v4 + 6) * (float)(int32_t)(uint32_t)*(uint16_u *)v4 / (float)(int32_t)(uint32_t)*(uint16_u *)(v4 + 4));
            if (v8 < v9) {
                v10 = v8;
            } else {
                v10 = v9;
            }
            v11 = v10 > v5;
            v6 = v11 ? (uint32_t)v7 : v6;
            v7 = v7 + 1;
            if (v3 == v7) {
                return v6;
            }
            v4 = v4 + 0x8ad0;
            v5 = v11 ? v10 : v5;
        }
    }
    return 0;
}
