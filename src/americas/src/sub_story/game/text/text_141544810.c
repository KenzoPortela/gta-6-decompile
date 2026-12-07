#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141544810.h"

void sub_141544810(uint64_t a1, struct s_141544820_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141544820(a2); return;
}

struct s_141544820_0 *sub_141544820(struct s_141544820_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x28_16 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x2c_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}
