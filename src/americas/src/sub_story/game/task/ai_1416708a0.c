#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416708a0.h"

void sub_1416708a0(uint64_t a1, struct s_1416708b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416708b0(a2); return;
}

struct s_1416708b0_0 *sub_1416708b0(struct s_1416708b0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_32 = 0x43340000;
    a1->f0x4c_8 = 0;
    return a1;
}
