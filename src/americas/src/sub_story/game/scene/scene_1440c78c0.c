#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1440c78c0.h"

int16_t sub_1440c78c0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_146cacab0;
    *(uint16_u *)&g_146cacab0 = v1 != 0xffea ? (uint32_t)v1 + 1 : 1;
    return v1;
}
