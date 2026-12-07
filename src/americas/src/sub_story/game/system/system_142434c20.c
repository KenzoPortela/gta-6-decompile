#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142434c20.h"
#include "americas/src/sub_story/game/scene/scene_140345ed0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_142434c20(uint32_t a1, void *a2)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    return sub_140345ed0(sub_144e7e0f0(sub_144ddb100(0), a1, 170), &local_28);
}
