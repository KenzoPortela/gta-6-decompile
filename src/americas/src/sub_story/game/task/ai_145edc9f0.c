#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edc9f0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"

void sub_145edc9f0(uint64_t a1, struct s_145edc9f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_8 = 1;
        a2->f0x4_64 = 0x240a00000;
        *(uint64_u *)((void *)a2 + 12) = 0x4248000041200000;
        *(uint64_u *)((void *)a2 + 20) = 0x4000000040400000;
        a2->f0x1c_64 = 0x40a0000041200000;
        a2->f0x24_32 = 0x41c80000;
    }
    return;
}
