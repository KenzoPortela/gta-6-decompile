#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419aabe0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/network_1417cb280.h"
#include "americas/src/sub_story/game/network/network_1417cb360.h"
#include "americas/src/sub_story/game/network/network_145347870.h"

struct s_1419aabe0_0 *sub_1419aabe0(struct s_1419aabe0_0 *a1, void *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x1a_8 = 0;
    a1->f0x18_16 = 0;
    sub_140cad320((void *)a1 + 48);
    sub_140cad320((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    sub_1419aad20((void *)a1 + 152, a2);
    sub_1419aacf0((void *)a1 + 208);
    sub_1419aacc0((void *)a1 + 296);
    sub_1419aad50((void *)a1 + 320);
    a1->f0x198_64 = 0;
    a1->f0x1a8_64 = 127;
    a1->f0x1a0_64 = 0xffffffff00000000;
    a1->f0x1b0_32 = 0;
    a1->f0x1bc_32 = 1000;
    *(uint128_u *)((void *)a1 + 448) = 0;
    a1->f0x1d0_32 = 0;
    return a1;
}

struct s_1419aacc0_0 *sub_1419aacc0(struct s_1419aacc0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    sub_1417cb280(a1);
    return a1;
}

struct s_1419aacf0_0 *sub_1419aacf0(struct s_1419aacf0_0 *a1)
{
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    sub_1417cb2c0(a1);
    return a1;
}

struct s_1419aad20_0 *sub_1419aad20(struct s_1419aad20_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    sub_145347870((void *)a1 + 8);
    a1->f0x30_64 = 0;
    sub_1417cb2a0(a1);
    return a1;
}

struct s_1419aad50_0 *sub_1419aad50(struct s_1419aad50_0 *a1)
{
    *(uint128_u *)a1 = 0;
    sub_145347870((void *)a1 + 16);
    a1->f0x40_64 = 127;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x48_32 = 0;
    a1->f0x54_32 = 1000;
    sub_1417cb360(a1);
    return a1;
}
