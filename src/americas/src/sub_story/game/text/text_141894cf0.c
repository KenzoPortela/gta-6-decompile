#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141894cf0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"

void sub_141894cf0(uint64_t a1, struct s_141894d00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141894d00(a2); return;
}

struct s_141894d00_0 *sub_141894d00(struct s_141894d00_0 *a1)
{
    sub_140c182c0(a1);
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x40_32 = 0xe4df46d5;
    return a1;
}
