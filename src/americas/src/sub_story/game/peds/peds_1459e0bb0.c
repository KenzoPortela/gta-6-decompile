#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0bb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1456a2190.h"

void sub_1459e0bb0(struct s_1459e0bb0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_1456a21e0(a1);
    v1 = a1->f0xa8_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xa0_64;
    if (v2 == 0) {
        ((fn_t)v1)(a1, a2); return;
    }
    ((fn_t)v1)(v2, a1, a2); return;
}
