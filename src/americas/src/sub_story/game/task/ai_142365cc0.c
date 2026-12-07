#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365cc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_142365cc0(struct s_142365cc0_0 *a1, struct s_142365cc0_1 *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x0_64 = a2->f0x0_64;
        v1 = *(uint128_u *)((void *)a2 + 24);
        *(uint128_u *)((void *)a1 + 12) = *(uint128_u *)((void *)a2 + 12);
        *(uint128_u *)((void *)a1 + 24) = v1;
    }
    return;
}
