#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f1c0.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33c40.h"

void sub_14483f1c0(void)
{
    uint64_t v1;

    sub_145c33cb0();
    v1 = *(uint64_u *)&g_149e57658;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e57658 = 0;
    return;
}
