#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"

uint32_t sub_145213f70(uint32_t a1)
{
    uint32_t v1;

    v1 = (a1 >> 20) & 0xf;
    return v1 < 10 ? v1 : 10;
}
