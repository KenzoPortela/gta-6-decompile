#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"

void sub_142669fb0(struct s_142669fb0_0 *a1)
{
    struct s_142669fb0_32 *v1;

    a1->f0x68_8 = a1->f0x68_8 | 0x40;
    v1 = (struct s_142669fb0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452ae3f0(v1->f0x9c_32); return;
}
