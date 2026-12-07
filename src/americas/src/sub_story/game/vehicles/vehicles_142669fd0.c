#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"

void sub_142669fd0(struct s_142669fd0_0 *a1, uint8_t a2)
{
    struct s_142669fd0_32 *v1;

    a1->f0x68_64 = (a1->f0x68_64 & 0xfffffffffffffffd) + ((uint64_t)a2 << 1);
    if (a2 != 0) {
        v1 = (struct s_142669fd0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1452ae3f0(v1->f0x9c_32); return;
        }
    }
    return;
}
