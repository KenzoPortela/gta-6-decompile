#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a69320.h"
#include "americas/src/sub_story/game/physics/physics_1416dd0c0.h"
#include "americas/src/sub_story/game/task/ai_145a69370.h"

struct s_145a69320_0 *sub_145a69320(struct s_145a69320_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146176540;
    *(v256_u *)a1 = *(v256_t *)&g_146176520;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(uint64_u *)((void *)a1 + 64) = 0x404000003fa00000;
    *(uint64_u *)((void *)a1 + 72) = 0x3e4ccccd3f000000;
    a1->f0x50_32 = 0x3f800000;
    a1->f0x54_16 = 256;
    sub_145a69370((void *)a1 + 88);
    return a1;
}
