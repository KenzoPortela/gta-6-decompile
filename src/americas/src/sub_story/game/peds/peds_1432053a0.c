#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432053a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"

void sub_1432053a0(struct s_1432053a0_0 *a1, void *a2)
{
    if (a1->f0x60_8 != 0) {
        a1->f0x60_8 = 0;
        a1->f0x25_8 = 0;
        a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x50_32 = *(uint32_u *)a2;
    }
    return;
}
