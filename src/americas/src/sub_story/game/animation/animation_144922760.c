#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144922760.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144922760(struct s_144922760_0 *a1, struct s_144922760_1 *a2, uint32_t a3)
{
    struct s_144922760_32 *v1;

    v1 = (struct s_144922760_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x244_32); return;
}
