#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380ba80.h"

uint64_t sub_14380ba80(struct s_14380ba80_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1->f0x0_64 + 8);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 88);
    return ((fn_t)v2)(v1, v2, a1->f0xc_32);
}
