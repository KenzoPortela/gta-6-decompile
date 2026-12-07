#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e86fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_140d69d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7900.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/vfx/vfx_14119a9e0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/system/system_14318d6a0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/system/system_145d36d50.h"

uint64_t sub_141e86fc0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint64_t v3, v7, v8, v9, v13, v14, v15, v19, v20, v21, v24, v25;
    uint32_t v4, v6, v10, v12, v16, v18, v23;
    struct s_141e86fc0_32 *v5;
    struct s_141e86fc0_33 *v11;
    struct s_141e86fc0_34 *v17;
    struct s_141e86fc0_35 *v22;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe73a61a8529da7ed);
    *(ptr_u *)local_38 = v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xa306a81e6f0ac3ca);
    *(ptr_u *)&local_38[8] = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_14318d6a0(local_38);
    sub_145d36d50(v1);
    v3 = sub_1453d3ce0(&g_1492e1b60, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v4 = (uint32_t)sub_1412879e0(v2, 0xee17730a, &local_48, &local_40);
    if (((v4 == -1) | ((uint32_t)v3 == -1)) == 0) {
        v5 = (struct s_141e86fc0_32 *)local_40;
        v6 = v4 + (uint32_t)v3;
        v7 = v5->f0x18_32;
        local_48 = 54;
        v8 = sub_14165d4b0(sub_14119a9e0, v5->f0x0_32, &local_48, v7, 1, 1, 20, &g_1492e1b60, v6);
        sub_140a10490(*(uint64_u *)&g_1492e1bb8, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
    }
    v9 = sub_1453d3ce0(&g_1492e1b60, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v10 = (uint32_t)sub_1412879e0(v2, 0xb493cc7d, &local_48, &local_40);
    if (((v10 == -1) | ((uint32_t)v9 == -1)) == 0) {
        v11 = (struct s_141e86fc0_33 *)local_40;
        v12 = v10 + (uint32_t)v9;
        v13 = v11->f0x18_32;
        local_48 = 49;
        v14 = sub_14165d4b0(sub_142bbcfe0, v11->f0x0_32, &local_48, v13, 1, 1, 20, &g_1492e1b60, v12);
        sub_140a10490(*(uint64_u *)&g_1492e1bb8, v12, (uint64_t)(uint32_t)v14 | 0xff00080000);
    }
    v15 = sub_1453d3ce0(&g_1492e1b60, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v16 = (uint32_t)sub_1412879e0(v2, 0x6e4b462f, &local_48, &local_40);
    if (((v16 == -1) | ((uint32_t)v15 == -1)) == 0) {
        v17 = (struct s_141e86fc0_34 *)local_40;
        v18 = v16 + (uint32_t)v15;
        v19 = v17->f0x18_32;
        local_48 = 54;
        v20 = sub_14165d4b0(sub_140f7bd90, v17->f0x0_32, &local_48, v19, 1, 1, 20, &g_1492e1b60, v18);
        sub_140a10490(*(uint64_u *)&g_1492e1bb8, v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
    }
    v21 = sub_1453d3ce0(&g_1492e1b60, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v2, 0xa3a1a129, &local_48, &local_40);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v21 == -1)) == 0) {
        v22 = (struct s_141e86fc0_35 *)local_40;
        v23 = (uint32_t)(uint64_t)v1 + (uint32_t)v21;
        v24 = v22->f0x18_32;
        local_48 = 375;
        v25 = sub_14165d4b0(sub_140d69d80, v22->f0x0_32, &local_48, v24, 2, 1, 20, &g_1492e1b60, v23);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_1492e1bb8, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    return (uint64_t)v1;
}
