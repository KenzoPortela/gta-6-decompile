#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581efd0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

void sub_14581efd0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149999bc0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_144db7770(v1 + 2700) != 0) {
            *(uint32_u *)&g_14908fd80 = 0;
            *(uint32_u *)&g_149999bc0 = 0;
        }
    }
    return;
}
