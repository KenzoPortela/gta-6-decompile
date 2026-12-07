#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2560.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1418e3b50.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"

uint64_t sub_145df2560(struct s_145df2560_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5;
    uint128_t v2;
    void *v3, *v4;
    uint128_t local_78;
    uint8_t local_60[24];

    v1 = a5;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = (void *)a1 + 48;
    v4 = (void *)(v1 == 0 ? (uint64_t)v3 : v1);
    sub_1455373d0(local_60, v4);
    local_78 = v2;
    v5 = sub_1418e3b50(a1, 1, a2, a3, a4, local_60, __unset(stack_38), __unset(stack_40));
    if ((uint8_t)v5 != 0) {
        a1->f0x1f89_8 = (a1->f0x1f89_8 & 0xfb) | ((v4 == v3) << 2);
    }
    return v5;
}
