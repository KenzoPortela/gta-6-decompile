#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3a70.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

struct s_1457f3a70_16 *sub_1457f3a70(uint32_t a1)
{
    struct s_1457f3a70_16 *v1;

    v1 = (struct s_1457f3a70_16 *)sub_144e24670(a1);
    if (v1 == NULL || (v1->f0x133_8 & 4) == 0) {
        return v1;
    }
    return sub_144a66f80((void *)v1 + 304);
}
