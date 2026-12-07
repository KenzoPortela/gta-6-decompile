#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1440af1f0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"

void sub_1440af1f0(struct s_144de9660_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_48[48];

    sub_144de95f0(a1, a3, local_48);
    *(uint128_t *)a2 = *(uint128_t *)&local_48[32];
    return;
}
