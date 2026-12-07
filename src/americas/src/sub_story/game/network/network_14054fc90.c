#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"

void sub_14054fc90(struct s_14054fc90_0 *a1, uint16_t a2)
{
    a1->f0x8aca_16 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 0x60a0);
    a1->f0x8ab0_16 = a1->f0x8ab0_16 - 1;
    return;
}
