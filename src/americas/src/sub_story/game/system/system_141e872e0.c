#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e872e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/physics/physics_141248ce0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_14318c4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14318c540.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/peds/peds_1459d7170.h"
#include "americas/src/sub_story/game/audio/audio_145a35af0.h"
#include "americas/src/sub_story/game/system/system_145d32f90.h"

uint64_t sub_141e872e0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint64_t v3, v7, v8, v9, v13, v14, v15, v19, v20, v21, v25, v26, v27, v31, v32, v33, v37, v38, v39,
        v43, v44, v45, v48, v49;
    uint32_t v4, v6, v10, v12, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v47;
    struct s_141e872e0_32 *v5;
    struct s_141e872e0_33 *v11;
    struct s_141e872e0_34 *v17;
    struct s_141e872e0_35 *v23;
    struct s_141e872e0_36 *v29;
    struct s_141e872e0_37 *v35;
    struct s_141e872e0_38 *v41;
    struct s_141e872e0_39 *v46;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe73a61a8529da7ed);
    *(ptr_u *)local_38 = v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x1208307922461a8d);
    *(ptr_u *)&local_38[8] = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_14318c4c0(local_38);
    sub_145d32f90(v1);
    v3 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v4 = (uint32_t)sub_1412879e0(v2, 0x2d3e3b3, &local_48, &local_40);
    if (((v4 == -1) | ((uint32_t)v3 == -1)) == 0) {
        v5 = (struct s_141e872e0_32 *)local_40;
        v6 = v4 + (uint32_t)v3;
        v7 = v5->f0x18_32;
        local_48 = 49;
        v8 = sub_14165d4b0(sub_14318c540, v5->f0x0_32, &local_48, v7, 1, 1, 20, &g_149251a00, v6);
        sub_140a10490(*(uint64_u *)&g_149251a58, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
    }
    v9 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v10 = (uint32_t)sub_1412879e0(v2, 0xb0cc447c, &local_48, &local_40);
    if (((v10 == -1) | ((uint32_t)v9 == -1)) == 0) {
        v11 = (struct s_141e872e0_33 *)local_40;
        v12 = v10 + (uint32_t)v9;
        v13 = v11->f0x18_32;
        local_48 = 49;
        v14 = sub_14165d4b0(sub_141248ce0, v11->f0x0_32, &local_48, v13, 1, 1, 20, &g_149251a00, v12);
        sub_140a10490(*(uint64_u *)&g_149251a58, v12, (uint64_t)(uint32_t)v14 | 0xff00080000);
    }
    v15 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v16 = (uint32_t)sub_1412879e0(v2, 0xa1067712, &local_48, &local_40);
    if (((v16 == -1) | ((uint32_t)v15 == -1)) == 0) {
        v17 = (struct s_141e872e0_34 *)local_40;
        v18 = v16 + (uint32_t)v15;
        v19 = v17->f0x18_32;
        local_48 = 54;
        v20 = sub_14165d4b0(sub_14318c5d0, v17->f0x0_32, &local_48, v19, 1, 1, 20, &g_149251a00, v18);
        sub_140a10490(*(uint64_u *)&g_149251a58, v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
    }
    v21 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v22 = (uint32_t)sub_1412879e0(v2, 0x3dd3f8c2, &local_48, &local_40);
    if (((v22 == -1) | ((uint32_t)v21 == -1)) == 0) {
        v23 = (struct s_141e872e0_35 *)local_40;
        v24 = v22 + (uint32_t)v21;
        v25 = v23->f0x18_32;
        local_48 = 368;
        v26 = sub_14165d4b0(sub_14318c650, v23->f0x0_32, &local_48, v25, 2, 0, 20, &g_149251a00, v24);
        sub_140a10490(*(uint64_u *)&g_149251a58, v24, (uint64_t)(uint32_t)v26 | 0xff00080000);
    }
    v27 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v28 = (uint32_t)sub_1412879e0(v2, 0x255b6413, &local_48, &local_40);
    if (((v28 == -1) | ((uint32_t)v27 == -1)) == 0) {
        v29 = (struct s_141e872e0_36 *)local_40;
        v30 = v28 + (uint32_t)v27;
        v31 = v29->f0x18_32;
        local_48 = 368;
        v32 = sub_14165d4b0(sub_14318c6e0, v29->f0x0_32, &local_48, v31, 2, 0, 20, &g_149251a00, v30);
        sub_140a10490(*(uint64_u *)&g_149251a58, v30, (uint64_t)(uint32_t)v32 | 0xff00080000);
    }
    v33 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v34 = (uint32_t)sub_1412879e0(v2, 0x6f8e0ef4, &local_48, &local_40);
    if (((v34 == -1) | ((uint32_t)v33 == -1)) == 0) {
        v35 = (struct s_141e872e0_37 *)local_40;
        v36 = v34 + (uint32_t)v33;
        v37 = v35->f0x18_32;
        local_48 = 368;
        v38 = sub_14165d4b0(sub_14318c770, v35->f0x0_32, &local_48, v37, 2, 0, 20, &g_149251a00, v36);
        sub_140a10490(*(uint64_u *)&g_149251a58, v36, (uint64_t)(uint32_t)v38 | 0xff00080000);
    }
    v39 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v40 = (uint32_t)sub_1412879e0(v2, 0x9e610288, &local_48, &local_40);
    if (((v40 == -1) | ((uint32_t)v39 == -1)) == 0) {
        v41 = (struct s_141e872e0_38 *)local_40;
        v42 = v40 + (uint32_t)v39;
        v43 = v41->f0x18_32;
        local_48 = 368;
        v44 = sub_14165d4b0(sub_1459d7170, v41->f0x0_32, &local_48, v43, 2, 0, 20, &g_149251a00, v42);
        sub_140a10490(*(uint64_u *)&g_149251a58, v42, (uint64_t)(uint32_t)v44 | 0xff00080000);
    }
    v45 = sub_1453d3ce0(&g_149251a00, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v2, 0x4b29824a, &local_48, &local_40);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v45 == -1)) == 0) {
        v46 = (struct s_141e872e0_39 *)local_40;
        v47 = (uint32_t)(uint64_t)v1 + (uint32_t)v45;
        v48 = v46->f0x18_32;
        local_48 = 368;
        v49 = sub_14165d4b0(sub_145a35af0, v46->f0x0_32, &local_48, v48, 2, 0, 20, &g_149251a00, v47);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_149251a58, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    return (uint64_t)v1;
}
