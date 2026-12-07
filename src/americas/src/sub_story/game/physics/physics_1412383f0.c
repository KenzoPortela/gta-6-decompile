#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412383f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_141238440.h"

struct s_1412383f0_0 *sub_1412383f0(struct s_1412383f0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14616c0c0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f99999a41000000;
    *(uint64_u *)((void *)a1 + 40) = 0x4033333341600000;
    a1->f0x30_64 = 0x40c000003f333333;
    sub_141238440((void *)a1 + 56);
    return a1;
}
