#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453241d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_1453241d0(struct s_145032000_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3;

    sub_145032000(a1, a3);
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a3 << 3) + 16);
    v2 = *(uint128_t *)(v1 + 48);
    v3 = *(uint128_t *)(v1 + 224);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)(v1 + 208)));
    return;
}
