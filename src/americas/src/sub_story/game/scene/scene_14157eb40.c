#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157eb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"

struct s_14157eb40_0 *sub_14157eb40(struct s_14157eb40_0 *a1)
{
    sub_14157ec30(a1, a1);
    a1->f0x20_64 = 4;
    a1->f0x254_64 = 0;
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 528) = v256(0, 0, 0, 0);
    a1->f0x234_32 = 0;
    *(uint128_t *)((void *)a1 + 576) = 0;
    a1->f0x250_8 = 0;
    a1->f0x25c_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 608) = 0;
    *(uint64_u *)((void *)a1 + 624) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 632) = 0x4cbebc2000000000;
    *(uint64_u *)((void *)a1 + 656) = 0;
    *(uint64_u *)((void *)a1 + 664) = 0xbf80000000000000;
    *(uint128_t *)((void *)a1 + 672) = 0;
    a1->f0x2b0_8 = 0;
    *(uint64_u *)((void *)a1 + 692) = 0x1ffff;
    *(uint64_u *)((void *)a1 + 700) = 0;
    *(v256_u *)((void *)a1 + 720) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 752) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 784) = v256(0, 0, 0, 0);
    a1->f0x330_8 = 0;
    *(uint128_u *)((void *)a1 + 824) = 0;
    sub_14157ec50((void *)a1 + 840);
    return a1;
}

struct s_14157ec30_0 *sub_14157ec30(struct s_14157ec30_0 *a1, void *a2)
{
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x8_64 = (uint64_t)a2;
    return a1;
}

struct s_14157ec50_0 *sub_14157ec50(struct s_14157ec50_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x18_64 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 40) = 0xffffffff;
    a1->f0x30_32 = 0;
    sub_140cf22c0((void *)a1 + 52);
    return a1;
}
