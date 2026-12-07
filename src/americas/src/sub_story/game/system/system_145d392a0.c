#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d392a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b310.h"
#include "americas/src/sub_story/game/script/script_140c95a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14119a9e0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/task/ai_14173cb90.h"
#include "americas/src/sub_story/game/task/ai_143194680.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d392a0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30;
    struct s_145d392a0_32 *v3;
    uint32_t v4, v10, v16, v22, v28;
    struct s_145d392a0_33 *v9;
    struct s_145d392a0_34 *v15;
    struct s_145d392a0_35 *v21;
    struct s_145d392a0_36 *v27;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_148008320, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v2 = sub_1412879e0(a1, 0x89ce005b, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d392a0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 51;
            v6 = sub_14165d4b0(sub_140c6b310, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_148008320, v4);
            sub_140a10490(*(uint64_u *)&g_148008378, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_148008320, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v8 = sub_1412879e0(a1, 0x3cbbbd6a, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d392a0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 51;
            v12 = sub_14165d4b0(sub_143194680, v9->f0x0_32, &local_38, v11, 1, 1, 20, &g_148008320, v10);
            sub_140a10490(*(uint64_u *)&g_148008378, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_148008320, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v14 = sub_1412879e0(a1, 0x72d279af, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d392a0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 49;
            v18 = sub_14165d4b0(sub_14173cb90, v15->f0x0_32, &local_38, v17, 1, 1, 20, &g_148008320, v16);
            sub_140a10490(*(uint64_u *)&g_148008378, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_148008320, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v20 = sub_1412879e0(a1, 0x9cd68840, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145d392a0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 49;
            v24 = sub_14165d4b0(sub_143194710, v21->f0x0_32, &local_38, v23, 1, 1, 20, &g_148008320, v22);
            sub_140a10490(*(uint64_u *)&g_148008378, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_148008320, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v26 = sub_1412879e0(a1, 0xba1f1ca, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145d392a0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 49;
            v30 = sub_14165d4b0(sub_140c95a50, v27->f0x0_32, &local_38, v29, 1, 1, 20, &g_148008320, v28);
            v26 = sub_140a10490(*(uint64_u *)&g_148008378, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    return v26;
}
