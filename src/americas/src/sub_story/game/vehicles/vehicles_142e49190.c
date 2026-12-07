#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49190.h"

void sub_142e49190(void *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint128_t v2, v7, v8, v9;
    float v4, v10;
    uint32_t v5;
    uint64_t v6;
    int32_t v11;

    v1 = (void *)a5;
    if (a4 < 1) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = a3;
    v4 = 3.4028235e38f;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        v7 = v_fsub32x4(v2, *(uint128_u *)v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = v4 > v10 ? (uint32_t)v6 : v5;
        v6 = v6 + 1;
        v3 = v3 + 16;
        v4 = f32_min_x86(v10, v4);
        v5 = v11;
    } while ((uint32_t)a4 != v6);
    if (v11 != -1) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = v11;
        }
        *(uint128_t *)a1 = *(uint128_t *)(a3 + ((int64_t)v11 << 4));
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
