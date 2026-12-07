#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eba080.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_14270b7b0.h"

int8_t class_1462e0840::vf2(struct s_140003340_34 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        return *(uint128_u *)(((char *)((void *)a2)) + 160) == *(uint128_u *)(((char *)((void *)this)) + 160);
    }
    return 0;
}
