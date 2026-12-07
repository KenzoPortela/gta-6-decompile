#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804d00.h"

uint64_t sub_140804d00(int32_t a1, int32_t a2, uint128_t a3)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)sub_140804d30((uint32_t)a1, (uint32_t)a2, a3))));
    v2 = v1 < 191 ? v1 : 191;
    return (uint32_t)(~(v2 >> 31) & v2);
}

float sub_140804d30(int32_t a1, int32_t a2, float a3)
{
    return f32_fma(a3, (float)a2, (float)a1);
}
