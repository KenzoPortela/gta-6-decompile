#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9fc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_1427035e0.h"

int8_t class_1462d18a0::vf2(struct s_140003340_34 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)this)) + 160)), xor256(*(v256_u *)(((char *)((void *)a2)) + 188), *(v256_u *)(((char *)((void *)this)) + 188))), v256(0, 0, 0, 0));
    }
    return 0;
}
