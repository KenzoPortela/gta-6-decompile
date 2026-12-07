#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94c30.h"

uint128_t sub_143a94c30(uint128_t a1, void *a2)
{
    uint128_t ymm0h;
    v256_t v1, v2;

    if (a2 != NULL) {
        v1 = concat256_128(ymm0h, a1);
        v2 = v_eq32x8(v1, v1);
        *(v256_u *)a2 = v2;
        a1 = trunc128_256(v2);
    }
    return a1;
}
