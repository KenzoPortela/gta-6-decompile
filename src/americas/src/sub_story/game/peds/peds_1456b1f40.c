#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1f40.h"
#include "americas/src/sub_story/game/system/system_143180df0.h"

struct s_1456b1f40_0 *sub_1456b1f40(struct s_1456b1f40_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    *(uint128_u *)((void *)a1 + 24) = 0;
    if (__builtin_expect(!!(*(uint64_u *)&g_148007a98 == 0), 1)) {
        *(ptr_u *)&g_148007a98 = a1;
    }
    return a1;
}
