#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14180ffa0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_1412380c0.h"

void sub_14180ffa0(struct s_14180ffa0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2 + (a2 == 0);
    a1->f0x4_32 = ror32(a2, 16) ^ a2;
    sub_14180ffc0(a1); return;
}

void sub_14180ffc0(struct s_14180ffc0_0 *a1)
{
    if (a1->f0x8_8 == 1) {
        sub_1412380c0(a1); return;
    }
    return;
}
