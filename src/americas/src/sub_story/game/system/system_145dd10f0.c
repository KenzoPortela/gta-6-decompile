#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dd10f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_143ef70f0.h"
#include "americas/src/sub_story/game/system/system_143ef7170.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef7210.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef72d0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dd10f0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24;
    struct s_145dd10f0_32 *v3;
    uint32_t v4, v10, v16, v22;
    struct s_145dd10f0_33 *v9;
    struct s_145dd10f0_34 *v15;
    struct s_145dd10f0_35 *v21;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_14abcdf78, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v2 = sub_1412879e0(a1, 0x4cd48e2a, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dd10f0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 49;
            v6 = sub_14165d4b0(sub_143ef70f0, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_14abcdf78, v4);
            sub_140a10490(*(uint64_u *)&g_14abcdfd0, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_14abcdf78, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v8 = sub_1412879e0(a1, 0x1c6b97e7, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dd10f0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 49;
            v12 = sub_14165d4b0(sub_143ef7190, v9->f0x0_32, &local_38, v11, 1, 1, 20, &g_14abcdf78, v10);
            sub_140a10490(*(uint64_u *)&g_14abcdfd0, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_14abcdf78, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v14 = sub_1412879e0(a1, 0x7c1a7517, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dd10f0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 113;
            v18 = sub_14165d4b0(sub_143ef7240, v15->f0x0_32, &local_38, v17, 2, 1, 20, &g_14abcdf78, v16);
            sub_140a10490(*(uint64_u *)&g_14abcdfd0, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_14abcdf78, a1, 0);
    local_30 = 0;
    local_38 = 118;
    v20 = sub_1412879e0(a1, 0xc3fc4d6d, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dd10f0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 118;
            v24 = sub_14165d4b0(sub_143ef7360, v21->f0x0_32, &local_38, v23, 2, 1, 20, &g_14abcdf78, v22);
            v20 = sub_140a10490(*(uint64_u *)&g_14abcdfd0, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    return v20;
}
