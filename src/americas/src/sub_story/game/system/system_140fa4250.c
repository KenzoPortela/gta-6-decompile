#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa4250.h"

uint64_t sub_140fa4250(void *a1, struct s_140fa4250_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140fa4260)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_140fa4260(struct s_140fa4260_0 *a1, uint8_t a2)
{
    a1->f0x1cb_8 = a2;
    return;
}
