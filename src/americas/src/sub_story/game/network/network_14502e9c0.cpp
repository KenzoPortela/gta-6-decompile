#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502e9c0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba920.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144fbedc0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf4a0.h"

uint64_t class_1466d1f30::vf11(struct s_144fbedc0_1 *a2, struct s_144fbee60_2 *a3)
{
    return sub_14502e9d0(this, a2, a3);
}

uint64_t sub_14502e9d0(struct class_1466d1f30 *a1, struct s_14502e9d0_1 *a2, struct s_144fbee60_2 *a3)
{
    struct s_14502e9d0_32 *v1;
    struct s_14502e9d0_33 *v2;
    uint64_t v3;
    uint8_t local_a8[128];

    v1 = (struct s_14502e9d0_32 *)a2->f0x8_64;
    v2 = (struct s_14502e9d0_33 *)v1->f0x90_64;
    v3 = sub_144de57e0(((void *)(v2->f0x370_64)), v2->f0x378_16, 4);
    if ((uint8_t)v3 == 0) {
        sub_144fbf4a0(a1, ((struct s_144fbf4a0_1 *)(a2->f0x0_64)), v1, ((struct s_144fbf4a0_3 *)(local_a8)));
        v3 = sub_144fbee60(a1, a2, a3, ((struct s_1401ad260_0 *)(local_a8)));
    }
    return v3;
}
