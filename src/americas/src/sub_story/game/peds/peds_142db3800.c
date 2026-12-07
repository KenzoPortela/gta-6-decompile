#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_142db3800(struct s_142db3800_0 *a1)
{
    a1->f0x56e0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x56e4_64 = 0xbf800000;
    a1->f0x10_8 = a1->f0x10_8 & 0xdf;
    a1->f0x5f38_32 = 0;
    return;
}
