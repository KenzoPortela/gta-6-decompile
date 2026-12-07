#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461b290.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411c1430.h"

void sub_14461b290(void)
{
    int32_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_149e38b28;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)v2 * 24;
        if (*(uint16_u *)(g_149e3853c + v4) == 0xffff) {
            sub_1407a8be0(g_149e38528 + v4);
            v5 = (int64_t)*(int32_u *)&g_149e38b28 - 1;
            *(uint32_u *)&g_149e38b28 = v5;
            v6 = v5 * 24;
            v7 = (int64_t)(int32_t)v2 * 24;
            *(uint64_u *)(g_149e38538 + v7) = *(uint64_u *)(g_149e38538 + v6);
            *(uint128_u *)(g_149e38528 + v7) = *(uint128_u *)(g_149e38528 + v6);
            v3 = *(uint32_u *)&g_149e38b28;
        } else {
            v2 = v2 + 1;
        }
    } while ((int32_t)v2 < v3);
    return;
}
