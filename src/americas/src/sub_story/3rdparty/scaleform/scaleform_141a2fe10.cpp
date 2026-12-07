#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141767b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fed0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t class_146568690::vf3(struct s_141a2fe10_1 *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    struct s_141767b70_0 *v4;
    uint32_t v5;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[256];

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, *(uint64_u *)(a2->f0x40_64 + 16),   &v1);
    local_150 = (*(uint64_u *)a3 & 0xfffffffffffffffc) + 12;
    sub_144dac8f0(local_128, &local_150, 256);
    sub_1454f9210(local_128);
    v2 = (void *)strrchr(local_128, 46);
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
    }
    v3 = sub_144fc21d0(local_128, 0);
    sub_140438820(&local_138);
    v4 = (struct s_141767b70_0 *)this->f0x18_64;
    v5 = a2->f0x10_32;
    local_148 = local_138;
    return sub_141a2fed0(v4, v5, v1, (uint32_t)v3, ((uint64_t)(&local_148)));
}
