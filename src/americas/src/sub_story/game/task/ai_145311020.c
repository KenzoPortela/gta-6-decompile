#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

void sub_145311020(struct s_1453110b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t local_3c[4];
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    *(uint128_t *)a2 = 0;
    local_28 = 0;
    local_38 = *(uint128_t *)a3;
    sub_1453110b0(a1, &local_38, &local_28, a2, local_18, local_3c, a4, 0xffffffff, 0, 0, 0, 0, 0, 0);
    return;
}
