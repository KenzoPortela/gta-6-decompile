#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581de0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"

int32_t sub_141581de0(struct s_141581de0_0 *a1)
{
    sub_141581e30(a1);
    sub_1451a3220(a1);
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x2e_64 = 0;
    a1->f0x50_64 = 0x3f8000003f800000;
    a1->f0x58_64 = 0;
    return 0;
}

void sub_141581e30(struct s_141581e30_0 *a1)
{
    a1->f0x9_8 = 0;
    return;
}
