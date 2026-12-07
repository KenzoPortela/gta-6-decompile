#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12400.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int32_t sub_145a12400(uint32_t a1)
{
    return sub_145a12410(a1);
}

int32_t sub_145a12410(uint32_t a1)
{
    uint16_t v1;
    struct s_145a12410_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;
    uint32_t v7;

    if (a1 == 0) {
        return 2;
    }
    v1 = *(uint16_u *)&g_149e44da0;
    if (v1 == 0) {
        return 2;
    }
    v2 = *(ptr_u *)&g_149e44d98;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 304;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 304 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 304 || v4->f0x0_32 != a1) {
        return 2;
    }
    v7 = v4->f0x68_32;
    if (v7 == 0) {
        return 1;
    }
    if ((int32_t)v7 > 0) {
        if ((uint32_t)sub_144dc06d0(v4->f0x74_32, *(uint32_u *)&g_14a943768) > v7) {
            return 1;
        }
    }
    return 0;
}
