#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040c350.h"

int8_t sub_14040c350(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v4, v5, v6, v10, v11, v12;
    uint64_t v2, v3, v8;
    bool v7;
    int32_t v9;
    float v13;

    if (a2 == 0) {
        rax = 0;
        return rax;
    }
    v1 = *(uint128_t *)a1;
    v2 = (uint64_t)a2 << 5;
    if (a4 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v_fsub32x4(*(uint128_t *)(a3 + v3 + 16), v1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = 0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                return rax;
            }
            if (v2 - 32 == v3) {
                return rax;
            }
            v3 = v3 + 32;
        }
    }
    v8 = 0;
    v9 = 1;
    do {
        rax = (rax & 0xffffffffffffff00) | 1;
        v10 = v_fsub32x4(*(uint128_t *)(a3 + v8 + 16), v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (0.0625f > v13) {
            return rax;
        }
        if (!(100.0f > v13)) goto continue_b9;
        if (v9 > 1) {
            return rax;
        }
        v9 = v9 + 1;
    continue_b9:
        v8 = v8 + 32;
    } while (v2 != v8);
    rax = 0;
    return rax;
}
