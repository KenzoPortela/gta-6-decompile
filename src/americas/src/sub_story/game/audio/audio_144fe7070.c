#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/scene/scene_144efd4f0.h"

int32_t sub_144fe7070(void)
{
    if (*(uint8_t *)&g_14aa552d0 == 1) {
        return sub_144efd4f0();
    }
    return 0;
}
