#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145009230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t sub_145009230(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145009250(a1, a2) == 0;
    return v1;
}

int32_t sub_145009250(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_144fc30b0(a2) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40;
        v1 = (uint8_t)sub_144e3f230(v2, a1) == 0 ? a1 - v2 : 0;
    }
    return v1;
}
