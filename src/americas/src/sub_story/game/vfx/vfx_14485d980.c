#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14485d980.h"
#include "americas/src/sub_story/game/frontend/frontend_141613b50.h"
#include "americas/src/sub_story/game/scene/scene_141b72960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14485d980(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = 4160;
    do {
        *(ptr_u *)(g_14aa4d708 + v1) = (void *)&g_1466e5870;
        *(uint32_u *)(g_14aa4d764 + v1) = 0;
        v2 = v1 + (uint64_t)g_14aa4d768;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_14aa4d760 + v1) = 0;
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(g_14aa4d754 + v1) = 0;
        v4 = v1 + (uint64_t)g_14aa4d758;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_14aa4d750 + v1) = 0;
        *(uint64_u *)v4 = 0;
        v1 = v1 - 104;
    } while (v1 != 0);
    return;
}
