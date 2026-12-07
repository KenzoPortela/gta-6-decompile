#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76bc0.h"

struct s_145a76bc0_0 *sub_145a76bc0(struct s_145a76bc0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615e380;
    v2 = *(v256_t *)&g_14615e3a0;
    a1->f0x0_32 = 5000;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = v2;
    *(uint64_u *)((void *)a1 + 68) = 0x3f4ccccd3f4ccccd;
    *(uint64_u *)((void *)a1 + 76) = 0x42a000003e4ccccd;
    a1->f0x54_16 = 256;
    return a1;
}
