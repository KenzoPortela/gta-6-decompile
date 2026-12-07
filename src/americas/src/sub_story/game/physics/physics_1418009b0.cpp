#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418009b0.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/physics/physics_141800a80.h"

struct s_1418009b0_0 *sub_1418009b0(struct s_1418009b0_0 *a1)
{
    v256_t v1;

    a1->f0x0_64 = 0x3e80000042c80000;
    a1->f0x8_32 = 0x3e800000;
    ((struct class_146208630 *)((struct class_146208630 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x48_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    a1->f0x5c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f0000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0xbf800000bf800000;
    a1->f0x70_64 = 0xbf800000;
    a1->f0x78_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 124) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_146161560;
    a1->f0x9a_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 164) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 196) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0xe4_64 = 0x3f8000003f800000;
    a1->f0xec_32 = 0x3f800000;
    a1->f0x11f_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_32 = 0;
    a1->f0x118_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 264) = 0;
    return a1;
}
