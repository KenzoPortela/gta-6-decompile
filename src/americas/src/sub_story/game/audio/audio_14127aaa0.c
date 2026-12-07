#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/scene/scene_140576790.h"

int32_t sub_14127aaa0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2 == 1 ? a1 : 0;
    return sub_140576790((uint8_t)v1);
}
