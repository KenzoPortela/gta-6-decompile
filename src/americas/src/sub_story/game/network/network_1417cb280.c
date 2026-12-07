#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb280.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

void sub_1417cb280(struct s_1417cb280_0 *a1)
{
    sub_1417cb320(a1);
    a1->f0x0_64 = 0;
    return;
}

void sub_1417cb2a0(struct s_1417cb2a0_0 *a1)
{
    sub_1451c4240((void *)a1 + 8);
    a1->f0x30_64 = 0;
    a1->f0x0_64 = 0;
    return;
}

void sub_1417cb2c0(struct s_1417cb2c0_0 *a1)
{
    sub_1417cb300(a1);
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 14) = 0;
    a1->f0x1e_8 = a1->f0x1e_8 & 0xe0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    return;
}

void sub_1417cb300(struct s_1417cb300_0 *a1)
{
    a1->f0x48_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return;
}

void sub_1417cb320(struct s_1417cb320_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14110a540(a1->f0x0_64, v1);
        a1->f0x8_64 = 0;
    }
    a1->f0x10_32 = 0;
    return;
}
