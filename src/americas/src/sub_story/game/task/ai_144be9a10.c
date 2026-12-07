#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

int8_t sub_144be9a10(struct s_144be9a10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144f47530(v1) != 0) {
            v2 = sub_14061ae20(*(uint64_u *)(sub_144da10f0(v1) + 1616));
            return v2 != 0;
        }
    }
    return 0;
}
