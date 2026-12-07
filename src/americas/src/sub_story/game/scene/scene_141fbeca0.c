#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbeca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"

struct s_141fbeca0_0 *sub_141fbeca0(struct s_141fbeca0_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1 + 16;
    a1->f0x0_64 = a2;
    sub_141b18960(v1, 16);
    a1->f0x8_64 = (uint64_t)&g_1461a4c28;
    a1->f0x48_8 = 0;
    a1->f0x90_32 = 0;
    v2 = 844;
    do {
        v3 = (void *)a1 + v2;
        *(uint32_u *)(v3 - 44) = 0;
        *(uint32_u *)(v3 - 20) = 0xffffffff;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 696;
    } while (v2 != 0x19b1c);
    a1->f0x19870_32 = 0;
    a1->f0x19878_64 = 0xffffffff;
    a1->f0x19888_32 = 0x44268000;
    a1->f0x1988c_16 = 0;
    *(uint128_t *)((void *)a1 + 0x198c0) = 0;
    *(uint64_u *)((void *)a1 + 0x198d0) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 0x198d8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 0x198e0) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 0x198e8) = 0xff7fffffff7fffff;
    a1->f0x19880_16 = 0;
    sub_141b18990(v1, 0x10000);
    return a1;
}
