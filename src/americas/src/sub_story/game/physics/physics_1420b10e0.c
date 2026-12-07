#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b10e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t sub_1420b10e0(struct s_1420b10e0_0 *a1)
{
    struct s_1420b10e0_32 *v1;

    v1 = (struct s_1420b10e0_32 *)sub_144f01400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406382f0(v1->f0x3280_8);
}
