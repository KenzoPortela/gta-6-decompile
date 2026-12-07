#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c6ac80.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int8_t sub_144c6ac80(struct s_144c6ac80_0 *a1, uint64_t a2, struct s_14317cda0_3 *a3)
{
    void *v1;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (void *)a1->f0x8_64;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_38);
    ((struct class_14670d520 *)((struct class_14670d520 *)local_30))->ctor(*(uint32_u *)(local_38 + 96), 0);
    sub_14317cda0(((void *)(a2)), ((struct s_140007210_32 *)(local_30)), ((struct s_14287e7a0_0 *)(((char *)(v1)) + 56)), a3);
    return 1;
}
