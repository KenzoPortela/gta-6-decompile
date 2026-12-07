#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144cd9620.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cd9620(struct s_144cd9620_0 *a1, struct s_144cd9620_1 *a2, uint32_t a3)
{
    struct s_144cd9620_32 *v1;

    v1 = (struct s_144cd9620_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x10c_32); return;
}
