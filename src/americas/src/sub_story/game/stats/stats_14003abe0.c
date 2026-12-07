#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/stats/stats_143dc0720.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/network_1456cdd20.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b140.h"
#include "americas/src/sub_story/game/network/network_145efd910.h"

void sub_14003abe0(void)
{
    int32_t v1;

    sub_144e4ba50(&g_149891e8c);
    v1 = *(uint32_u *)&g_149891e78 - 1;
    if (v1 > 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 3:
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14003aea0)(40); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_14003ad80)(40); return;
    case 4:
        return;
    case 5:
        if ((uint8_t)sub_140005970(((uint64_t)g_14675b028 & 0xffffffffffffff00) | *(uint8_t *)&g_149891eb0) != 0) {
            return;
        }
        if ((uint8_t)sub_1455caa00(*(uint32_u *)&g_149891ea8) == 0) {
            return;
        }
        *(uint32_u *)&g_149891eb4 = *(uint32_u *)&g_149891eb4 + 1;
        break;
    default:
        __unreachable();
    }
    sub_14003ac90(); return;
}

int32_t sub_14003ac60(struct s_14003ac60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2 | 1;
    v2 = atomic_xchg32((uint64_t)a1, v1);
    if (v2 != 0) {
        v3 = a1->f0x8_32;
        v4 = v1 - v2;
        a1->f0x4_32 = v3 == 0 ? v4 : (v4 < v3 ? v4 : v3);
    }
    return v2;
}

uint64_t sub_14003ac90(void)
{
    uint64_t r8;
    uint64_t v1, v3, v4;
    uint32_t v2, v5;

    v1 = sub_145268620();
    if ((uint32_t)v1 > 3) {
        return v1;
    }
    v2 = *(uint32_u *)(sub_1451181c0((uint32_t)v1, __noarg, r8)   + 640);
    v3 = sub_1450903f0(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = sub_144fb0ea0((uint32_t)v1, __noarg, __noarg);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return v4;
    }
    sub_145efd910();
    v5 = *(uint32_u *)&g_149891e78;
    if (__builtin_expect(!!(v5 > 6 || !(((uint32_t)82 >> (v5 & 0x1f)) & 1)), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 3485, 0x8cf636a1, 2, v5);
        sub_1457d1ec0(&g_146cb4b88, 1, 3485, 0x6fdd6dd);
    } else {
        if ((uint8_t)sub_143dc3260((uint32_t)v1) != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_143daa820)(2);
        }
        sub_1402675a0(&g_146cb4b88, 4, __noarg, 3487, 0x85090f04, 0);
    }
    return sub_143dc0720(7);
}

void sub_14003ad80(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6, v7;
    uint32_t local_28;
    uint32_t local_20;

    v1 = *(uint32_u *)&g_149891e84;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return;
    }
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = *(uint32_u *)&g_149891d6c;
        v3 = sub_140c01760(*(uint64_u *)&g_149891d50, v2);
        if (*(uint8_t *)&g_149891f0d == 1) {
            if (__builtin_expect(!!(v2 < 17), 0)) {
                sub_1457d1ec0(&g_146cb4b88, 1, 3434, 0x9fb6f6ef);
            } else if ((uint8_t)sub_1456cdd20(v3, v2) != 0) {
                v3 = v3 + 16;
                v4 = v2 - 16;
                goto L_b11;
            }
            local_20 = 0;
            local_28 = 0x2219c6a2;
            v5 = (uint64_t)&g_146cb4b88;
            v6 = 1;
            v7 = 3444;
            goto L_b9;
        }
        v4 = v2;
    L_b11:
        if (__builtin_expect(!!((uint8_t)sub_145a8b140(v3, v4) != 0), 0)) {
            sub_143daa820(5);
            sub_1451c4240(&g_149891d50); return;
        }
        local_20 = 0;
        local_28 = 0x19cc7982;
        v5 = (uint64_t)&g_146cb4b88;
        v6 = 1;
        v7 = 3449;
    L_b9:
        sub_1402675a0(v5, v6, __noarg, v7, local_28, local_20);
        sub_143dc0720(7);
    } else {
        sub_143dc0720(6);
        sub_143dad940(__noarg);
    }
    sub_1451c4240(&g_149891d50); return;
}

void sub_14003aea0(void)
{
    uint128_t local_40;
    uint8_t local_28[24];

    if (*(uint32_u *)&g_149891e7c == 1) {
        return;
    }
    if (*(uint8_t *)&g_149891d78 == 0) {
        sub_143daa820(5); return;
    }
    sub_1451c4240(&g_149891d50);
    sub_1455373d0(local_28, &g_149891d50);
    local_40 = 0;
    if (__builtin_expect(!!((uint8_t)sub_143ebd8e0(0x26010002, &g_149891d78, 0, 255, 0, 1, local_28, __unset(stack_40), __unset(stack_48), &g_149891e84) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 3354, 0x894b3772, 8, &g_149891d78);
        sub_1457d1ec0(&g_146cb4b88, 5, 3365, 0xf8e13e2a);
        sub_143dc0720(6);
        sub_143dad940(__noarg);
    } else {
        sub_143daa820(3);
    }
    return;
}
