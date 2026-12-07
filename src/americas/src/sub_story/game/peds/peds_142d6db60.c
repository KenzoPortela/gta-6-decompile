#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6db60.h"

void *sub_142d6db60(struct s_142d6db60_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint128_t v3, v7, v8, v9;
    float v5, v10;
    uint64_t v6;

    v1 = a1->f0x279c_32;
    v2 = (void *)a1 + 9712;
    if (v1 != 0) {
        v3 = *(uint128_t *)a2;
        v4 = (void *)a1 + 9760;
        v5 = 3.4028235e38f;
        v6 = v1;
        do {
            v7 = v_fsub32x4(*(uint128_t *)v4, v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v2 = v5 > v10 ? v4 : v2;
            v4 = v4 + 16;
            v5 = f32_min_x86(v10, v5);
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return v2;
}
