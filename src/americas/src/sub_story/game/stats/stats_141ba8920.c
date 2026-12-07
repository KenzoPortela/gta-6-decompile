#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8920.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"

float sub_141ba8920(struct s_141ba8920_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v9, v10, v11, v12;
    v256_t v7, v8;

    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0xb8_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v_fsub32x8(*(v256_t *)(a2 + v4), *(v256_u *)(a3 + v4));
            v8 = v_fmuladd32x8(v_fmul32x8(v7, v7), *(v256_u *)(v2 + v4), concat256_128(v6, v5));
            v4 = v4 + 32;
            if (v3 == v4) {
                v9 = trunc128_256(v8);
                v10 = extract128_256(v8, 128);
                v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * a1->f0xc4_f32;
            }
            v5 = trunc128_256(v8);
            v6 = extract128_256(v8, 128);
        }
    }
    v9 = 0;
    v10 = 0;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * a1->f0xc4_f32;
}
