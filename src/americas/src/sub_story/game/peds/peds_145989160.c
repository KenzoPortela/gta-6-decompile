#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145989160.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

struct s_145989160_0 *sub_145989160(struct s_145989160_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616ece0;
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 32) = v1;
    *(uint64_u *)((void *)a1 + 64) = 0x3f0000003f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f0000003f000000;
    a1->f0x50_64 = 0x3f8000003f800000;
    return a1;
}
