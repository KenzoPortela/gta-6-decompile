#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f130.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297f130(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bbcca4 = 0;
    v1 = *(uint64_u *)&g_147bbcca8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bbcca0 = 0;
    *(uint64_u *)&g_147bbcca8 = 0;
    return;
}
