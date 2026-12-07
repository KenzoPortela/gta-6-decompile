#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba17d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14207eb90.h"

float class_146531680::vf2(struct s_140130150_34 *a2)
{
    uint32_t v1;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
    a2->f0x34_32 = this->f0x7c_32;
    v1 = this->f0x78_32;
    a2->f0x38_32 = v1;
    return as_f32(v1);
}
