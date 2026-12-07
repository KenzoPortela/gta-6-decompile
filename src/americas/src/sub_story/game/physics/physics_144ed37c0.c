#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ed37c0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"

void sub_144ed37c0(struct s_144ed37c0_0 *a1)
{
    struct s_144ed37c0_32 *v1;
    void *v2, *v3, *v4;

    v1 = (struct s_144ed37c0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x60_32 = v1->f0x60_32 - 1;
        v2 = (void *)a1->f0x30_64;
        v3 = (void *)a1->f0x38_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3 + 48;
        } else {
            v4 = (void *)v1 + 72;
        }
        *(ptr_u *)v4 = v2;
        *(ptr_u *)(v2 != NULL ? (uint64_t)v2 + 56 : (uint64_t)v1 + 64) = v3;
    }
    a1->f0x38_64 = 0;
    *(uint128_u *)&a1->f0x28_64 = 0;
    return;
}
