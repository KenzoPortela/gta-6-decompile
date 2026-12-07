#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b2ec00.h"

struct s_145b2ec00_0 *sub_145b2ec00(struct s_145b2ec00_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617ebc0;
    a1->f0x20_32 = 0x3e99999a;
    *(uint128_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 52) = 0x3f666666;
    *(uint64_u *)((void *)a1 + 60) = 0x3f66666600000000;
    a1->f0x44_64 = 0x40a000003f333333;
    return a1;
}
