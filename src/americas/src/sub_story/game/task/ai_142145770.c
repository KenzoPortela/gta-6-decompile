#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142145770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int32_t sub_142145770(struct s_142145770_0 *a1)
{
    uint32_t v1;
    struct s_142145770_32 *v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145770_32 *)sub_144f013e0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140019da0(v2->f0x2e0_32, &local_c);
            v1 = local_c;
        }
    }
    return v1;
}
