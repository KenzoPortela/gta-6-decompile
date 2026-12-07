#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14017c2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_145033d40.h"
#include "americas/src/sub_story/game/peds/peds_145033fd0.h"

void sub_14017c2d0(void *a1)
{
    sub_14017c2e0(a1 + 0x67b0); return;
}

void sub_14017c2e0(struct s_14017c2e0_0 *a1)
{
    a1->f0x580_32 = *(uint32_u *)&g_14abbef40;
    sub_145033fd0(a1);
    sub_145033d40(a1, 1); return;
}
