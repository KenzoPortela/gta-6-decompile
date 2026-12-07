#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eacc70.h"
#include "americas/src/sub_story/game/audio/audio_1400661e0.h"

uint64_t sub_144eacc70(void)
{
    return sub_144eacc80();
}

uint64_t sub_144eacc80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146845e20;
    if (v1 != (uint64_t)sub_1400661e0) {
        return ((fn_t)v1)(sub_1400661e0);
    }
    return ((int8_t (*)(FD_ANYARGS))sub_1400661e0)(224);
}
