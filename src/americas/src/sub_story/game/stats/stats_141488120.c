#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141488120.h"

int8_t sub_141488120(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v5, v6, v7, v10, v11, v12;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t v8;
    void *v9;

    v1 = *(uint128_t *)a3;
    v2 = a1 - 1;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = 0;
    for (;;) {
        if (v3 == v4) {
            v5 = *(uint64_u *)(a2 + ((int64_t)v2 << 3));
            v6 = v_fsub32x4(v1, v5);
            v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)a2, v5));
            v8 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 0.0f;
            break;
        }
        v9 = a2 + (v4 << 3);
        v10 = *(uint64_u *)v9;
        v11 = v_fsub32x4(v1, v10);
        v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(v9 + 8), v10));
        if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > as_f32((uint32_t)v12)) {
            v8 = 0;
            break;
        }
        v4 = v4 + 1;
    }
    return v8;
}
