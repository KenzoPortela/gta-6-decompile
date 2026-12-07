#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142771470.h"
#include "americas/src/sub_story/game/network/network_141a95990.h"
#include "americas/src/sub_story/game/system/system_1423ceb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142771470(uint64_t a1, struct s_142771470_1 *a2)
{
    uint64_t v1;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141a95990(a2->f0x0_64, a2->f0xa_16); return;
}
