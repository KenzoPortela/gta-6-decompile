#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a33c0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_1422a33c0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1422a33d0(); return;
    }
    return;
}

uint128_t sub_1422a33d0(void)
{
    sub_1422a33f0();
    *(uint64_u *)&g_147455e90 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_147455e90 + 8) = 0x7f7fffff7f7fffff;
    return u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
}

void sub_1422a33f0(void)
{
    uint32_t v1;
    struct s_14501e9e0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147455ea4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147455ea8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_14501e9e0(v2);
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_147455ea4 = 0;
    return;
}
