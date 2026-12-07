#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529c40.h"

void sub_140529c40(struct s_140529c40_0 *a1, struct s_140529c40_1 *a2)
{
    struct s_140529c40_1 *v1;

    v1 = (struct s_140529c40_1 *)a1->f0x10_64;
    a2->f0x30_64 = (uint64_t)v1;
    a2->f0x28_64 = 0;
    if (v1 != NULL) {
        v1->f0x28_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = (uint64_t)a2;
    a2->f0x20_64 = (uint64_t)a1;
    return;
}
