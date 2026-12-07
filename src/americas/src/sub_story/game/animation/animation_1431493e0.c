#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431493e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_141a60e60.h"

void sub_1431493e0(struct s_1431493e0_0 *a1, uint32_t a2)
{
    struct s_1431493e0_32 *v1;
    uint64_t local_18;

    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_18, a1->f0x9a8_32, 1, 0, 1, 0);
    v1 = (struct s_1431493e0_32 *)local_18;
    if (v1 != NULL) {
        if (v1->f0x320_32 == a2) {
            sub_141a60e60(v1, a2); return;
        }
    }
    return;
}
