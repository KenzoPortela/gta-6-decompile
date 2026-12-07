#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878590.h"

void sub_1459fc3d0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 2) {
        return;
    }
    v1 = sub_1459fc400();
    sub_141af2a80(&g_1478ccb80, 2, (uint32_t)v1); return;
}

int32_t sub_1459fc400(void)
{
    return *(uint32_u *)&g_1478b2518;
}
