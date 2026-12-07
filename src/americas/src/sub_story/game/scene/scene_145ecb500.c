#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecb500.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"

int8_t sub_145ecb500(struct s_145ecb500_0 *a1, struct s_145ecb500_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return (((uint128_t)a2->f0xb0_32 ^ (uint128_t)a1->f0xb0_32) | (*(uint128_u *)((void *)a2 + 160) ^ *(uint128_u *)((void *)a1 + 160))) == 0;
    }
    return 0;
}
