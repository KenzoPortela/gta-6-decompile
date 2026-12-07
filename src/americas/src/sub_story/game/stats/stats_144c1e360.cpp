#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1e360.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/stats/MicroMaxDur.h"

void sub_144c1e360(struct s_144c1e360_0 *a1)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;
    uint8_t local_68[96];

    v1 = a1->f0x10_64;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + 8);
    }
    ((struct class_146203c80 *)((struct class_146203c80 *)local_68))->ctor(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, v2 ? v1 : v1 + 40, v3);
    sub_141894c10(local_68);
    return;
}
