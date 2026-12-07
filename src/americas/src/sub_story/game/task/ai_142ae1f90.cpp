#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae1f90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/task/ai_142ae2420.h"

struct s_140118050_0 *class_1463248d0::vf23(struct s_140118050_0 *a2)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    this->sub_142ae2420(a2);
    return a2;
}
