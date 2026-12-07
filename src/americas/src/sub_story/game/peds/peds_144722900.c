#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144722900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_144722900(struct s_144722900_0 *a1, struct s_1452dfc40_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x130_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1452dfc40((void *)a1 + 304, a2); return;
}
