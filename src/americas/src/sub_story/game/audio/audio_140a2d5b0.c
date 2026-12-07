#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"

int32_t sub_140a2d5b0(void)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14877e510;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&g_14877e510, 0x80000000);
        if (v3 == 0) {
            v2 = v3;
        } else {
            v2 = sub_1401784d0(*(uint64_u *)&g_14877e518);
        }
        *(uint32_u *)&g_14877e510 = 0;
    }
    return v2;
}
