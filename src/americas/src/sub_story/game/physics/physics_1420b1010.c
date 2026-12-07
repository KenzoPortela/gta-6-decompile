#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b1010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_1420b1010(struct s_1420b1010_0 *a1)
{
    struct s_1420b1010_32 *v1;

    v1 = (struct s_1420b1010_32 *)sub_144f3aef0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406382f0(v1->f0xa68_8);
}
