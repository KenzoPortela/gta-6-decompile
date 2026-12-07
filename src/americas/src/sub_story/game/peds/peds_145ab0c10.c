#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0c10.h"

struct s_145ab0c10_0 *sub_145ab0c10(struct s_145ab0c10_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146183be0;
    a1->f0x0_64 = 0x190000001f4;
    a1->f0x8_32 = 1000;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(uint64_u *)((void *)a1 + 44) = 0x414000003e99999a;
    *(uint64_u *)((void *)a1 + 52) = 0x4040000041100000;
    a1->f0x3c_8 = 1;
    a1->f0x40_32 = 0x3fc00000;
    return a1;
}
