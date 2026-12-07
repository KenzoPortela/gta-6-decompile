#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffce40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2270.h"

void sub_141ffce40(struct s_141ffce40_0 *a1, struct class_1462fe9e8 *a2)
{
    struct s_141ffce40_32 *v1;

    v1 = (struct s_141ffce40_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        a2->vt = (void *)0;
        return;
    }
    sub_14023e2d0(a1, a2, v1->f0x460_32); return;
}
