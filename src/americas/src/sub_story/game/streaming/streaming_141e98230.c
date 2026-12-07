#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98230.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/script/script_1416a3d50.h"
#include "americas/src/sub_story/game/control/control_1417f1640.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1200.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e8a0.h"
#include "americas/src/sub_story/game/text/text_14495e910.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/audio/audio_145816960.h"
#include "americas/src/sub_story/game/text/text_1458ca700.h"
#include "americas/src/sub_story/game/audio/audio_145a612c0.h"

int32_t sub_141e98230(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v39, v42, v43;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v41;
    struct s_141e98230_32 *v4;
    struct s_141e98230_33 *v10;
    struct s_141e98230_34 *v16;
    struct s_141e98230_35 *v22;
    struct s_141e98230_36 *v28;
    struct s_141e98230_37 *v34;
    struct s_141e98230_38 *v40;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x44740fc8c0fe8c94);
    sub_14495e8a0(v1);
    v2 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v3 = (uint32_t)sub_1412879e0(v1, 0x2d246e3, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e98230_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 624;
        v7 = sub_14165d4b0(sub_1417f1640, v4->f0x0_32, &local_30, v6, 3, 0, 20, &g_149fed498, v5);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 0x9270;
    v9 = (uint32_t)sub_1412879e0(v1, 0x17202ab2, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e98230_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 0x9270;
        v13 = sub_14165d4b0(sub_145a612c0, v10->f0x0_32, &local_30, v12, 5, 0, 20, &g_149fed498, v11);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 0x9270;
    v15 = (uint32_t)sub_1412879e0(v1, 0x9a39b907, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e98230_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 0x9270;
        v19 = sub_14165d4b0(sub_145816960, v16->f0x0_32, &local_30, v18, 5, 0, 20, &g_149fed498, v17);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 0x1b670;
    v21 = (uint32_t)sub_1412879e0(v1, 0x95bff61e, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e98230_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 0x1b670;
        v25 = sub_14165d4b0(sub_1416a3d50, v22->f0x0_32, &local_30, v24, 5, 0, 20, &g_149fed498, v23);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 0x3fe70;
    v27 = (uint32_t)sub_1412879e0(v1, 0xf0fcb500, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e98230_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 0x3fe70;
        v31 = sub_14165d4b0(sub_1458ca700, v28->f0x0_32, &local_30, v30, 8, 0, 20, &g_149fed498, v29);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 0x3fe70;
    v33 = (uint32_t)sub_1412879e0(v1, 0xbf65d1d3, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e98230_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 0x3fe70;
        v37 = sub_14165d4b0(sub_14495e930, v34->f0x0_32, &local_30, v36, 8, 0, 20, &g_149fed498, v35);
        sub_140a10490(*(uint64_u *)&g_149fed4f0, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed498, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v39 = sub_1412879e0(v1, 0xccca6d75, &local_30, &local_28);
    if ((((uint32_t)v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e98230_38 *)local_28;
        v41 = (uint32_t)v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 624;
        v43 = sub_14165d4b0(sub_141aa1200, v40->f0x0_32, &local_30, v42, 3, 0, 20, &g_149fed498, v41);
        v39 = sub_140a10490(*(uint64_u *)&g_149fed4f0, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    return v39;
}
