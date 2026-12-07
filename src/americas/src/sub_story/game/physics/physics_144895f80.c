#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895f80.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"

uint64_t sub_144895f80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fd6b08;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(&g_149fd6ae0);
}
