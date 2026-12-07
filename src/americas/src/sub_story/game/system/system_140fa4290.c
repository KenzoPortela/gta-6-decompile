#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa4290.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"

uint64_t sub_140fa4290(void *a1, struct s_140fa4290_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140fa42a0)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_140fa42a0(struct s_140fa42a0_0 *a1, uint8_t a2)
{
    a1->f0x1c8_8 = a2;
    return;
}
