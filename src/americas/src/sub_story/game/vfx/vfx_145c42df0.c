#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"

struct s_145c42df0_0 *sub_145c42df0(struct s_145c42df0_0 *a1)
{
    a1->f0x3f0_32 = 0;
    a1->f0x480_32 = 0;
    a1->f0x510_32 = 0;
    a1->f0x5a0_32 = 0;
    *(uint128_t *)((void *)a1 + 192) = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 816) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 824) = 0x3f8000003f800000;
    memset((void *)a1 + 208, 0, 260);
    *(v256_u *)((void *)a1 + 832) = v256(0, 0, 0, 0);
    a1->f0x5d5_64 = 0x10100000000;
    return a1;
}
