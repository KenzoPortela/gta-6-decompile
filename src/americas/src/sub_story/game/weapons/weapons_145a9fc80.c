#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fc80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145a9fc80(void)
{
    if (*(uint64_u *)&g_14aad4500 == 0) {
        sub_145a9fca0();
    }
    return 1;
}

void sub_145a9fca0(void)
{
    struct s_145a9fce0_0 *v1;

    v1 = (struct s_145a9fce0_0 *)sub_144f97130(440);
    sub_145a9fd20(v1);
    *(ptr_u *)&g_14aad4500 = v1;
    sub_145a9fce0(v1);
    sub_141d24c80(*(uint64_u *)&g_14aad4500, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_145a9fce0(struct s_145a9fce0_0 *a1)
{
    sub_140004b40(&g_1478ac9a8);
    a1->f0x1b0_16 = 0;
    if ((a1->f0x10_64 | a1->f0x0_64) != 0) {
        ((fn_t)a1->f0x18_64)(a1);
    }
    sub_144d9dab0(&g_1478ac9a8); return;
}

struct s_145a9fd20_0 *sub_145a9fd20(struct s_145a9fd20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x28_64 = (uint64_t)&g_1462f2e70;
    a1->f0x68_64 = 0x100000000;
    a1->f0x60_64 = (uint64_t)&g_1462f2e90;
    sub_140091b50((void *)a1 + 400);
    a1->f0x1a0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 420) = 0;
    return a1;
}
