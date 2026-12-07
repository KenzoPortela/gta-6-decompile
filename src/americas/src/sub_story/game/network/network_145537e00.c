#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145537e00.h"

void sub_145537e00(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 128;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    return;
}
