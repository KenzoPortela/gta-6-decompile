#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd8c0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

uint64_t sub_144ffd8c0(uint64_t a1)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_1471bfaa8 != 0) {
        v1 = *(uint64_u *)&g_149e1dad0;
        v2 = a1 - v1;
        if (a1 >= v1) {
            if (v1 + *(uint64_u *)&g_149e1dac8 > a1) {
                return sub_144ffd900(v2 >> 16);
            }
        }
    }
    return 0;
}

uint64_t sub_144ffd900(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 << 3;
    if (__builtin_expect(!!(*(int64_u *)(*(uint64_u *)&g_1471bfb08 + v1) > -1), 1)) {
        return 0;
    }
    return v1 + *(uint64_u *)&g_1471bfb10;
}
