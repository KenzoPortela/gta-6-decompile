#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"

void sub_145abec00(struct s_145abec00_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = a1->f0x40_32;
        if (v2 != 0) {
            sub_141d28d60(&g_14ab43450, v2, v1, 0, 0, 0xc2c80000);
        }
    }
    return;
}
