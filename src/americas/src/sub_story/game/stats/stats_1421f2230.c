#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f2230.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f30.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"

int8_t sub_1421f2230(void)
{
    struct s_1421f2230_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a922f10;
    if (v1->f0x1c_32 != 0) {
        v2 = sub_144efd4c0(1);
        if ((uint8_t)v2 != 0) {
            return v1->f0x74_32 != 0;
        }
    }
    return 0;
}
