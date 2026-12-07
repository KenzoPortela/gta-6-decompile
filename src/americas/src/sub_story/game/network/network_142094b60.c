#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094b60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

void sub_142094b60(struct s_142094b60_0 *a1, void *a2)
{
    uint128_t local_a8;
    uint8_t local_98[116];

    local_a8 = *(uint128_t *)a2;
    sub_14513b9d0(local_98, &local_a8, 20.0f);
    if ((uint8_t)sub_14513b900(local_98) != 0) {
        a1->f0x100_32 = *(uint32_u *)&local_98[112];
    }
    return;
}
