#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"

void sub_1450e8000(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = *(uint128_t *)(a1 + 48);
    *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v_fmin_x86_32x4(v3, v4));
    *(uint128_t *)(a2 + 16) = v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v_fmax_x86_32x4(v3, v4));
    return;
}
