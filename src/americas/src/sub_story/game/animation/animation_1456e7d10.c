#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e7d10.h"
#include "americas/src/sub_story/game/physics/physics_140a31370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"

uint64_t sub_1456e7d10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4)
{
    uint64_t v1;
    struct s_1456e7d10_32 *v2;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint8_t)sub_1450cc2d0(a4, &local_28, local_20) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1456e7d10_32 *)local_28;
        v1 = sub_140a31370(a1, a2, a3, v2->f0x1a0_64, v2->f0x1a8_32);
    }
    return v1;
}
