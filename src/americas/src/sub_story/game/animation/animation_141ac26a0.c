#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ac26a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e3b50.h"
#include "americas/src/sub_story/game/network/network_141ac2720.h"

uint64_t sub_141ac26a0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = ((uint128_t)a8 << 64) | a7;
    sub_141ac2720(local_50, a5, a6);
    local_68 = v1;
    return sub_1418e3b50(a1, 2, a2, a3, a4, local_50, __unset(stack_38), __unset(stack_40));
}
