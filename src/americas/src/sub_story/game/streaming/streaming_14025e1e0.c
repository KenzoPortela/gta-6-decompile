#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"

void sub_14025e1e0(struct s_14025e1e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v7, v9, v10, v11, v12, v13;
    uint32_t v2, v4, v6, v8;
    void *v5;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x10_32;
    v5 = (void *)a1 + 32;
    v6 = a1->f0x18_32;
    v7 = 0;
    v8 = v2;
    do {
        v9 = *(uint128_t *)(v5 + (uint64_t)(v6 - (v6 < v4 ? 0 : v4)) * 3376 + 16);
        v10 = v_fsub32x4(v3, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v13) >= as_f32((uint32_t)v7)) {
            v1 = v9;
        }
        v6 = v6 + 1;
        v7 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)!(as_f32((uint32_t)v7) <= as_f32((uint32_t)v13)), 0, 32), v7, v13);
        v8 = v8 - 1;
    } while (v8 != 0);
    *(uint128_t *)a2 = v1;
    return;
}
