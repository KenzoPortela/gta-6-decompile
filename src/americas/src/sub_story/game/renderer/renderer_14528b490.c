#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b490.h"

void *sub_14528b490(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    float v2;
    uint64_t v3, v4;
    uint128_t v5, v6;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (__builtin_expect(!!(v2 == 1.0f), 0)) {
        return memcpy(v1, a4, (int64_t)a2 << 4);
    }
    if (a2 >= 1) {
        v3 = (uint64_t)(uint32_t)a2 << 4;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(a4 + v4);
            v6 = *(uint128_t *)(a3 + v4);
            v7 = v1 + v4;
            *(uint128_t *)v7 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v5, v6), *(uint128_u *)a1, v6), *(uint128_u *)v7, 0, 1, 2, 7);
            *(uint32_u *)(v7 + 12) = (uint32_t)(v5 >> 96);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    return a1;
}
