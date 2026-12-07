#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044b6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_14044b6e0(void)
{
    return sub_14044b6f0();
}

int8_t sub_14044b6f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if ((uint8_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            return *(uint64_u *)&g_14ab56e38 != 0;
        }
    }
    return 0;
}
