#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140203bf0.h"

void sub_140203bf0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_fsub32x4(v1, v2), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint128_t *)(a3 + 16) = v_fmax_x86_32x4(v_fadd32x4(v2, v1), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    return;
}
