#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b7d0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_14207b7d0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    v1 = sub_144f862d0();
    if ((uint8_t)v1 == 0) {
        if (*(uint8_t *)&g_14a9ec598 >= 2) {
            v1 = sub_140548150(2);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
