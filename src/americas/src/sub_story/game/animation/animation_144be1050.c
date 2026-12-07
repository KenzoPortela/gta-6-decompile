#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be1050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_144bdbfc0.h"

void sub_144be1050(struct s_144bdd5b0_0 *a1, float a2)
{
    struct s_144be1050_32 *v1;

    v1 = (struct s_144be1050_32 *)sub_144bdd5b0(a1);
    if (v1 != NULL) {
        v1->f0x18_32 = as_u32(a2);
    }
    return;
}
