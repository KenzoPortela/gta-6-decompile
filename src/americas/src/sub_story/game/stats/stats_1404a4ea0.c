#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404a4ea0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f20.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

uint64_t sub_1404a4ea0(struct s_1404a4ea0_0 *a1)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    uint8_t v5;
    uint64_t local_18;

    v1 = a1->f0x10_64;
    sub_1404a4f20(a1, 0);
    if (v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1404a4f30)(a1, 0);
    }
    sub_144e523e0(&local_18, a1->f0x1c_32);
    v2 = (uint32_t)sub_1404e8550(*(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 32));
    v3 = local_18;
    v4 = ((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cdcfaa7) & 0x7fffffff;
    v5 = v4 % v2;
    v6 = v4 / v2;
    sub_1404a4f30(a1, v5);
    return   v6;
}
