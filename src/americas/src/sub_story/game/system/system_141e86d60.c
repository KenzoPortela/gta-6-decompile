#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e86d60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_143193bd0.h"
#include "americas/src/sub_story/game/task/ai_143193c40.h"
#include "americas/src/sub_story/game/scene/scene_143193cd0.h"
#include "americas/src/sub_story/game/task/ai_143193d70.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/system/system_145d38cf0.h"

int32_t sub_141e86d60(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint64_t v3, v7, v8, v9, v13, v14, v15, v19, v20;
    uint32_t v4, v6, v10, v12, v16, v18;
    struct s_141e86d60_32 *v5;
    struct s_141e86d60_33 *v11;
    struct s_141e86d60_34 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xa7f270c4500f80a4);
    *(ptr_u *)local_38 = v1;
    v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xdeeaff1e956bbdf0);
    *(ptr_u *)&local_38[8] = v2;
    sub_143193bd0(local_38);
    v3 = sub_1453d3ce0(&g_148009358, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v4 = (uint32_t)sub_1412879e0(v2, 0xd2502747, &local_48, &local_40);
    if (((v4 == -1) | ((uint32_t)v3 == -1)) == 0) {
        v5 = (struct s_141e86d60_32 *)local_40;
        v6 = v4 + (uint32_t)v3;
        v7 = v5->f0x18_32;
        local_48 = 49;
        v8 = sub_14165d4b0(sub_143193c40, v5->f0x0_32, &local_48, v7, 1, 1, 20, &g_148009358, v6);
        sub_140a10490(*(uint64_u *)&g_1480093b0, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
    }
    v9 = sub_1453d3ce0(&g_148009358, v2, 0);
    local_40 = 0;
    local_48 = 51;
    v10 = (uint32_t)sub_1412879e0(v2, 0x930da6d4, &local_48, &local_40);
    if (((v10 == -1) | ((uint32_t)v9 == -1)) == 0) {
        v11 = (struct s_141e86d60_33 *)local_40;
        v12 = v10 + (uint32_t)v9;
        v13 = v11->f0x18_32;
        local_48 = 51;
        v14 = sub_14165d4b0(sub_143193cd0, v11->f0x0_32, &local_48, v13, 1, 1, 20, &g_148009358, v12);
        sub_140a10490(*(uint64_u *)&g_1480093b0, v12, (uint64_t)(uint32_t)v14 | 0xff00080000);
    }
    v15 = sub_1453d3ce0(&g_148009358, v2, 0);
    local_40 = 0;
    local_48 = 369;
    v16 = (uint32_t)sub_1412879e0(v2, 0x6437bf7c, &local_48, &local_40);
    if (((v16 == -1) | ((uint32_t)v15 == -1)) == 0) {
        v17 = (struct s_141e86d60_34 *)local_40;
        v18 = v16 + (uint32_t)v15;
        v19 = v17->f0x18_32;
        local_48 = 369;
        v20 = sub_14165d4b0(sub_143193d70, v17->f0x0_32, &local_48, v19, 2, 1, 20, &g_148009358, v18);
        sub_140a10490(*(uint64_u *)&g_1480093b0, v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
    }
    return sub_145d38cf0(v1);
}
