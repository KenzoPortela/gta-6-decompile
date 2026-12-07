#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142be89a0.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be89a0(uint64_t a1, struct s_142be89a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        sub_1414a5010(a2->f0x10_64, v1);
    }
    if (a2->f0xa_16 != 0) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
