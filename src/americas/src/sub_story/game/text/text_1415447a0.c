#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415447a0.h"

void sub_1415447a0(uint64_t a1, struct s_1415447b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1415447b0(a2); return;
}

struct s_1415447b0_0 *sub_1415447b0(struct s_1415447b0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 1;
    *(uint64_u *)((void *)a1 + 16) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f0000003f000000;
    a1->f0x20_64 = 0x3f80000000000000;
    a1->f0x28_64 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    a1->f0x40_64 = 0xff00000000000000;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_16 = 0;
    return a1;
}
