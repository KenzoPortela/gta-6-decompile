#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141529460.h"

void sub_141529460(uint64_t a1, struct s_141529470_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141529470(a2); return;
}

struct s_141529470_0 *sub_141529470(struct s_141529470_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xe4df46d500000005;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_16 = 0;
    a1->f0x18_32 = 0xc4ee147f;
    *(uint128_u *)((void *)a1 + 28) = 0;
    a1->f0x30_32 = 0xffffffff;
    return a1;
}
