#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2760.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"

void sub_144aa2760(void *a1, uint128_t a2)
{
    struct s_144aa2760_32 *v1;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144aa2760_32 *)sub_144a98810(&local_28);
    if (v1 == NULL || (v1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    sub_1449c6470(v1, a2); return;
}
