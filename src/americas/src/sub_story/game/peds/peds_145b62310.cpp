#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b62310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b62310(uint64_t a1, struct class_14650a5c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650a5c0 *)(a2))->ctor(); return;
}

struct class_14650a5c0 *class_14650a5c0::ctor()
{
    this->vt = ((struct class_14650a5c0_vtbl *)((void *)&g_14650a5c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xffffffff;
    this->f0x28_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    return this;
}
