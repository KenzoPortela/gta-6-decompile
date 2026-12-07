#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad71e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1320.h"
#include "americas/src/sub_story/game/streaming/streaming_14579da50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad72a0.h"

void sub_145ad71e0(uint64_t a1, struct class_146647580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647580 *)(a2))->ctor(); return;
}

struct class_146647580 *class_146647580::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647580_vtbl *)((void *)&g_146647580));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x412000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3e4ccccdbecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xbecccccdbecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3edf66e8bedf66e8;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xbedf66e8bedf66e8;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f490fd8bf490fd8;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xbf490fd8bf490fd8;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x42c8000041300000;
    this->f0x80_64 = 0x3f5c28f641a00000;
    this->f0x88_32 = 0x3f000000;
    sub_145ad72a0(((char *)((void *)this)) + 140);
    return this;
}
