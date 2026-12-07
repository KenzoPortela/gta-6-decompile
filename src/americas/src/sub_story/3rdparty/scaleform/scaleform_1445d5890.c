#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5890.h"

uint64_t sub_1445d5890(struct s_1445d58c0_0 *a1)
{
    uint64_t local_10;

    local_10 = 0;
    sub_1445d58c0(a1, &local_10);
    return local_10;
}

void sub_1445d58c0(struct s_1445d58c0_0 *a1, void *a2)
{
    while (a1 != NULL) {
        *(uint64_u *)a2 = *(uint64_u *)a2 + a1->f0x48_64;
        sub_1445d58c0(a1->f0x18_64, a2);
        a1 = (struct s_1445d58c0_0 *)a1->f0x20_64;
    }
    return;
}
