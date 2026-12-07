#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a84e0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_1453a84e0(void)
{
    if (*(uint8_t *)&g_14a9ec598 != 0) {
        if ((uint8_t)sub_140548150(64) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 1;
    }
    return sub_144dacd70();
}
