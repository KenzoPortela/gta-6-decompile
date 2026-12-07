#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97d60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407346b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140a291b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/renderer/renderer_141176f30.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761770.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e380.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e3f0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834610.h"

int32_t sub_141e97d60(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v39, v42, v43;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v41;
    struct s_141e97d60_32 *v4;
    struct s_141e97d60_33 *v10;
    struct s_141e97d60_34 *v16;
    struct s_141e97d60_35 *v22;
    struct s_141e97d60_36 *v28;
    struct s_141e97d60_37 *v34;
    struct s_141e97d60_38 *v40;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x835a7fd32bafc0a4);
    sub_14495e380(v1);
    v2 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v3 = (uint32_t)sub_1412879e0(v1, 0xb1f0b127, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e97d60_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 113;
        v7 = sub_14165d4b0(sub_1407346b0, v4->f0x0_32, &local_30, v6, 2, 1, 20, &g_149fed538, v5);
        sub_140a10490(*(uint64_u *)&g_149fed590, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v9 = (uint32_t)sub_1412879e0(v1, 0x990ac877, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e97d60_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 113;
        v13 = sub_14165d4b0(sub_145834610, v10->f0x0_32, &local_30, v12, 2, 1, 20, &g_149fed538, v11);
        sub_140a10490(*(uint64_u *)&g_149fed590, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v15 = (uint32_t)sub_1412879e0(v1, 0x66a36c15, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e97d60_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 113;
        v19 = sub_14165d4b0(sub_141176f30, v16->f0x0_32, &local_30, v18, 2, 1, 20, &g_149fed538, v17);
        sub_140a10490(*(uint64_u *)&g_149fed590, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 115;
    v21 = (uint32_t)sub_1412879e0(v1, 0x44293574, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e97d60_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 115;
        v25 = sub_14165d4b0(sub_140a291b0, v22->f0x0_32, &local_30, v24, 2, 1, 20, &g_149fed538, v23);
        sub_140a10490(*(uint64_u *)&g_149fed590, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v27 = (uint32_t)sub_1412879e0(v1, 0x6fbec9b9, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e97d60_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 119;
        v31 = sub_14165d4b0(sub_14495e400, v28->f0x0_32, &local_30, v30, 2, 2, 20, &g_149fed538, v29);
        sub_140a10490(*(uint64_u *)&g_149fed590, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 119;
    v33 = (uint32_t)sub_1412879e0(v1, 0x2101ac3c, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e97d60_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 119;
        v37 = sub_14165d4b0(sub_14495e4b0, v34->f0x0_32, &local_30, v36, 2, 2, 20, &g_149fed538, v35);
        sub_140a10490(*(uint64_u *)&g_149fed590, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed538, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v39 = sub_1412879e0(v1, 0x4411c64a, &local_30, &local_28);
    if ((((uint32_t)v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e97d60_38 *)local_28;
        v41 = (uint32_t)v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 113;
        v43 = sub_14165d4b0(sub_141761770, v40->f0x0_32, &local_30, v42, 2, 1, 20, &g_149fed538, v41);
        v39 = sub_140a10490(*(uint64_u *)&g_149fed590, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    return v39;
}
