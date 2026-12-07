#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dd13a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_143ed4730.h"
#include "americas/src/sub_story/game/system/system_143ef74b0.h"
#include "americas/src/sub_story/game/system/system_143ef7560.h"
#include "americas/src/sub_story/game/system/system_143ef76d0.h"
#include "americas/src/sub_story/game/system/system_143ef7840.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dd13a0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42;
    struct s_145dd13a0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40;
    struct s_145dd13a0_33 *v9;
    struct s_145dd13a0_34 *v15;
    struct s_145dd13a0_35 *v21;
    struct s_145dd13a0_36 *v27;
    struct s_145dd13a0_37 *v33;
    struct s_145dd13a0_38 *v39;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v2 = sub_1412879e0(a1, 0x2e63a005, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dd13a0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 49;
            v6 = sub_14165d4b0(sub_143ef74e0, v3->f0x0_32, &local_38, v5, 1, 1, 20, &g_1498fa8c8, v4);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v8 = sub_1412879e0(a1, 0x37d9ff18, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dd13a0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 49;
            v12 = sub_14165d4b0(sub_143ef7590, v9->f0x0_32, &local_38, v11, 1, 1, 20, &g_1498fa8c8, v10);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v14 = sub_1412879e0(a1, 0x86e46821, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dd13a0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 54;
            v18 = sub_14165d4b0(sub_143ef7650, v15->f0x0_32, &local_38, v17, 1, 1, 20, &g_1498fa8c8, v16);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v20 = sub_1412879e0(a1, 0x765048b3, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dd13a0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 49;
            v24 = sub_14165d4b0(sub_143ef7700, v21->f0x0_32, &local_38, v23, 1, 1, 20, &g_1498fa8c8, v22);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v26 = sub_1412879e0(a1, 0x85233d8b, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dd13a0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 54;
            v30 = sub_14165d4b0(sub_143ef77c0, v27->f0x0_32, &local_38, v29, 1, 1, 20, &g_1498fa8c8, v28);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v32 = sub_1412879e0(a1, 0xd5ab83ac, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dd13a0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 49;
            v36 = sub_14165d4b0(sub_143ef7870, v33->f0x0_32, &local_38, v35, 1, 1, 20, &g_1498fa8c8, v34);
            sub_140a10490(*(uint64_u *)&g_1498fa920, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1498fa8c8, a1, 0);
    local_30 = 0;
    local_38 = 54;
    v38 = sub_1412879e0(a1, 0xc32612f0, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dd13a0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 54;
            v42 = sub_14165d4b0(sub_143ef7930, v39->f0x0_32, &local_38, v41, 1, 1, 20, &g_1498fa8c8, v40);
            v38 = sub_140a10490(*(uint64_u *)&g_1498fa920, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    return v38;
}
