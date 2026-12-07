#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_145384ee0.h"

void sub_141f6d400(void)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v5;

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 44);
    v3 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 44);
    v4 = *(uint32_u *)&g_14ab461b0;
    if (v4 != -1) {
        v5 = *(uint32_u *)(*(uint64_u *)(v1 + (uint64_t)v4 * 56 + 40) + 44);
    } else {
        v5 = 0xbf800000;
    }
    sub_145384ee0(&g_14ab46244, v2, v3, v5, 0);
    return;
}
