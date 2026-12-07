#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1425711d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"

uint128_t sub_1425711d0(struct s_1425711d0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v2, *(uint128_t *)a2, *(uint128_u *)(a2 + 48))));
    return v2;
}
