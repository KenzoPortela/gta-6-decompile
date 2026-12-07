#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

void *sub_1451ee910(struct s_1451ee910_0 *a1)
{
    void *v1, *v3;
    uint128_t v2, v4;

    v1 = (void *)a1->f0x310_64;
    v2 = *(uint128_t *)(v1 + 48);
    v3 = v1 + 224;
    v4 = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)(v1 + 208)));
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)v3;
    return v1;
}
