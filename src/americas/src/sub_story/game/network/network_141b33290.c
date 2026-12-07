#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b33290.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"

uint64_t sub_141b33290(void *a1, struct s_141b33290_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x10_64;
    if (a2->f0x18_64 < 16) {
        return sub_141b338b0(a1, a2, v1);
    }
    return sub_141b338b0(a1, a2->f0x0_64, v1);
}
