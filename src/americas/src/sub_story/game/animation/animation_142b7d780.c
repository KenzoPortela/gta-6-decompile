#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d780.h"

void sub_142b7d780(struct s_142b7d780_0 *a1, float a2)
{
    a1->f0x30_32 = as_u32(a2);
    a1->f0x40_32 = as_u32(a2);
    a1->f0x46_8 = a1->f0x46_8 & 0xfd;
    a1->f0x70_8 = 0;
    return;
}
