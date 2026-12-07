#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ee8b0.h"

void *sub_1407ee8b0(void *a1, void *a2, uint32_t a3)
{
    sub_1407ee8d0(a2, a1, a3);
    return a1;
}

void sub_1407ee8d0(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + (uint64_t)a3 * 3392;
    *(uint128_t *)a2 = *(uint128_t *)(v1 + 3424);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(v1 + 3440);
    return;
}
