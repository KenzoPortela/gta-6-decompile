#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

void sub_145ca3af0(struct s_145ca3af0_0 *a1)
{
    uint128_t v1;

    sub_145541130();
    v1 = *(uint128_u *)&g_14ab767a0;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x30_64 = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)((void *)a1 + 32) = v1;
    a1->f0x38_32 = 0;
    sub_1451eda70(a1); return;
}
