#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae390.h"

int8_t sub_1455ae390(struct s_1455ae390_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v10, v11, v12;
    uint8_t v6;
    uint64_t v7, v8;
    void *v9;

    v1 = a1->f0x6540_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 0x64c0), v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0)) {
            v6 = 1;
        } else {
            v7 = (int64_t)v1 - 1;
            v8 = 0;
            v9 = (void *)a1 + 0x64d0;
            for (;;) {
                if (__builtin_expect(!!(v7 == v8), 1)) {
                    v8 = v1;
                    break;
                }
                v8 = v8 + 1;
                v10 = v_fsub32x4(*(uint128_t *)v9, v2);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) break;
                v9 = v9 + 16;
            }
            v6 = v8 < (uint64_t)v1;
        }
    } else {
        v6 = 0;
    }
    return v6;
}
