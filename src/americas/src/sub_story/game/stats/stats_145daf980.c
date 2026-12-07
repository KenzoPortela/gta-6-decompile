#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145daf980.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

struct s_145daf980_0 *sub_145daf980(struct s_145daf980_0 *a1)
{
    sub_145285ab0(a1);
    a1->f0x770_32 = 0x1010000;
    a1->f0x774_8 = 0;
    *(uint128_u *)((void *)a1 + 1912) = 0;
    a1->f0x790_32 = 0xbf800000;
    a1->f0x794_16 = 0;
    a1->f0x796_8 = 0;
    a1->f0x638_32 = 5;
    a1->f0x6e0_8 = 24;
    return a1;
}
