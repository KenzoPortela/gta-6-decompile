#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145972bf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/animation/animation_145972db0.h"

void sub_145972bf0(uint32_t a1, uint32_t a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    sub_145972c40(a1, ((a2 >> 22) & 0x20) + (((a2 >> 11) & 1) + ((uint64_t)((a2 >> 12) & 3) << 2)) + 272, local_28);
    return;
}

void sub_145972c40(uint32_t a1, uint32_t a2, struct s_145972c40_2 *a3)
{
    struct s_145972c40_32 *v1;
    uint64_t v2, v3, v4;

    sub_140004b40(&g_147c1ccd0);
    v1 = (struct s_145972c40_32 *)sub_145972d20();
    v1->f0x8_32 = a1;
    v1->f0x10_32 = a2;
    v1->f0xc_32 = 0x1ffff;
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(&g_147c1ccd0); return;
    }
    v2 = v1->f0x78_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 39) & 0xfffffffffffffff0);
    }
    v3 = a3->f0x0_64;
    if (v3 == 0) {
        v4 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&v1->f0x68_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 39) & 0xfffffffffffffff0) = v4;
            v1->f0x68_64 = (uint64_t)sub_1406b9e30;
            v1->f0x70_64 = (uint64_t)sub_145220e00;
        }
        v1->f0x78_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v1 + 39) & 0xfffffffffffffff0, v3);
        v1->f0x68_64 = a3->f0x8_64;
        v1->f0x70_64 = a3->f0x10_64;
        v1->f0x78_64 = a3->f0x18_64;
    }
    sub_144d9dab0(&g_147c1ccd0); return;
}

void *sub_145972d20(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_147c1ccc4;
    if (v1 == *(uint32_u *)&g_147c1ccc0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145972db0)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_147c1ccc4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_147c1ccc8;
    *(uint32_u *)&g_147c1ccc4 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 160;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v5 + 8) = 0x1ffffffffffff;
        *(uint32_u *)(v5 + 16) = 0;
        *(uint8_t *)(v5 + 20) = 0;
        *(v256_u *)(v5 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 128) = v256(0, 0, 0, 0);
    }
    return v5;
}
