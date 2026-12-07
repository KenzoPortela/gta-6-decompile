#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fde5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"

int32_t sub_140fde5e0(struct s_140fde5e0_0 *a1, struct s_140fde5e0_1 *a2, uint8_t a3)
{
    int32_t v1, v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_b8[88];

    if ((a2->f0xd_8 & 8) == 0) {
        return 1;
    }
    if ((a2->f0x8_32 & 0x100) != 0) {
        return 1;
    }
    v1 = (uint32_t)sub_140fde720();
    if ((int32_t)a1->f0x44_32 >= v1) {
        return 1;
    }
    for (;;) {
        sub_140004b40(&g_1499aaa48);
        if ((int32_t)a1->f0x44_32 >= v1) {
            v2 = 1;
            break;
        }
        if ((uint8_t)sub_14528b2d0(a1) == 0) {
            v2 = 0;
            break;
        }
        v3 = sub_140fde750(a1->f0x44_32);
        if (v3 != 0) {
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0x10001ffff;
            *(uint32_u *)&local_b8[24] = 0;
            *(uint8_t *)&local_b8[28] = 0;
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_b8[80] = 0xffffffff;
            *(uint64_u *)&local_b8[32] = v3;
            sub_140d63c20(a1, a2, a3, local_b8);
        }
        sub_144d9dab0(&g_1499aaa48);
        v4 = a1->f0x44_32 + 1;
        a1->f0x44_32 = v4;
        if (v4 >= v1) {
            return 1;
        }
    }
    sub_144d9dab0(&g_1499aaa48);
    return v2;
}

int32_t sub_140fde720(void)
{
    uint32_t v1;

    sub_140004b40(&g_1499ab378);
    v1 = *(uint32_u *)&g_1499ab780;
    sub_144d9dab0(&g_1499ab378);
    return v1;
}

uint64_t sub_140fde750(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140fde750_32 *v2;
    uint64_t v5;

    sub_140004b40(&g_1499ab378);
    v1 = *(uint32_u *)(g_1499ab398 + ((uint64_t)a1 << 2));
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
                sub_144d9dab0(&g_1499ab378);
                return v5;
            }
        }
    }
    v5 = 0;
    sub_144d9dab0(&g_1499ab378);
    return v5;
}
