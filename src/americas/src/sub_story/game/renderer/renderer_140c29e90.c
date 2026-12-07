#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140c29e90_0 *sub_140c29e90(struct s_140c29e90_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x17c_64 = 0;
    }
    *(uint128_u *)((void *)a1 + 388) = 0;
    sub_140c29f00(a1);
    return a1;
}

void sub_140c29f00(struct s_140c29f00_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461736c0;
    *(uint64_u *)((void *)a1 + 32) = 0x3e8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x400000003eeb851f;
    a1->f0x34_32 = 0x3fcccccd;
    *(uint64_u *)((void *)a1 + 68) = 0;
    *(uint64_u *)((void *)a1 + 76) = 0x3f8ccccd;
    a1->f0x60_64 = 0x40c0000040c00000;
    a1->f0x70_64 = 0x402000003f400000;
    a1->f0x90_64 = 0x3f59999a3f19999a;
    a1->f0xb0_64 = 0x3e4ccccd3dcccccd;
    a1->f0xc0_64 = 0x453b800043fa0000;
    a1->f0xd0_64 = 0x453b800044fa0000;
    a1->f0xe0_64 = 0x44bb8000437a0000;
    a1->f0xf0_64 = 0x44bb800042c80000;
    a1->f0x100_64 = 0x455ac00044bb8000;
    a1->f0x110_64 = 0;
    a1->f0x3c_32 = *(uint32_u *)&g_14a4a01ac;
    a1->f0x40_32 = *(uint32_u *)&g_14a4a01b4;
    a1->f0x130_32 = *(uint32_u *)&g_14a4a01b8;
    a1->f0x134_32 = *(uint32_u *)&g_14a4a01bc;
    a1->f0x120_32 = *(uint32_u *)&g_14a4a01c0;
    a1->f0x124_32 = *(uint32_u *)&g_14a4a01c4;
    a1->f0x140_32 = *(uint32_u *)&g_14a4a01c8;
    a1->f0x144_32 = *(uint32_u *)&g_14a4a01cc;
    a1->f0x166_16 = 0;
    a1->f0x168_8 = 0;
    a1->f0x160_32 = 0;
    a1->f0x169_64 = 0x10100010001;
    a1->f0x171_32 = 256;
    a1->f0x190_64 = 0x300000000;
    return;
}
