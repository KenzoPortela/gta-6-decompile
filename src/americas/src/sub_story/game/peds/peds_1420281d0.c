#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420281d0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"

struct s_1420281d0_0 *sub_1420281d0(struct s_1420281d0_0 *a1, uint8_t a2)
{
    a1->f0x0_64 = 0x3f80000000000000;
    a1->f0x8_32 = (uint32_t)sub_140dd5870(1);
    a1->f0xc_32 = 0x3f800000;
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    a1->f0x1a_8 = a2;
    return a1;
}
