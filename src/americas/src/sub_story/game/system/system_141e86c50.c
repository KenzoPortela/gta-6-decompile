#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e86c50.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/system/system_143193ae0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/system/system_145d38c30.h"

int32_t sub_141e86c50(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint64_t v3, v7, v8;
    uint32_t v4, v6;
    struct s_141e86c50_32 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xa7f270c4500f80a4);
    *(ptr_u *)local_38 = v1;
    v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xba9b5cbaf033f1cd);
    *(ptr_u *)&local_38[8] = v2;
    sub_143193ae0(local_38);
    v3 = sub_1453d3ce0(&g_1480093f8, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v4 = (uint32_t)sub_1412879e0(v2, 0xb493cc7d, &local_48, &local_40);
    if (((v4 == -1) | ((uint32_t)v3 == -1)) == 0) {
        v5 = (struct s_141e86c50_32 *)local_40;
        v6 = v4 + (uint32_t)v3;
        v7 = v5->f0x18_32;
        local_48 = 49;
        v8 = sub_14165d4b0(sub_142bbcfe0, v5->f0x0_32, &local_48, v7, 1, 1, 20, &g_1480093f8, v6);
        sub_140a10490(*(uint64_u *)&g_148009450, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
    }
    return sub_145d38c30(v1);
}
