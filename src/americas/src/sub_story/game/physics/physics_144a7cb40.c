#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb40.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"

uint64_t sub_144a7cb40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a21b740;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(0x14a21b6e0);
}
