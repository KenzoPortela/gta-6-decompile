#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145834f90.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/task/ai_141abe680.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct s_145834f90_0 *sub_145834f90(struct s_145834f90_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 8) = 0x1ffff0001ffff;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x7c_16 = 0;
    a1->f0x7e_8 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    a1->f0xd8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xdc_16 = 0;
    a1->f0xde_8 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 23;
    *(uint128_u *)((void *)a1 + 236) = 0;
    a1->f0xfc_32 = 0x1ffff;
    sub_14037d510((void *)a1 + 256);
    a1->f0x10c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x110_64 = 0;
    a1->f0x120_8 = a1->f0x120_8 & 0xf8;
    sub_14037d980((void *)a1 + 304);
    a1->f0x190_32 = 0;
    a1->f0x193_32 = 0;
    a1->f0x197_8 = a1->f0x197_8 & 0xf8;
    a1->f0x198_32 = 0;
    a1->f0x1d0_64 = 0;
    *(uint128_t *)((void *)a1 + 416) = 0;
    sub_141abe680(a1);
    return a1;
}
