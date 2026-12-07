#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145cbfab0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/script/script_141f950e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cbfab0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476d50c4 = 0;
    v1 = *(uint64_u *)&g_1476d50c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476d50c8 = 0;
    *(uint32_u *)&g_1476d50c0 = 0;
    return;
}
