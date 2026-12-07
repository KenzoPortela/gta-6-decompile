#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb5b0.h"

uint64_t sub_1453bb5b0(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v6, v8, v9;
    uint64_t v3, v4, v11;
    void *v5, *v7, *v10;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = 0;
    for (;;) {
        v4 = v3 << 2;
        v5 = a2 + v4;
        v6 = *(uint128_t *)v5;
        v7 = a3 + v4;
        v8 = *(uint128_t *)(v5 + 16);
        v9 = *(uint128_t *)(v7 + 16);
        v10 = a1 + v4;
        *(uint128_t *)v10 = v_fmuladd32x4(v2, v_fsub32x4(*(uint128_t *)v7, v6), v6);
        *(uint128_t *)(v10 + 16) = v_fmuladd32x4(v2, v_fsub32x4(v9, v8), v8);
        v11 = v3 + 8;
        if ((uint32_t)v3 < 1399) {
            v3 = v11;
        } else {
            break;
        }
    }
    return v11;
}
