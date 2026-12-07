#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c06720.h"

int8_t sub_141c06720(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v2, v1, 0, 5, 2, 3);
    v4 = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    v5 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v3, v3, 1, 0, 6, 7), v_shuffle32x4(v4, v4, 1, 0, 6, 7)), *(uint128_u *)a2);
    return 0.4f >= as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}
