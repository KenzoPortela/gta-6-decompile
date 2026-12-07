#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c059b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"

int32_t sub_144c059b0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_141977150(0);
    v2 = sub_141977120((uint32_t)v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = ((uint8_t)sub_14452fa50(*(uint64_u *)&g_14ab73228 + 304, a1, *(uint32_u *)v2) & 1) == 0;
    }
    return v3;
}
