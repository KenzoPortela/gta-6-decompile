#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"

void sub_145b3b550(struct s_145b3b550_0 *a1, struct s_145b3b550_1 *a2)
{
    struct s_145b3b550_0 *v1;

    if ((void *)a2 != a1) {
        sub_144ed37c0(a1);
        a1->f0x28_64 = (uint64_t)a2;
        v1 = (struct s_145b3b550_0 *)a2->f0x40_64;
        prefetch_nta((uint64_t)v1);
        a2->f0x60_32 = a2->f0x60_32 + 1;
        a1->f0x38_64 = (uint64_t)v1;
        *(ptr_u *)(v1 == NULL ? (uint64_t)a2 + 72 : (uint64_t)v1 + 48) = a1;
        a2->f0x40_64 = (uint64_t)a1;
    }
    return;
}
