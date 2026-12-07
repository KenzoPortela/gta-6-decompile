#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140762500.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054710.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_140762500(void)
{
    sub_140762510();
    return 1;
}

void sub_140762510(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_142279310(*(uint64_u *)&g_14ab7f638); return;
        }
    }
    if ((uint8_t)sub_140054710(*(uint64_u *)&g_1493f3638) == 0) {
        return;
    }
    sub_142279310(*(uint64_u *)&g_14ab7f638); return;
}
