#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd2b0.h"

void sub_145ebd2b0(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)(a1 + 96) = v_eq32x8(v1, v1);
    return;
}
