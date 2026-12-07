#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a4a90.h"

void sub_1418a4a90(uint64_t a1, struct s_1418a4aa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418a4aa0(a2); return;
}

struct s_1418a4aa0_0 *sub_1418a4aa0(struct s_1418a4aa0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 1;
    a1->f0x8_8 = 1;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0x4040000041200000;
    a1->f0x1c_32 = 0x40000000;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x3d_64 = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x13f800000;
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    a1->f0x84_64 = 0x3f80000000000000;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x7f_32 = 0;
    return a1;
}
