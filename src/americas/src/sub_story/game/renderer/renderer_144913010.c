#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144913010.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144913010(struct s_144913010_0 *a1, struct s_144913010_1 *a2, uint32_t a3)
{
    struct s_144913010_32 *v1;

    v1 = (struct s_144913010_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x170_32); return;
}
