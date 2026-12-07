#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c18290.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"

void sub_140c18290(uint64_t a1, struct s_140c182c0_0 *a2)
{
    if (a2 != NULL) {
        sub_140c182c0(a2);
        *(uint128_u *)((void *)a2 + 64) = 0;
    }
    return;
}
