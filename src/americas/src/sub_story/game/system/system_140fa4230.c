#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"

uint64_t sub_140fa4230(void *a1, struct s_140fa4230_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140fa4240)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_140fa4240(struct s_140fa4240_0 *a1, uint8_t a2)
{
    a1->f0x1c0_8 = a2;
    return;
}
