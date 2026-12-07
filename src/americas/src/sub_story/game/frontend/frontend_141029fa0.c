#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

uint64_t sub_141029fa0(uint32_t a1)
{
    struct s_141029fa0_32 *v1;

    v1 = (struct s_141029fa0_32 *)sub_144e23c00(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452efd90(v1->f0x48_32);
}
