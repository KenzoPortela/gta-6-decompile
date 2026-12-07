#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b62270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14364f9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b62270(uint64_t a1, struct class_14647bf50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647bf50 *)(a2))->ctor(); return;
}

struct class_14647bf50 *class_14647bf50::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647bf50_vtbl *)((void *)&g_14647bf50));
    this->f0x10_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    }
    this->f0xa0_8 = 1;
    return this;
}
