#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037f320.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/scene/scene_144efd4f0.h"

int8_t sub_14037f320(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14aa552d0 == 1) {
        if ((uint8_t)sub_144efd4f0() != 0) {
            v1 = sub_1430f8620();
            if ((uint8_t)v1 == 0) {
                return *(uint16_u *)&g_14a951d10 != 0;
            }
        }
    }
    return 0;
}
