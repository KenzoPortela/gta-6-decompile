#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_145b13f00.h"

int32_t sub_144be8810(struct s_144be8810_0 *a1, uint128_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_144f3aef0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_145b13ff0(v1, a2);
        }
    }
    return 0;
}
