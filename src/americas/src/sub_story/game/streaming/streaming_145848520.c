#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848520.h"

void sub_145848520(uint64_t a1, struct s_145848530_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145848530(a2); return;
}

struct s_145848530_0 *sub_145848530(struct s_145848530_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = 0;
    return a1;
}
