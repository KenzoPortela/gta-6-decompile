#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142016090.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/scene/scene_141842c20.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/camera/camera_1450c9b40.h"

void sub_142016090(void)
{
    struct s_1402264d0_0 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;

    sub_144fab4b0(0x4000);
    if (*(uint32_u *)&g_149dd8f74 != 0) {
        v1 = (struct s_1402264d0_0 *)&g_149dd8f80;
        v2 = 0;
        for (;;) {
            sub_1402264d0(v1, 0, 0, 0);
            v2 = v2 + 1;
            v1 = (void *)v1 + 976;
            if (v2 >= *(uint32_u *)&g_149dd8f74) break;
        }
    }
    sub_1450c9b40();
    v3 = *(uint32_u *)&g_149dd8f74;
    if (v3 != 0) {
        v4 = (void *)&g_149dd9240;
        v5 = (uint64_t)v3 * 976;
        for (;;) {
            sub_144e3af50(v4);
            v4 = v4 + 976;
            v6 = v5 - 976;
            if (v5 == 976) break;
            v5 = v6;
        }
    }
    *(uint32_u *)&g_149dd8f74 = 0;
    sub_144da28d0(0x4000); return;
}
