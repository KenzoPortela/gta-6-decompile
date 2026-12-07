#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"

int8_t sub_1406537f0(uint32_t a1)
{
    uint32_t v1, v2, v3;

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = *(uint32_u *)&g_147bdf048;
    return (v2 - v3 >= *(uint32_u *)&g_147bdf050) | (v2 < v3);
}
