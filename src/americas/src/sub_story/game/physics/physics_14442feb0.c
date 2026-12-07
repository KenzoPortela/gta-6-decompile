#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442feb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1420f0c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14442feb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149dd7254 = 0;
    v1 = *(uint64_u *)&g_149dd7258;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149dd7260)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149dd7250 = 128;
    *(uint64_u *)&g_149dd7258 = 0;
    return;
}
