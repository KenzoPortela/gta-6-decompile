#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145874ce0.h"

void sub_145874ce0(uint64_t a1, struct s_145874cf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145874cf0(a2); return;
}

struct s_145874cf0_0 *sub_145874cf0(struct s_145874cf0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x1c_8 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    return a1;
}
