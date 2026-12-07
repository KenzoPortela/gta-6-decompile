#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_1451adfc0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        v1 = sub_144f7b6a0();
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    return 0;
}
