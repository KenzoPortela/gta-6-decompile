#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625ff0.h"

uint128_t sub_143625ff0(void *a1)
{
    int32_t v1;
    uint128_t v2;
    float v3, v5, v6;
    void *v4, *v7;

    v1 = *(uint32_u *)(a1 + 420);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = a1 + (int64_t)v1 * 20;
        v3 = 0.0f;
        v5 = 0.0f;
        do {
            v6 = *(float_u *)(a1 + 12);
            v3 = v6 + v3;
            v7 = a1 + 20;
            v5 = *(float_u *)(a1 + 8) * *(float_u *)a1 * v6 / *(float_u *)(a1 + 16) + v5;
            a1 = v7;
        } while (a1 != v4);
        v2 = (uint128_t)as_u32(v5);
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & insert128(v2, as_u32(as_f32((uint32_t)v2) / v3), 0, 32);
}
