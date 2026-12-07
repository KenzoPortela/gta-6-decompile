#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ecafa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/scene/scene_140ecb440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140ecafa0(struct s_140ecafa0_0 *a1, struct s_140ecafa0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 5632;
    sub_140dd72d0(v1, a2->f0x40_64);
    sub_140dd72b0(v1, a2->f0x1f8_32);
    if ((uint8_t)sub_1406382f0(a1->f0x15f0_8) != 0) {
        sub_140ecb010(a1);
    }
    a1->f0x6b0_8 = a1->f0x6b0_8 | 2;
    return sub_140ecb440((void *)a1 + 64, a2);
}

void sub_140ecb010(struct s_140ecb010_0 *a1)
{
    sub_1404b6850(a1);
    a1->f0x15f0_8 = 2;
    sub_140ecb040(a1); return;
}

struct s_140ecb040_0 *sub_140ecb040(struct s_140ecb040_0 *a1)
{
    a1->f0x34_32 = 0;
    sub_140ecb270((void *)a1 + 64);
    a1->f0x560_64 = (uint64_t)&g_1461c0200;
    a1->f0x568_8 = a1->f0x568_8 & 0xfe;
    a1->f0x569_8 = a1->f0x569_8 & 0xfb;
    a1->f0x5a8_64 = 0xffffffff00000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x5c0_64 = 0;
    }
    a1->f0x568_8 = 0;
    *(uint128_t *)((void *)a1 + 1392) = 0;
    a1->f0x580_32 = 0;
    *(v256_u *)((void *)a1 + 1480) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1504) = v256(0, 0, 0, 0);
    a1->f0x56a_8 = 0;
    a1->f0x569_8 = a1->f0x569_8 & 4;
    a1->f0x56b_16 = 0;
    a1->f0x584_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1420) = 0;
    a1->f0x59c_32 = 0x3f800000;
    a1->f0x5b0_64 = 0;
    a1->f0x5b8_32 = 0;
    a1->f0x56d_8 = a1->f0x56d_8 & 0xc0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x5a0_32 = 0;
    *(uint128_u *)((void *)a1 + 1484) = 0;
    *(uint128_t *)&a1->f0x5c0_64 = 0;
    sub_140ecb1c0((void *)a1 + 1536);
    a1->f0x6b0_8 = a1->f0x6b0_8 & 0xfc;
    return a1;
}

struct s_140ecb1c0_0 *sub_140ecb1c0(struct s_140ecb1c0_0 *a1)
{
    sub_140ecb230(a1);
    a1->f0x60_64 = 0x1ffff0001ffff;
    a1->f0x68_64 = 0xffffffff00000000;
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_1450e1440((void *)a1 + 128, 0);
    a1->f0x90_32 = 0;
    a1->f0x94_8 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    return a1;
}

struct s_140ecb230_0 *sub_140ecb230(struct s_140ecb230_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0xffffffff00000000;
    a1->f0x58_8 = a1->f0x58_8 & 0xe0;
    return a1;
}
