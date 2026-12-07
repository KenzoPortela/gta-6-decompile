#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

int32_t sub_140ed2e20(void *a1)
{
    struct s_140ed2e20_32 *v1;
    uint32_t v2;

    v1 = (struct s_140ed2e20_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0x975ac445);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40 - v1->f0x38e0_32;
    } else {
        v2 = 0;
    }
    return v2;
}
