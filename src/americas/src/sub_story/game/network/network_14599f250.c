#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599f250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c790.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_145473dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14599f250(void)
{
    *(uint32_u *)&g_149e24f1b = 0;
    *(uint32_u *)&g_149e24f18 = 0;
    return;
}

void sub_14599f260(void)
{
    sub_14599f290(&g_148765ae8);
    *(uint64_u *)&g_148765ae8 = *(uint64_u *)&g_148765ae8 | 0x401000008000;
    return;
}

void sub_14599f290(struct s_14599f290_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = (uint128_t)a1->f0x0_64 | 0x86000000e82;
    } else {
        a1->f0x8_64 = 0;
        v1 = 0x86000000e82;
    }
    a1->f0x0_64 = v1;
    return;
}

void sub_14599f300(void)
{
    *(v256_t *)&g_149e42220 = *(v256_t *)&g_1461716e0;
    *(uint64_u *)&g_149e42240 = 0x3e8000009c4;
    *(uint64_u *)&g_149e42248 = 0x10001000001f4;
    *(uint16_u *)&g_149e42250 = 257;
    *(uint8_t *)&g_149e42252 = 0;
    return;
}

void sub_14599f350(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_148766158 | 0x8000000068a;
    } else {
        *(uint64_u *)&g_148766160 = 0;
        v1 = 0x8000000068a;
    }
    *(uint64_u *)&g_148766158 = v1;
    return;
}

void sub_14599f3c0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_148766168 | 0x80000000692;
    } else {
        *(uint64_u *)&g_148766170 = 0;
        v1 = 0x80000000692;
    }
    *(uint64_u *)&g_148766168 = v1;
    return;
}

void sub_14599f430(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = *(uint32_u *)&g_149e41c30 | 0xe68e81;
    } else {
        *(uint32_u *)&g_149e41c3c = 0;
        *(uint64_u *)&g_149e41c34 = 0;
        v1 = 0xe68e81;
    }
    *(uint32_u *)&g_149e41c30 = v1;
    return;
}

void sub_14599f4a0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = *(uint32_u *)&g_149e41c50 | 0xe28e81;
    } else {
        *(uint32_u *)&g_149e41c5c = 0;
        *(uint64_u *)&g_149e41c54 = 0;
        v1 = 0xe28e81;
    }
    *(uint32_u *)&g_149e41c50 = v1;
    return;
}

void sub_14599f510(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_149e41c40 | 0x400e68e00;
    } else {
        *(uint64_u *)&g_149e41c48 = 0;
        v1 = 0x400e68e00;
    }
    *(uint64_u *)&g_149e41c40 = v1;
    return;
}

void sub_14599f580(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_148766178 | 0x90000000682;
    } else {
        *(uint64_u *)&g_148766180 = 0;
        v1 = 0x90000000682;
    }
    *(uint64_u *)&g_148766178 = v1;
    return;
}

struct s_14599f5f0_0 *sub_14599f5f0(struct s_14599f5f0_0 *a1)
{
    sub_141c9c790((void *)a1 + 104);
    sub_141c9c790((void *)a1 + 136);
    sub_141c9c790((void *)a1 + 168);
    sub_141c9c790((void *)a1 + 200);
    sub_141c9c790((void *)a1 + 232);
    sub_141c9c790((void *)a1 + 264);
    sub_141c9c790((void *)a1 + 296);
    a1->f0x148_32 = 0;
    sub_141c9c790((void *)a1 + 336);
    sub_141c9c790((void *)a1 + 368);
    sub_141c9c790((void *)a1 + 400);
    sub_141c9c790((void *)a1 + 432);
    sub_141c9c790((void *)a1 + 464);
    sub_141c9c790((void *)a1 + 496);
    sub_141c9c790((void *)a1 + 528);
    a1->f0x230_32 = 0;
    sub_141c9c790((void *)a1 + 568);
    sub_141c9c790((void *)a1 + 600);
    sub_141c9c790((void *)a1 + 632);
    sub_141c9c790((void *)a1 + 664);
    sub_141c9c790((void *)a1 + 696);
    sub_141c9c790((void *)a1 + 728);
    sub_141c9c790((void *)a1 + 760);
    a1->f0x318_32 = 0;
    sub_141c9c790((void *)a1 + 800);
    sub_141c9c790((void *)a1 + 832);
    sub_141c9c790((void *)a1 + 864);
    sub_141c9c790((void *)a1 + 896);
    sub_141c9c790((void *)a1 + 928);
    sub_141c9c790((void *)a1 + 960);
    sub_141c9c790((void *)a1 + 992);
    a1->f0x400_32 = 0;
    sub_141c9c790((void *)a1 + 1032);
    sub_141c9c790((void *)a1 + 1064);
    return a1;
}

void sub_14599f790(void)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_148766148 | 0x8001802c0025880;
        v2 = *(uint32_u *)&g_148766150 | 4;
    } else {
        *(uint32_u *)&g_148766154 = 0;
        v1 = 0x8001802c0025880;
        v2 = 4;
    }
    *(uint64_u *)&g_148766148 = v1;
    *(uint32_u *)&g_148766150 = v2;
    return;
}

void sub_14599f820(void)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = (uint128_t)*(uint64_u *)&g_148766188 | 0x98083000008880;
        v2 = *(uint32_u *)&g_148766190 | 0x10010;
    } else {
        *(uint32_u *)&g_148766194 = 0;
        v1 = 0x98083000008880;
        v2 = 0x10010;
    }
    *(uint64_u *)&g_148766188 = v1;
    *(uint32_u *)&g_148766190 = v2;
    return;
}
