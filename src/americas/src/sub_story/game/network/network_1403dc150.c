#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dc150.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"

int32_t sub_1403dc150(uint32_t a1, void *a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_1492deb50;
    v2 = (uint32_t)sub_1403dc190(a1, a2, 0x65ee308);
    return v1 < v2 ? -1 : (v2 < 0 ? -1 : v1 - v2);
}
