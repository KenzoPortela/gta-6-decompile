#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144922780.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144922780(struct s_144922780_0 *a1, struct s_144922780_1 *a2, uint32_t a3)
{
    struct s_144922780_32 *v1;

    v1 = (struct s_144922780_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x220_32); return;
}
