#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a7a00.h"

void sub_1434a7a00(uint128_t a1, float a2, void *a3)
{
    float v1;

    v1 = f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1));
    if (v1 > 180.0f - a2 || a2 > v1) {
        *(uint32_u *)a3 = a2 > v1;
        return;
    }
    return;
}
