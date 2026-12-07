#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d396a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/task/ai_143194a00.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145d396a0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42;
    struct s_145d396a0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40;
    struct s_145d396a0_33 *v9;
    struct s_145d396a0_34 *v15;
    struct s_145d396a0_35 *v21;
    struct s_145d396a0_36 *v27;
    struct s_145d396a0_37 *v33;
    struct s_145d396a0_38 *v39;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v2 = sub_1412879e0(a1, 0xa46d16d6, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145d396a0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 54;
            v6 = sub_14165d4b0(sub_143194a00, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_1480081e0, v4);
            sub_140a10490(*(uint64_u *)&g_148008238, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v8 = sub_1412879e0(a1, 0x94a25508, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145d396a0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 54;
            v12 = sub_14165d4b0(sub_143194a80, v9->f0x0_32, &local_38, v11, 1, 1, 20, &g_1480081e0, v10);
            sub_140a10490(*(uint64_u *)&g_148008238, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v14 = sub_1412879e0(a1, 0x4b4d4afd, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145d396a0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 113;
            v18 = sub_14165d4b0(sub_143194b00, v15->f0x0_32, &local_38, v17, 2, 1, 20, &g_1480081e0, v16);
            sub_140a10490(*(uint64_u *)&g_148008238, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 4720;
    v20 = sub_1412879e0(a1, 0x13021e22, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145d396a0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 4720;
            v24 = sub_14165d4b0(sub_143194b90, v21->f0x0_32, &local_38, v23, 4, 0, 20, &g_1480081e0, v22);
            sub_140a10490(*(uint64_u *)&g_148008238, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 3184;
    v26 = sub_1412879e0(a1, 0x52780239, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145d396a0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 3184;
            v30 = sub_14165d4b0(sub_143194c20, v27->f0x0_32, &local_38, v29, 3, 0, 20, &g_1480081e0, v28);
            sub_140a10490(*(uint64_u *)&g_148008238, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 0x5271;
    v32 = sub_1412879e0(a1, 0xf2f0ad21, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145d396a0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 0x5271;
            v36 = sub_14165d4b0(sub_143194cb0, v33->f0x0_32, &local_38, v35, 4, 1, 20, &g_1480081e0, v34);
            sub_140a10490(*(uint64_u *)&g_148008238, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1480081e0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v38 = sub_1412879e0(a1, 0xc4f244f5, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145d396a0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 112;
            v42 = sub_14165d4b0(sub_143194d50, v39->f0x0_32, &local_38, v41, 2, 0, 20, &g_1480081e0, v40);
            v38 = sub_140a10490(*(uint64_u *)&g_148008238, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    return v38;
}
