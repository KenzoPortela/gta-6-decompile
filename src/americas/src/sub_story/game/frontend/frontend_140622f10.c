#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f10.h"

float sub_140622f10(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(a1 + 240));
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = rcpss(rsqrtss((uint32_t)v3));
    } else {
        v4 = 0;
    }
    return as_f32(v4);
}
