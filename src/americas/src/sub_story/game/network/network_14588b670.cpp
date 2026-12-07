#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14588b670.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_141b974f0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_14588b730.h"

int8_t class_14654d2c0::vf1()
{
    sub_14588b6d0(((struct s_1403db590_0 *)(((char *)((void *)this)) + 8)), 0);
    sub_14588b6d0(((struct s_1403db590_0 *)(((char *)((void *)this)) + 192)), 1);
    sub_14588b6d0(((struct s_1403db590_0 *)(((char *)((void *)this)) + 376)), 2);
    sub_14588b6d0(((struct s_1403db590_0 *)(((char *)((void *)this)) + 560)), 3);
    return 1;
}

void sub_14588b6d0(struct s_14588b6d0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    sub_14588b700(((struct s_142960190_16 *)(a1)));
    sub_141b974f0(a1);
    sub_14588b730(a1); return;
}

void sub_14588b700(struct s_14588b700_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x400000004;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x400000004;
    a1->f0x60_64 = 0x400000004;
    a1->f0x68_32 = 4;
    return;
}
