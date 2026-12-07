#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150be00.h"

void sub_14150be00(struct s_14150be00_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)a1->f0xa0_64;
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, rdx, a1);
    }
    a1->f0xb1_8 = 0;
    return;
}
