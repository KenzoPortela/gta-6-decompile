#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"

struct s_141cf44b0_0 *sub_141cf44b0(struct s_141cf44b0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x21_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = *(uint64_u *)&g_1471b6350;
    *(ptr_u *)&g_1471b6350 = a1;
    return a1;
}
