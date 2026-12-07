#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d39b30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_14042ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/task/ai_1431954e0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d39b30(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18;
    struct s_145d39b30_32 *v3;
    uint32_t v4, v10, v16;
    struct s_145d39b30_33 *v9;
    struct s_145d39b30_34 *v15;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_148008140, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v2 = sub_1412879e0(a1, 0xa0e3d199, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d39b30_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 55;
            v6 = sub_14165d4b0(sub_1431954e0, v3->f0x0_32, &local_38, v5, 1, 2, 20, &g_148008140, v4);
            sub_140a10490(*(uint64_u *)&g_148008198, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_148008140, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v8 = sub_1412879e0(a1, 0x1c84be80, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d39b30_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 55;
            v12 = sub_14165d4b0(sub_14042ea20, v9->f0x0_32, &local_38, v11, 1, 2, 20, &g_148008140, v10);
            sub_140a10490(*(uint64_u *)&g_148008198, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_148008140, a1, 0);
    local_30 = 0;
    local_38 = 55;
    v14 = sub_1412879e0(a1, 0x191fd4b4, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d39b30_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 55;
            v18 = sub_14165d4b0(sub_143195570, v15->f0x0_32, &local_38, v17, 1, 2, 20, &g_148008140, v16);
            v14 = sub_140a10490(*(uint64_u *)&g_148008198, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    return v14;
}
