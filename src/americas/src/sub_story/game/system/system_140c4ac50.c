#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4ac50.h"

void sub_140c4ac50(uint64_t a1, struct s_140c4ac60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140c4ac60(a2); return;
}

struct s_140c4ac60_0 *sub_140c4ac60(struct s_140c4ac60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    return a1;
}
