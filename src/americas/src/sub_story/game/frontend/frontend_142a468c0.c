#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a468c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46830.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46870.h"

void sub_142a468c0(uint64_t a1, struct s_142a468c0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x38_64 = 0;
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x50_32 = 0;
    a2->f0x10_32 = 0;
    *(uint128_u *)a2 = 0;
    sub_142a46830(a2); return;
}
