#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1455d43d0.h"

int8_t sub_1455d43d0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)(a1 + 32);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 0)) {
        return 0;
    }
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v2), v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f);
}
