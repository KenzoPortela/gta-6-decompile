#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a140.h"

int32_t sub_14031a140(uint8_t a1, uint64_t a2)
{
    return a2 != 0 ? -((uint32_t)a1 & 1) | 1 : 1;
}
