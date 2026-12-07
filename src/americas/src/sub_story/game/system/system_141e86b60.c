#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e86b60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_143ef7e50.h"
#include "americas/src/sub_story/game/system/system_143ef7ec0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141e86b60(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v5, v6;
    struct s_141e86b60_32 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x7356463e1d7d5508);
    if (v1 != NULL) {
        sub_143ef7e50(v1);
        v2 = sub_1453d3ce0(&g_1498faa20, v1, 0);
        local_20 = 0;
        local_28 = 49;
        v1 = (struct s_1412879e0_0 *)sub_1412879e0(v1, 0x2e0f544d, &local_28, &local_20);
        if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v2 == -1)) == 0) {
            v3 = (struct s_141e86b60_32 *)local_20;
            v4 = (uint32_t)(uint64_t)v1 + (uint32_t)v2;
            v5 = v3->f0x18_32;
            local_28 = 49;
            v6 = sub_14165d4b0(sub_143ef7ec0, v3->f0x0_32, &local_28, v5, 1, 1, 20, &g_1498faa20, v4);
            v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_1498faa78, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    return (uint64_t)v1;
}
