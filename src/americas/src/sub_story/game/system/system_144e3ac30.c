#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3ac30.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"

struct s_144e3ac30_0 *sub_144e3ac30(struct s_144e3ac30_0 *a1)
{
    *(v256_u *)((void *)a1 + 512) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)((void *)a1 + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)((void *)a1 + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    a1->f0x280_64 = 0x1ffff00000000;
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_32 = 0x80000000;
    *(uint128_u *)((void *)a1 + 716) = 0;
    a1->f0x308_32 = 0xffffffff;
    a1->f0x348_32 = 0xfffcffff;
    sub_144e3ad10(a1);
    return a1;
}
