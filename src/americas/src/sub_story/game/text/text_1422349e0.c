#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422349e0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_140878870.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"

int32_t sub_1422349e0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_147451400 != 0) {
        v1 = atomic_add32((uint64_t)&g_147451400, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_147451408);
        }
        *(uint32_u *)&g_147451400 = 0;
    }
    sub_140878890();
    return sub_1422d7220();
}
