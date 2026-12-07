#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a04180.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/stats/stats_14209e9b0.h"

struct s_145a04180_0 *sub_145a04180(struct s_145a04180_0 *a1, struct s_145a04180_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_14209e9b0(a1->f0x0_64, v1);
        }
    }
    sub_141cc2c30(a1, a2);
    return a1;
}
