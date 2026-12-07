#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2200.h"

struct s_142bb2200_1 *sub_142bb2200(uint64_t a1, struct s_142bb2200_1 *a2)
{
    uint64_t v1;

    v1 = sub_142bb2230();
    a2->f0x0_64 = 1;
    a2->f0x18_64 = v1;
    a2->f0x8_64 = v1;
    a2->f0x20_64 = sub_142bb2240();
    return a2;
}

uint64_t sub_142bb2230(void)
{
    return *(uint64_u *)&g_147bdd6f8;
}

uint64_t sub_142bb2240(void)
{
    return *(uint64_u *)&g_147bdd700;
}
