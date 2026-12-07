#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d38e70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/animation/animation_143181370.h"
#include "americas/src/sub_story/game/task/ai_143193f80.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d38e70(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24;
    struct s_145d38e70_32 *v3;
    uint32_t v4, v10, v16, v22;
    struct s_145d38e70_33 *v9;
    struct s_145d38e70_34 *v15;
    struct s_145d38e70_35 *v21;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_148008500, a1, 0);
    local_30 = 0;
    local_38 = 48;
    v2 = sub_1412879e0(a1, 0xe223b67f, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d38e70_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 48;
            v6 = sub_14165d4b0(sub_143193f80, v3->f0x0_32, &local_38, v5, 1, 0, 20, &g_148008500, v4);
            sub_140a10490(*(uint64_u *)&g_148008558, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_148008500, a1, 0);
    local_30 = 0;
    local_38 = 48;
    v8 = sub_1412879e0(a1, 0xf2f9b9ce, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d38e70_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 48;
            v12 = sub_14165d4b0(sub_143194000, v9->f0x0_32, &local_38, v11, 1, 0, 20, &g_148008500, v10);
            sub_140a10490(*(uint64_u *)&g_148008558, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_148008500, a1, 0);
    local_30 = 0;
    local_38 = 48;
    v14 = sub_1412879e0(a1, 0xdabf789, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d38e70_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 48;
            v18 = sub_14165d4b0(sub_143194080, v15->f0x0_32, &local_38, v17, 1, 0, 20, &g_148008500, v16);
            sub_140a10490(*(uint64_u *)&g_148008558, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_148008500, a1, 0);
    local_30 = 0;
    local_38 = 48;
    v20 = sub_1412879e0(a1, 0xac9d3af4, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145d38e70_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 48;
            v24 = sub_14165d4b0(sub_143194100, v21->f0x0_32, &local_38, v23, 1, 0, 20, &g_148008500, v22);
            v20 = sub_140a10490(*(uint64_u *)&g_148008558, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    return v20;
}
