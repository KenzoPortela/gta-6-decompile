#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f28920.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/physics/physics_144641510.h"

void sub_145f28920(struct class_146660100 *a1)
{
    struct s_145f28920_32 *v1;

    a1->f0x132_8 = a1->f0x132_8 & 0x7f;
    v1 = (struct s_145f28920_32 *)a1->f0x5c0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x7d_8 & 1) == 0) {
            sub_144641510(a1, 1); return;
        }
    }
    return;
}
