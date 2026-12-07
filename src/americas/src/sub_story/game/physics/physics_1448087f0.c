#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448087f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448087f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4f6e8 == 1) {
        v1 = *(uint64_u *)&g_149e4f6d8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
