#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f2b40.h"

void sub_1445f2b40(struct s_1445f2b40_0 *a1)
{
    struct s_1445f2b40_32 *v1, *v2;

    v1 = (struct s_1445f2b40_32 *)a1->f0x0_64;
    v2 = (struct s_1445f2b40_32 *)v1->f0x10_64;
    a1->f0x0_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x18_64 = 0;
    }
    v1->f0xb_8 = v1->f0xb_8 & 0x7f;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}
