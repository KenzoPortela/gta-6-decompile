#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7eea0.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee2e0.h"
#include "americas/src/sub_story/game/network/network_1459150c0.h"

struct s_145b7eea0_0 *sub_145b7eea0(struct s_145b7eea0_0 *a1)
{
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x20_64 = 127;
    a1->f0x34_32 = 1000;
    a1->f0x28_32 = 0;
    a1->f0x38_64 = 0xffffffff00000000;
    a1->f0x40_64 = 127;
    a1->f0x48_32 = 0;
    a1->f0x54_32 = 1000;
    sub_1458ee2e0((void *)a1 + 120);
    sub_141a157d0((void *)a1 + 272);
    a1->f0x138_64 = 0;
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    sub_145b7ef30(a1);
    return a1;
}

void sub_145b7ef30(struct s_145b7ef30_0 *a1)
{
    uint128_t xmm0;

    a1->f0x0_16 = 0;
    a1->f0x10_16 = 0;
    *(uint128_u *)((void *)a1 + 88) = v_eq32x4(xmm0, xmm0);
    a1->f0x8_64 = 0;
    a1->f0x70_16 = 0;
    sub_1459150c0((void *)a1 + 272); return;
}
