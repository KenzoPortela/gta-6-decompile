#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"

void sub_145244870(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (100000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
        }
    }
    return;
}
