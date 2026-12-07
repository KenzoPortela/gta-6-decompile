#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f319e0.h"

int8_t sub_145f319e0(void *a1, void *a2, float a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2);
    return a3 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
