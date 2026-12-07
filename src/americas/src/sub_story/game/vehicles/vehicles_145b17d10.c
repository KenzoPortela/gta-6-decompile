#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17d10.h"

struct s_145b17d10_0 *sub_145b17d10(struct s_145b17d10_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617eac0;
    a1->f0x0_32 = 0x10001;
    a1->f0x4_16 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f5333333f6ccccd;
    *(uint64_u *)((void *)a1 + 16) = 0x40a000003f4ccccd;
    a1->f0x18_32 = 0x41400000;
    *(uint64_u *)((void *)a1 + 32) = 0x3d99999a;
    *(uint64_u *)((void *)a1 + 40) = 0x3d99999a00000000;
    a1->f0x30_8 = 1;
    *(v256_u *)((void *)a1 + 52) = v1;
    *(uint64_u *)((void *)a1 + 84) = 0x3f00000041a00000;
    *(uint64_u *)((void *)a1 + 92) = 0x3f8000003f800000;
    return a1;
}
