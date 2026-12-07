#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dc4ed0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/network/network_143edebe0.h"
#include "americas/src/sub_story/game/system/system_143edf300.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_145dc4ed0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66;
    struct s_145dc4ed0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64;
    struct s_145dc4ed0_33 *v9;
    struct s_145dc4ed0_34 *v15;
    struct s_145dc4ed0_35 *v21;
    struct s_145dc4ed0_36 *v27;
    struct s_145dc4ed0_37 *v33;
    struct s_145dc4ed0_38 *v39;
    struct s_145dc4ed0_39 *v45;
    struct s_145dc4ed0_40 *v51;
    struct s_145dc4ed0_41 *v57;
    struct s_145dc4ed0_42 *v63;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v2 = sub_1412879e0(a1, 0x5c848ee6, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dc4ed0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 240;
            v6 = sub_14165d4b0(sub_143edebe0, v3->f0x0_32, &local_38, v5, 2, 0, 20, &g_149fee488, v4);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v8 = sub_1412879e0(a1, 0xcce68b9c, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dc4ed0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 240;
            v12 = sub_14165d4b0(sub_143edec60, v9->f0x0_32, &local_38, v11, 2, 0, 20, &g_149fee488, v10);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v14 = sub_1412879e0(a1, 0x6962711d, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dc4ed0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 240;
            v18 = sub_14165d4b0(sub_143edece0, v15->f0x0_32, &local_38, v17, 2, 0, 20, &g_149fee488, v16);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v20 = sub_1412879e0(a1, 0x9ebfea9d, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dc4ed0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 240;
            v24 = sub_14165d4b0(sub_143eded60, v21->f0x0_32, &local_38, v23, 2, 0, 20, &g_149fee488, v22);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 240;
    v26 = sub_1412879e0(a1, 0x6b66cff9, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dc4ed0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 240;
            v30 = sub_14165d4b0(sub_143edede0, v27->f0x0_32, &local_38, v29, 2, 0, 20, &g_149fee488, v28);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v32 = sub_1412879e0(a1, 0xadee49e4, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dc4ed0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 51;
            v36 = sub_14165d4b0(sub_143edee60, v33->f0x0_32, &local_38, v35, 1, 1, 20, &g_149fee488, v34);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v38 = sub_1412879e0(a1, 0x50ff7ede, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dc4ed0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 51;
            v42 = sub_14165d4b0(sub_143edeee0, v39->f0x0_32, &local_38, v41, 1, 1, 20, &g_149fee488, v40);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v44 = sub_1412879e0(a1, 0xc5c1b9a1, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dc4ed0_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 51;
            v48 = sub_14165d4b0(sub_143edef60, v45->f0x0_32, &local_38, v47, 1, 1, 20, &g_149fee488, v46);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v50 = sub_1412879e0(a1, 0xc7629b5, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dc4ed0_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 51;
            v54 = sub_14165d4b0(sub_143edeff0, v51->f0x0_32, &local_38, v53, 1, 1, 20, &g_149fee488, v52);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 51;
    v56 = sub_1412879e0(a1, 0xdd6ca7f5, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dc4ed0_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 51;
            v60 = sub_14165d4b0(sub_143edf080, v57->f0x0_32, &local_38, v59, 1, 1, 20, &g_149fee488, v58);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149fee488, a1, 0);
    local_30 = 0;
    local_38 = 433;
    v62 = sub_1412879e0(a1, 0xfa15a6e7, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dc4ed0_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 433;
            v66 = sub_14165d4b0(sub_143edf110, v63->f0x0_32, &local_38, v65, 2, 1, 20, &g_149fee488, v64);
            sub_140a10490(*(uint64_u *)&g_149fee4e0, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    return;
}
