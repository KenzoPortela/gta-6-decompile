#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040c350.h"

int8_t sub_14040c350(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v5, v6, v7, v11, v12, v13;
    uint64_t v2, v3, v4, v9;
    bool v8;
    int32_t v10;
    float v14;

    if (a2 == 0) {
        rax = 0;
        return rax;
    }
    v1 = *(uint128_t *)a1;
    v2 = (uint64_t)a2 << 5;
    if (a4 != 0) {
        v3 = v2 - 32;
        v4 = 0;
        for (;;) {
            v5 = v_fsub32x4(*(uint128_t *)(a3 + v4 + 16), v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = 0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v8;
            if (v8) {
                return rax;
            }
            if (v3 == v4) {
                return rax;
            }
            v4 = v4 + 32;
        }
    }
    v9 = 0;
    v10 = 1;
    do {
        rax = (rax & 0xffffffffffffff00) | 1;
        v11 = v_fsub32x4(*(uint128_t *)(a3 + v9 + 16), v1);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (0.0625f > v14) {
            return rax;
        }
        if (!(100.0f > v14)) goto continue_b9;
        if (v10 > 1) {
            return rax;
        }
        v10 = v10 + 1;
    continue_b9:
        v9 = v9 + 32;
    } while (v2 != v9);
    rax = 0;
    return rax;
}
