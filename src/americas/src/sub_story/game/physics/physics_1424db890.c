#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424db890.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424db890(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14763b544 = 0;
    v1 = *(uint64_u *)&g_14763b548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14763b540 = 0;
    *(uint64_u *)&g_14763b548 = 0;
    return;
}
