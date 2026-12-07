#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7a0.h"

void sub_1417bd7a0(uint64_t a1, struct s_1417bd7b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417bd7b0(a2); return;
}

struct s_1417bd7b0_0 *sub_1417bd7b0(struct s_1417bd7b0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0x3f19999a3ecccccd;
    *(uint64_u *)((void *)a1 + 12) = 0;
    *(uint64_u *)((void *)a1 + 20) = 0x101000100000000;
    a1->f0x1c_8 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0x3f800000;
    return a1;
}
