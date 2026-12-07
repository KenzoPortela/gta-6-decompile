#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b11bb0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144b11c10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_144b11bb0(struct s_144b11c10_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint128_t local_48;
    uint8_t local_38[12];

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, local_38);
    sub_144b11c10(a1, a3, a4, *(uint32_u *)&local_38[8]); return;
}
