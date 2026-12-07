#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145162360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_145162360(struct s_145162360_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) != 0 && *(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = sub_144f7b6a0();
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    return 0;
}
