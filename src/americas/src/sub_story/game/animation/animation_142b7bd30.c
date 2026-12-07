#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7bd30.h"

void *sub_142b7bd30(void *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2;

    v1 = *(ptr_u *)a1;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)v1 = v_fmin_x86_32x4(v2, *(uint128_u *)v1);
    v3 = v1 + 16;
    *(uint128_t *)v3 = v_fmax_x86_32x4(v2, *(uint128_u *)v3);
    return v1;
}
