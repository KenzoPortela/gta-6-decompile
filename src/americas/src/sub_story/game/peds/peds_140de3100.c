#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de3100.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"

uint64_t sub_140de3100(void *a1, struct s_140de3100_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140de3110)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_140de3110(struct s_140de3110_0 *a1, uint8_t a2)
{
    a1->f0x1c1_8 = a2;
    return;
}
