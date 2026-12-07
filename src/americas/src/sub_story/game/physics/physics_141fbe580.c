#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fbe580.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"

void sub_141fbe580(struct s_141fbe580_0 *a1, struct s_141fbe580_1 *a2)
{
    struct s_141fbe580_32 *v1;

    a1->f0x730_64 = a2->f0x0_64;
    a1->f0x738_32 = a2->f0x8_32;
    *(uint128_u *)((void *)a1 + 1852) = *(uint128_u *)((void *)a2 + 12);
    a1->f0x74a_64 = a2->f0x1a_64;
    v1 = (struct s_141fbe580_32 *)a1->f0x758_64;
    sub_140aca500(a1, (void *)a1 + 1840, v1->f0x19a34_32, v1->f0x19a38_32, v1->f0x19a3c_32, v1->f0x19a40_32);
    a1->f0x754_8 = 1;
    return;
}
