#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0dda0.h"

int32_t sub_145a0dda0(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_147bdcaa0 + 1;
    *(uint16_u *)&g_147bdcaa0 = v1;
    return v1 | (a1 << 16);
}
