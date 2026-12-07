#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465283b0 *class_1465283b0::ctor()
{
    this->vt = ((struct class_1465283b0_vtbl *)((void *)&g_1465283b0));
    this->f0x10_32 = 3;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xff7fffffff7fffff;
    this->f0x110_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x123_32 = 0;
        this->f0x120_32 = 0;
    }
    sub_141213130(((char *)((void *)this)) + 304);
    sub_141213130(((char *)((void *)this)) + 336);
    sub_141213130(((char *)((void *)this)) + 368);
    sub_141213130(((char *)((void *)this)) + 400);
    this->f0x1b0_32 = 0;
    this->f0x1c0_8 = this->f0x1c0_8 & 0xf9;
    this->vt->vf2(this);
    return this;
}
