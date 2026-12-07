#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/task/ai_141bfdd50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465eafb0__vf12(uint64_t a1, struct s_1458e4ad0_1 *a2)
{
    struct s_1458e4ad0_34 *v1;
    struct s_1458e4ad0_35 *v2;
    uint32_t v3, v4, v5, v7;
    struct s_1458e4ad0_37 *v6;
    uint8_t local_15a;
    uint8_t local_159;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_1458e4ad0_34 *)a2->f0x18_64;
    v2 = (struct s_1458e4ad0_35 *)a2->f0x10_64;
    v3 = *(uint32_u *)(a2->f0x0_64 + 120) - v1->f0x10_32 + v1->f0x14_32;
    sub_141623d50(local_108, 0);
    v4 = v2->f0xc_32 - 1;
    sub_141bfdd50(v2, v3 < v4 ? v3 : v4, local_108);
    local_138 = 0;
    local_128 = 0;
    local_148 = u128(0x4120000041200000, 0x4120000041200000);
    local_158 = 0;
    sub_140a59550(&local_118, &local_128, &local_138, &local_148, &local_158);
    *(uint64_u *)&local_108[56] = local_118;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_159 = 1;
    if ((uint8_t)sub_14168a910(a2, local_108, &local_159) == 0) {
        v5 = 0;
    } else if (v3 < v2->f0xc_32) {
        v5 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
    } else {
        local_15a = 255;
        v5 = (uint32_t)sub_14168a910(a2, local_108, &local_15a);
    }
    v6 = *(ptr_u *)&local_108[16];
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    return v5;
}
