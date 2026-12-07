#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"

void sub_1456aabc0(struct s_1456aabc0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xe0_32 >= 0x2710) {
        a1->f0xe0_32 = v1;
        a1->f0xe6_8 = 1;
    }
    return;
}
