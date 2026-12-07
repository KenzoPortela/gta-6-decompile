#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536860.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_140536860(void)
{
    sub_140536870();
    return 1;
}

void sub_140536870(void)
{
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        if (*(float_u *)&g_14abbef4c > 0.0f) {
            sub_141451030(); return;
        }
    }
    return;
}
