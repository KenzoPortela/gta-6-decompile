#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439964c0.h"

void sub_1439964c0(struct s_1439964c0_0 *a1, uint8_t a2)
{
    a1->f0x210_32 = (a1->f0x210_32 & 0xffff7fff) | ((uint32_t)a2 << 15);
    a1->f0x974_32 = a1->f0x970_32;
    a1->f0x978_32 = 0;
    return;
}
