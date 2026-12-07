#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_14180fed0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"

struct s_145ad0170_0 *sub_145ad0170(struct s_145ad0170_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = (uint64_t)a1 + 120;
    a1->f0x68_32 = 1;
    sub_145ad01e0(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 128)), 0x186a0);
    return a1;
}

struct s_145ad01e0_0 *sub_145ad01e0(struct s_145ad01e0_0 *a1, uint32_t a2)
{
    sub_141a157d0(a1);
    a1->f0x28_32 = 100;
    a1->f0x2c_32 = a2;
    a1->f0x30_64 = 0x12c000000c8;
    sub_14180fe30(a1, 100, 300);
    sub_14180fee0(a1);
    sub_14180fed0(a1);
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)a1))->vf30();
    return a1;
}
