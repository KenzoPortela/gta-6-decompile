#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"

uint64_t sub_14506f020(struct s_14506f020_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc8_64 = 0;
    a1->f0xd0_16 = 256;
    return 0xffffffff00000000;
}
