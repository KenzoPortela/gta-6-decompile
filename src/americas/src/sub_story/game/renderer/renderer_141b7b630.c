#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_141b7b630(struct s_141b7b630_0 *a1, struct s_141b7b630_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return;
}
