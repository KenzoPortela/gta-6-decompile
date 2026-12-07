#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"

void *sub_140d047b0(struct s_140d047b0_0 *a1)
{
    struct s_140d047b0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    VCALL(v1, 4)(v1);
    return *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 136);
}
