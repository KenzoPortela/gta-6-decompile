#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453735f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

void sub_1453735f0(uint16_t a1, struct s_145233d50_0 *a2, struct s_144f64b10_0 *a3)
{
    uint8_t local_38[32];

    if (a1 != 0xffff) {
        sub_144f64ac0(a3, a1, local_38);
        sub_145233d50(a2, a1, local_38);
    }
    return;
}
