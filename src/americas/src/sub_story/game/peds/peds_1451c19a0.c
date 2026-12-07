#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1451c19d0.h"

int32_t sub_1451c19a0(struct s_1451c19a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = a1->f0x40_32;
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    return sub_1451c19d0(a1, &local_18, a3, a4);
}
