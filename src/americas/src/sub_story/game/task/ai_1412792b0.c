#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412792b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"

void sub_1412792b0(struct s_1412792b0_0 *a1)
{
    uint128_t v1;

    if (a1->f0x2760_8 == 1) {
        v1 = *(uint64_u *)&g_14abbef40;
        a1->f0x2744_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    }
    a1->f0x2760_8 = 0;
    return;
}
