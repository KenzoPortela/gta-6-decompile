#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2fa0.h"

void sub_1451a2f60(struct s_1451a2f60_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x50_64 = a3;
    a1->f0x9bb0_64 = a2;
    ((struct class_14658da40 *)((struct class_14658da40 *)((uint64_t)a1 + 0x9de0)))->vf1(((struct class_146568df0 *)(a1)));
    a1->f0x9f08_64 = a2;
    a1->f0x9c68_64 = a2;
    return;
}
