#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14526fd00.h"

void sub_14526fd00(struct s_14526fd00_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    *(uint128_t *)a2 = *(uint128_t *)&a1->f0x10_32;
    if (__builtin_expect(!!(a1->f0x39_8 == 1), 0)) {
        v1 = a1->f0x10_32;
        v2 = a1->f0x14_32;
        v3 = a1->f0x18_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 560), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 544), v_fmuladd32x4(*(uint128_t *)(a3 + 528), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(a3 + 576))));
    }
    return;
}
