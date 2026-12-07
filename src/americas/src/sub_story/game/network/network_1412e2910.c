#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e2910.h"

void sub_1412e2910(void *a1, void *a2)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = a1 + 4;
    v3 = *(uint128_u *)v2;
    *(uint128_u *)v2 = v_shuffle32x4(v_fadd32x4(v3, v1), v_fmul32x4(v3, v1), 0, 5, 2, 7);
    return;
}
