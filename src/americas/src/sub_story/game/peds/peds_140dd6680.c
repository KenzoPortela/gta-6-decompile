#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd6680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140dd6680(struct s_140dd6680_0 *a1)
{
    uint32_t v1;
    struct s_140dd6680_32 *v2;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_140dd6680_32 *)sub_144fa0d70(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x80_32;
        }
    }
    return v1;
}
