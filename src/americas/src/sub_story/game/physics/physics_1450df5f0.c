#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"

uint128_t sub_1450df5f0(struct s_1450df5f0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_8 = 0;
    return 0;
}
