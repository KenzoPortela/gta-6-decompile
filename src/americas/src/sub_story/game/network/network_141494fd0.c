#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141494fd0.h"

void sub_141494fd0(uint64_t a1, struct s_141494fe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141494fe0(a2); return;
}

struct s_141494fe0_0 *sub_141494fe0(struct s_141494fe0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_8 = 0;
    a1->f0x1c_64 = 0x3f80000000000000;
    a1->f0x24_8 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xc3340000c3340000;
    *(uint64_u *)((void *)a1 + 56) = 0xc3340000c3340000;
    *(uint64_u *)((void *)a1 + 64) = 0x4334000043340000;
    *(uint64_u *)((void *)a1 + 72) = 0x4334000043340000;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 0;
    return a1;
}
