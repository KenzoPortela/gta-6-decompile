#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140ae7020.h"
#include "americas/src/sub_story/game/frontend/frontend_141bcc420.h"
#include "americas/src/sub_story/game/network/network_141d65070.h"
#include "americas/src/sub_story/game/scene/scene_141da7420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_145b3c270(void)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    v256_t v3, v6;
    uint128_t local_118;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_b8[57];

    *(uint128_u *)&g_1492e0fe8 = 0;
    sub_141da7420(&g_1492e0fe8);
    local_d8 = 0;
    sub_144ec2e30(&local_d8, 0.0f);
    local_e0 = 0;
    sub_144ec2e30(&local_e0, 1.0f);
    local_e8 = 0;
    sub_144ec2e30(&local_e8, -1.0f);
    local_118 = 0;
    sub_141d65070(local_b8, &local_e8, &local_e0, &local_d8, 2, sub_140565560, __unset(stack_38), __unset(stack_40));
    local_104 = 0xea0151dc;
    sub_145b3c4b0(&g_1492e0fe8, local_d0, &local_104);
    v1 = *(uint32_u *)&local_d0[12];
    v2 = (uint64_t)(v1 >> 4) * 1168 + *(uint64_u *)local_d0 + (uint64_t)(v1 & 0xf) * 72;
    *(uint32_u *)(v2 + 24) = *(uint32_u *)local_b8;
    *(uint32_u *)(v2 + 28) = *(uint32_u *)&local_b8[4];
    *(uint32_u *)(v2 + 32) = *(uint32_u *)&local_b8[8];
    *(uint32_u *)(v2 + 36) = *(uint32_u *)&local_b8[12];
    v3 = *(v256_u *)&local_b8[16];
    *(v256_u *)(v2 + 49) = *(v256_u *)&local_b8[25];
    *(v256_u *)(v2 + 40) = v3;
    local_f0 = 0;
    sub_144ec2e30(&local_f0, 0.0f);
    local_f8 = 0;
    sub_144ec2e30(&local_f8, 1.0f);
    local_100 = 0;
    sub_144ec2e30(&local_100, -1.0f);
    local_118 = 0;
    sub_141d65070(local_b8, &local_100, &local_f8, &local_f0, 2, sub_140565560, __unset(stack_38), __unset(stack_40));
    local_104 = 0xe83633c;
    sub_145b3c4b0(&g_1492e0fe8, local_d0, &local_104);
    v4 = *(uint32_u *)&local_d0[12];
    v5 = (uint64_t)(v4 >> 4) * 1168 + *(uint64_u *)local_d0 + (uint64_t)(v4 & 0xf) * 72;
    *(uint32_u *)(v5 + 24) = *(uint32_u *)local_b8;
    *(uint32_u *)(v5 + 28) = *(uint32_u *)&local_b8[4];
    *(uint32_u *)(v5 + 32) = *(uint32_u *)&local_b8[8];
    *(uint32_u *)(v5 + 36) = *(uint32_u *)&local_b8[12];
    v6 = *(v256_u *)&local_b8[25];
    *(v256_u *)(v5 + 40) = *(v256_u *)&local_b8[16];
    *(v256_u *)(v5 + 49) = v6;
    return;
}

void sub_145b3c4b0(struct s_141bcc4e0_0 *a1, struct s_145b3c4b0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_141bcc4e0(a1, a2, a3);
    if (__builtin_expect(!!(a2->f0x10_8 == 1), 0)) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 1168 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 72;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 24) = 0;
        *(uint64_u *)(v2 + 40) = 1;
        v3 = (void *)(v2 + 80);
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    }
    return;
}
