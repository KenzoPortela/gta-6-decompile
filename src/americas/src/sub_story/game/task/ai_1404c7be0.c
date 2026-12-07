#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

uint64_t sub_1404c7be0(struct s_1404c7be0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    v4 = v3 | v_shuffle32x4(v3, v3, 1, 1, 1, 1);
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == *(uint32_u *)a2);
}
