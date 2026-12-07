#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d38c30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_141e86c50.h"
#include "americas/src/sub_story/game/task/ai_143193b50.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d38c30(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    struct s_145d38c30_32 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_1453d3ce0(&g_1480093f8, a1, 0);
    local_20 = 0;
    local_28 = 49;
    v2 = sub_1412879e0(a1, 0x28eba0, &local_28, &local_20);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d38c30_32 *)local_20;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_28 = 49;
            v6 = sub_14165d4b0(sub_143193b50, v3->f0x0_32, &local_28, v5, 1, 1, 20, &g_1480093f8, v4);
            v2 = sub_140a10490(*(uint64_u *)&g_148009450, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    return v2;
}
