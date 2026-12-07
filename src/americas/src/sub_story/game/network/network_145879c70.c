#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879c70.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/network/network_141b7dae0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"

void sub_145879c70(void *a1)
{
    struct s_1441f7890_0 *v1;

    if (VCALL(a1, 15)(a1)   != 0) {
        v1 = *(ptr_u *)&g_149e38468;
        sub_141b7dae0(v1, VCALL(a1, 15)(a1));
    }
    VCALL(a1, 11)(a1, 0); return;
}
