#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142704080.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_142704080(struct s_142704080_0 *a1, struct s_142704080_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return ((*(uint128_u *)((void *)a2 + 160) ^ *(uint128_u *)((void *)a1 + 160)) | (*(uint128_u *)((void *)a2 + 172) ^ *(uint128_u *)((void *)a1 + 172))) == 0;
    }
    return 0;
}
