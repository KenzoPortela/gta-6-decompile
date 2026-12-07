#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9cf0.h"
#include "americas/src/sub_story/game/animation/animation_1426f47d0.h"
#include "americas/src/sub_story/game/peds/peds_1426fca70.h"

int8_t class_1462c4c60::vf2(struct s_1426f47d0_0 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)this)) + 160)), xor256(zext256_64(a2->f0xc0_64), zext256_64(this->f0xc0_64))), v256(0, 0, 0, 0));
    }
    return 0;
}
