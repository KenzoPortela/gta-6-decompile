#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ccb0.h"

void sub_14179ccb0(void *a1)
{
    sub_14179cce0(a1 + 4);
    sub_14179cce0(a1 + 0x36d4); return;
}

void sub_14179cce0(struct s_14179cce0_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x36cc_32 = 0;
    a1->f0x36c4_64 = 701;
    v1 = 8;
    do {
        v2 = (void *)a1 + v1;
        *(uint64_u *)(v2 - 8) = 0x1ffff00000000;
        *(uint32_u *)v2 = 0x1ffff;
        v1 = v1 + 20;
    } while (v1 != 0x36cc);
    return;
}
