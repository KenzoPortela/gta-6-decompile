#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd7490.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bd7490(uint32_t a1)
{
    struct s_141dd2190_0 *v1;

    if (a1 == 2) {
        v1 = (struct s_141dd2190_0 *)sub_144f97130(48);
        if (v1 != NULL) {
            sub_141dd2190(v1);
        }
        *(ptr_u *)&g_14a9ec8e8 = v1;
    }
    return;
}
