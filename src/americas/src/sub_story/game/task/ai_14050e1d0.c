#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a90.h"

struct s_14050e1d0_0 *sub_14050e1d0(struct s_14050e1d0_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)sub_1452e3a90(0);
    a1->f0x4_64 = 0xbf800000bf800000;
    a1->f0xc_32 = 0xbf800000;
    a1->f0x10_32 = *(uint32_u *)sub_1452e3a90(0);
    a1->f0x14_64 = 0x4000000040000000;
    *(uint64_u *)((void *)a1 + 28) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 36) = 0x3f8000003f800000;
    a1->f0x2c_64 = 0x3f8000003f800000;
    a1->f0x34_16 = 257;
    a1->f0x36_8 = 1;
    a1->f0x38_32 = *(uint32_u *)(sub_1452e3a90(0) + 36);
    a1->f0x3c_32 = *(uint32_u *)(sub_1452e3a90(0) + 40);
    a1->f0x40_32 = *(uint32_u *)(sub_1452e3a90(0) + 44);
    a1->f0x44_32 = *(uint32_u *)(sub_1452e3a90(0) + 48);
    a1->f0x48_64 = 0;
    a1->f0x50_32 = *(uint32_u *)(sub_1452e3a90(0) + 52);
    a1->f0x54_32 = *(uint32_u *)(sub_1452e3a90(0) + 56);
    return a1;
}
