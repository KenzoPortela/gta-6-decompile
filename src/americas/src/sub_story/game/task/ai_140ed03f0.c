#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed03f0.h"

void sub_140ed03f0(uint64_t a1, struct s_140ed0400_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140ed0400(a2); return;
}

struct s_140ed0400_0 *sub_140ed0400(struct s_140ed0400_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 44) = 0xbf80000000000000;
    a1->f0x34_64 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 76) = v256(0, 0, 0, 0);
    a1->f0x6c_32 = 0xffffffff;
    return a1;
}
