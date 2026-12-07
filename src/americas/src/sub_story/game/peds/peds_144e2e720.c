#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"

int32_t sub_144e2e720(struct s_144e2ed90_0 *a1, int32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_28;
    uint8_t local_8[4];
    uint8_t local_4[4];

    local_28 = ((uint128_t)a6 << 64) | a5;
    return sub_144e2ed90(a1, (uint32_t)a2, a3, a4, __unset(stack_28), __unset(stack_30), local_8, local_4);
}
