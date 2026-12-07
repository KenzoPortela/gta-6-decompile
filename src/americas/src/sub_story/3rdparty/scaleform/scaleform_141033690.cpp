#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141033690(uint64_t a1, struct class_146317120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146317120 *)(a2))->ctor(); return;
}

struct class_146317120 *class_146317120::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->vt = ((struct class_146317120_vtbl *)((void *)&g_146317120));
    *(uint32_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(ptr_u *)(((char *)((void *)this)) + 24) = (void *)&g_1461b0b60;
    *(uint8_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint32_u *)(((char *)((void *)this)) + 64) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)((void *)this)) + 68) = 0;
    }
    *(uint32_u *)(((char *)((void *)this)) + 72) = 0;
    return this;
}
