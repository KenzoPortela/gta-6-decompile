#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dce400.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_143ed4af0.h"
#include "americas/src/sub_story/game/network/network_143eebea0.h"
#include "americas/src/sub_story/game/network/network_143eebff0.h"
#include "americas/src/sub_story/game/network/network_143eec120.h"
#include "americas/src/sub_story/game/network/network_143eec2f0.h"
#include "americas/src/sub_story/game/network/network_143eec390.h"
#include "americas/src/sub_story/game/network/network_143eec430.h"
#include "americas/src/sub_story/game/network/network_143eec4d0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dce400(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42;
    struct s_145dce400_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40;
    struct s_145dce400_33 *v9;
    struct s_145dce400_34 *v15;
    struct s_145dce400_35 *v21;
    struct s_145dce400_36 *v27;
    struct s_145dce400_37 *v33;
    struct s_145dce400_38 *v39;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 945;
    v2 = sub_1412879e0(a1, 0x2fbff52e, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dce400_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 945;
            v6 = sub_14165d4b0(sub_143eebf40, v3->f0x0_32, &local_38, v5, 3, 1, 20, &g_1498fa690, v4);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 2929;
    v8 = sub_1412879e0(a1, 0x4f2da396, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dce400_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 2929;
            v12 = sub_14165d4b0(sub_143eec090, v9->f0x0_32, &local_38, v11, 3, 1, 20, &g_1498fa690, v10);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 3505;
    v14 = sub_1412879e0(a1, 0x55193c9f, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dce400_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 3505;
            v18 = sub_14165d4b0(sub_143eec1a0, v15->f0x0_32, &local_38, v17, 3, 1, 20, &g_1498fa690, v16);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v20 = sub_1412879e0(a1, 0x3ac021d4, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dce400_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 49;
            v24 = sub_14165d4b0(sub_143eec310, v21->f0x0_32, &local_38, v23, 1, 1, 20, &g_1498fa690, v22);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v26 = sub_1412879e0(a1, 0x7459058d, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dce400_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 49;
            v30 = sub_14165d4b0(sub_143eec3b0, v27->f0x0_32, &local_38, v29, 1, 1, 20, &g_1498fa690, v28);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v32 = sub_1412879e0(a1, 0xa54c10c2, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dce400_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 49;
            v36 = sub_14165d4b0(sub_143eec450, v33->f0x0_32, &local_38, v35, 1, 1, 20, &g_1498fa690, v34);
            sub_140a10490(*(uint64_u *)&g_1498fa6e8, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1498fa690, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v38 = sub_1412879e0(a1, 0x63b5b857, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dce400_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 49;
            v42 = sub_14165d4b0(sub_143eec4f0, v39->f0x0_32, &local_38, v41, 1, 1, 20, &g_1498fa690, v40);
            v38 = sub_140a10490(*(uint64_u *)&g_1498fa6e8, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    return v38;
}
