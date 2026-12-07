#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8c150.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/stats/stats_140d8c210.h"

float sub_140d8c150(struct s_140d8c150_0 *a1)
{
    uint64_t rdx;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    float v5;
    struct s_140d8c210_0 *v6;
    uint128_t v7;
    bool v8;
    uint8_t local_59;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = *(ptr_u *)(v2 + v4);
        local_59 = 0;
        ((void (*)(FD_ANYARGS))sub_140d8c210)(v6, rdx, &local_59,   &v7);
        v8 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !v8 && local_59 != 0) {
            return 0.0f;
        }
        v5 = as_f32((uint32_t)v7) + v5;
        v4 = v4 + 8;
    } while (v3 != v4);
    return f32_min_x86(1.0f, v5 / (float)(int64_t)(uint64_t)a1->f0x4_32);
}
