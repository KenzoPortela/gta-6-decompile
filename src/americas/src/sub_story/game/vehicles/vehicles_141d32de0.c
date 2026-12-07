#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"

void sub_141d32de0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149974a80 == 0), 1)) {
        v1 = *(uint64_u *)&g_14abbe8c8;
        *(uint8_t *)&g_149974a80 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7d0 = v1;
        }
    }
    return;
}
