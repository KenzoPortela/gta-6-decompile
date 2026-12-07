#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145edb950.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/stats/stats_1404e6120.h"
#include "americas/src/sub_story/game/network/network_1452d8be0.h"

uint64_t sub_145edb950(void)
{
    uint64_t v1, v4, v5, v7;
    void *v2;
    int32_t v3;
    struct s_145edb950_32 *v6;

    v1 = (uint64_t)*(uint32_u *)&g_146b15fa4 * 0x44c10;
    v2 = *(ptr_u *)(g_148570358 + v1);
    v3 = *(uint32_u *)(g_148570354 + v1);
    if (v3 == 0) {
        return (uint32_t)v3;
    }
    v4 = (int64_t)v3 * 1100;
    v5 = 0;
    do {
        v6 = (struct s_145edb950_32 *)sub_1404181e0(*(uint32_u *)(v2 + v5 + 1092));
        if (v6 == NULL) goto continue_b6;
        v6 = (struct s_145edb950_32 *)sub_1452d8be0(v6->f0x34_32);
        if (v6 == NULL) goto continue_b6;
        v7 = *(uint64_u *)((void *)v6 + 40);
        if (v7 != 0) {
            v6 = (struct s_145edb950_32 *)sub_140134770(v7, 0);
        }
    continue_b6:
        v5 = v5 + 1100;
    } while (v4 != v5);
    return (uint64_t)v6;
}
