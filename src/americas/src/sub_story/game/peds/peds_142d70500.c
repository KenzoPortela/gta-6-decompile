#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d70500.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d70500(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c32910 != 0) {
        v1 = *(uint64_u *)&g_147c32900;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
