#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df7a30.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7ac0.h"

int32_t sub_140df7a30(struct s_140df7a30_0 *a1, uint128_t a2, uint8_t a3)
{
    a1->f0xb0_32 = a2;
    a1->f0xb4_32 = a2;
    a1->f0x84_8 = 0;
    a1->f0x99_8 = a3;
    a1->f0x9a_8 = 1;
    a1->f0x25_16 = 0;
    a1->f0x54_64 = 0;
    a1->f0x94_8 = 0;
    sub_140df7aa0(a1);
    return sub_140df7ac0(a1, a2, 1);
}

void sub_140df7aa0(struct s_140df7aa0_0 *a1)
{
    a1->f0x95_16 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_64 = 0;
    return;
}
