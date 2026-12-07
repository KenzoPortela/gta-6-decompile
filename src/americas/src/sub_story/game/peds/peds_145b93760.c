#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93760.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/network/network_141d65070.h"
#include "americas/src/sub_story/game/scene/scene_141da7420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c270.h"

void sub_145b93760(void)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;
    uint128_t local_c8;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint8_t local_90[16];
    uint8_t local_78[57];

    *(uint128_u *)&g_1492e0fd8 = 0;
    sub_141da7420(&g_1492e0fd8);
    local_98 = 0;
    sub_144ec2e30(&local_98, 0.0f);
    local_a0 = 0;
    sub_144ec2e30(&local_a0, 2.0f);
    local_a8 = 0;
    sub_144ec2e30(&local_a8, -1.0f);
    local_c8 = 0;
    sub_141d65070(local_78, &local_a8, &local_a0, &local_98, 2, sub_140565560, __unset(stack_38), __unset(stack_40));
    local_ac = 0xea0151dc;
    sub_145b3c4b0(&g_1492e0fd8, local_90, &local_ac);
    v1 = *(uint32_u *)&local_90[12];
    v2 = (uint64_t)(v1 >> 4) * 1168 + *(uint64_u *)local_90 + (uint64_t)(v1 & 0xf) * 72;
    *(uint32_u *)(v2 + 24) = *(uint32_u *)local_78;
    *(uint32_u *)(v2 + 28) = *(uint32_u *)&local_78[4];
    *(uint32_u *)(v2 + 32) = *(uint32_u *)&local_78[8];
    *(uint32_u *)(v2 + 36) = *(uint32_u *)&local_78[12];
    v3 = *(v256_u *)&local_78[25];
    *(v256_u *)(v2 + 40) = *(v256_u *)&local_78[16];
    *(v256_u *)(v2 + 49) = v3;
    return;
}
