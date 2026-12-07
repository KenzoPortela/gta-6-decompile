#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"

void sub_140117ee0(struct s_140117ee0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x158_64;
    *(uint32_u *)a2 = *(uint32_u *)(v1 == NULL ? (uint64_t)a1 + 336 : (uint64_t)v1 + 8);
    return;
}
