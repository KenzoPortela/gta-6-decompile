#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/network/network_140863820.h"

void class_146306a70::vf11(struct s_14078b230_1 *a2, struct s_14078b220_2 *a3)
{
    a3->f0x8a_8 = a3->f0x8a_8 | 1;
    sub_14078b230(this, a2, a3); return;
}

void sub_14078b230(struct class_146306a70 *a1, struct s_14078b230_1 *a2, struct s_140863880_2 *a3)
{
    if ((*(uint32_u *)(a2->f0x0_64 + 956) & 0x2004000) == 0) {
        sub_140863880(a1, a2, a3); return;
    }
    return;
}
