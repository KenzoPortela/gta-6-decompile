#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dc510.h"

void sub_1423dc510(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a3 = v_shuffle32x4(v1, v_fsub32x4(v1, *(uint128_u *)a2), 0, 1, 6, 3);
    return;
}
