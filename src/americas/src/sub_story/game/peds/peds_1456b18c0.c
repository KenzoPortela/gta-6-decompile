#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b18c0.h"

void *sub_1456b18c0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 64;
    v2 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    *(uint64_u *)v1 = (uint128_t)*(uint64_u *)v1 & v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a1;
}
