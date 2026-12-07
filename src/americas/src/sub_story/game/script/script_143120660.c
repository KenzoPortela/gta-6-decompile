#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143120660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_143120660(struct s_143120660_0 *a1, uint8_t a2, void *a3)
{
    int32_t v1, v2, v3;
    uint128_t v4;

    v1 = a1->f0x15f0_32 - 1;
    v2 = a1->f0x1684_32 + 1;
    v3 = v2 >= v1 ? v1 : v2;
    if (v3 >= 1) {
        v4 = sub_1451bb920(a1->f0x1690_32, a2, *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)(v3 - 1) * 160 + 124), *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v3 * 160 + 124));
        *(uint32_u *)a3 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v4)));
    }
    return;
}
