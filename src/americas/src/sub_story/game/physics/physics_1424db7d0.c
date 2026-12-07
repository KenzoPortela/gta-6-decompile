#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424db7d0.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424db7d0(void)
{
    uint64_t v1;

    sub_14087d240(&g_14763b510);
    v1 = *(uint64_u *)&g_14763b518;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14763b518 = 0;
    return;
}
