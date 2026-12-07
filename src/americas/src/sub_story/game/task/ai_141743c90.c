#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141743c90.h"

void sub_141743c90(uint64_t a1, struct s_141743ca0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141743ca0(a2); return;
}

struct s_141743ca0_0 *sub_141743ca0(struct s_141743ca0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 12) = 0x43b4000043b40000;
    *(uint64_u *)((void *)a1 + 20) = 0x3f80000041700000;
    a1->f0x1c_64 = 0x40490fd83f800000;
    a1->f0x24_32 = 0xbf800000;
    return a1;
}
