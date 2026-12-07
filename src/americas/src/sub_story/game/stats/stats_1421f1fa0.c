#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f1fa0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f30.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"

int32_t sub_1421f1fa0(void)
{
    struct s_1421f1fa0_32 *v1;

    v1 = *(ptr_u *)&g_14a922f10;
    if (v1->f0x1c_32 == 0 || v1->f0x74_32 == 0) {
        return 0;
    }
    return sub_144efd4c0(1);
}
