#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ec4330.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/system/system_141d6d5c0.h"
#include "americas/src/sub_story/game/network/network_141d8ec20.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_143ebcf80.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143ec4330(struct s_143ec4330_0 *a1)
{
    if ((a1->f0x128_8 & 1) != 0) {
        sub_1457d1ec0(&g_146c699c8, 1, 1434, 0x36e9ee26); return;
    }
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_8 = 0;
    a1->f0x12c_32 = 0;
    return;
}

void sub_143ec4370(void)
{
    if (*(uint8_t *)&g_1498f8630 != 1) {
        return;
    }
    sub_143da30d0(&g_1498f85e8);
    for (;;) {
        if (*(uint64_u *)&g_1498f8568 == 0) break;
        sub_143ec4400(*(uint64_u *)&g_1498f8558);
    }
    if (*(uint8_t *)&g_1498f85a0 != 2) {
        sub_143d9ee00(&g_1498f8570);
        sub_1441d2190(&g_1498f8570);
        sub_140004b40(&g_1498f8578);
        *(uint64_u *)&g_1498f8598 = 0;
        *(uint8_t *)&g_1498f85a0 = 2;
        sub_144d9dab0(&g_1498f8578);
    }
    sub_143ec4560();
    *(uint8_t *)&g_1498f8630 = 0;
    return;
}

void sub_143ec4400(struct s_143ec4400_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_143ec4400_32 *v4;
    struct s_143ec4400_36 *v5;
    struct s_143ec4400_33 *v6;
    struct s_143ec4400_37 *v7;
    struct s_143ec4400_34 *v8;
    uint32_t local_18;
    uint32_t local_10;

    sub_140004b40(&g_1498f8610);
    if ((uint8_t)sub_143ebcf80() == 0) {
        local_10 = 0;
        local_18 = 0x28939114;
        v1 = (uint64_t)&g_146c699c8;
        v2 = 1;
        v3 = 1755;
    } else {
        if ((a1->f0x128_8 & 1) != 0) {
            v4 = *(ptr_u *)&g_1498f8558;
            if ((void *)v4 == a1) {
                v5 = (struct s_143ec4400_36 *)v4->f0x118_64;
                *(ptr_u *)&g_1498f8558 = v5;
                a1->f0x118_64 = 0;
                if (v5 == NULL) {
                    *(uint64_u *)&g_1498f8560 = 0;
                } else {
                    v5->f0x120_64 = 0;
                }
            } else {
                v6 = *(ptr_u *)&g_1498f8560;
                if ((void *)v6 == a1) {
                    v7 = (struct s_143ec4400_37 *)v6->f0x120_64;
                    *(ptr_u *)&g_1498f8560 = v7;
                    a1->f0x120_64 = 0;
                    if (v7 != NULL) {
                        v7->f0x118_64 = 0;
                    }
                } else {
                    v8 = (struct s_143ec4400_34 *)a1->f0x118_64;
                    *(ptr_u *)(a1->f0x120_64 + 280) = v8;
                    v8->f0x120_64 = a1->f0x120_64;
                    *(uint128_u *)&a1->f0x118_64 = 0;
                }
            }
            *(uint64_u *)&g_1498f8568 = *(uint64_u *)&g_1498f8568 - 1;
            a1->f0x128_8 = a1->f0x128_8 & 0xfe;
            a1->f0x12c_32 = 0;
            sub_143ec4330(a1);
            sub_144d9dab0(&g_1498f8610); return;
        }
        local_10 = 0;
        local_18 = 0x56cbe9da;
        v1 = (uint64_t)&g_146c699c8;
        v2 = 1;
        v3 = 1756;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_18, local_10);
    sub_144d9dab0(&g_1498f8610); return;
}

void sub_143ec4560(void)
{
    *(uint64_u *)&g_1498f86c0 = 0;
    return;
}
