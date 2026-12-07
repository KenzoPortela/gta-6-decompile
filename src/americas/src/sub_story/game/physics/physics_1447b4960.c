#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447b4960(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149e4f55a != 0) {
        v1 = *(uint64_u *)&g_149e4f550;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
