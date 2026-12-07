#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"

struct s_1452a2690_0 *sub_1452a2690(struct s_1452a2690_0 *a1)
{
    a1->f0x0_32 = 5;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    a1->f0x40_64 = 0x1ffff;
    a1->f0x48_8 = 3;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0x3f80000000020000;
    a1->f0x6c_8 = (a1->f0x6c_8 & 0xfc) | 2;
    sub_1452a26f0(a1);
    return a1;
}

void sub_1452a26f0(void *a1)
{
    *(uint64_u *)(a1 + 92) = 0x302020300010101;
    *(uint64_u *)(a1 + 100) = 0x30302030000;
    return;
}
