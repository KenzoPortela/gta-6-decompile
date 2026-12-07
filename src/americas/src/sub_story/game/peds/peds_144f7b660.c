#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7b660.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t sub_144f7b660(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 1)) {
            return 0;
        }
    }
    return (a1 >> 29) & 1;
}
