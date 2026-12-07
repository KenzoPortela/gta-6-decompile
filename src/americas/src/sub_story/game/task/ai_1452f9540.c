#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f9540.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_1452f9540(void)
{
    bool v1;

    v1 = (uint32_t)sub_1452f9560() < 4;
    return v1;
}

int32_t sub_1452f9560(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14a9ec598 != 0) {
        if ((uint8_t)sub_1405480f0() != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 2;
    }
    v1 = 4 - (uint32_t)((uint8_t)((uint8_t)sub_144f862e0() - 2) < 5);
    return v1;
}
