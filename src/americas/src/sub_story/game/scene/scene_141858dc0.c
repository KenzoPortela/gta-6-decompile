#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141858dc0.h"

void sub_141858dc0(struct s_141858dc0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (a4 == 0) {
        sub_141858df0(v1, a1->f0x28_64, a2, a3); return;
    }
    sub_141858df0(v1, a1->f0x30_64, a2, a3); return;
}

void sub_141858df0(uint64_t a1, fn_t a2, uint64_t a3, uint64_t a4)
{
    a2(a1, a3, a4, a4); return;
}
