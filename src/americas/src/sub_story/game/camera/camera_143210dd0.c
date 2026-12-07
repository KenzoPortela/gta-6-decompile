#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143210dd0(void)
{
    struct s_1452e2b10_0 *v1;

    v1 = *(ptr_u *)&g_148012960;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_148012958);
    }
    *(uint64_u *)&g_148012960 = 0;
    return;
}
