#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b50bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/system/system_1420083c0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141b50bd0(void)
{
    return sub_141b50be0();
}

uint64_t sub_141b50be0(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19, v25, v31;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v32,
        v33, v35;
    struct s_141b50be0_33 *v6;
    struct s_141b50be0_34 *v12;
    struct s_141b50be0_35 *v18;
    struct s_141b50be0_36 *v24;
    struct s_141b50be0_37 *v30;
    struct s_141b50be0_32 *v34;
    uint8_t local_40[8];
    uint64_t local_38;

    if (*(uint64_u *)&g_148012e08 == 0) {
        sub_144f61f00(local_40);
        v1 = (struct s_1412879e0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_40), 0xaaa7e6eba356dc53, 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = *(uint32_u *)&g_148013310;
        *(ptr_u *)local_40 = v1;
        sub_141a682b0(&g_148012e00, 0xaaa7e6eba356dc53, 0xc15c68df, local_40, 1, 24, 8, 0x80000000000000c1, v2);
        v3 = *(uint32_u *)&g_148012e1c;
        *(uint8_t *)&g_148012e6c = *(uint8_t *)&g_148012e6c | 0x80;
        *(uint32_u *)&g_148013310 = v3;
        v4 = sub_1453d3ce0(&g_148012e00, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 368;
        v5 = sub_1412879e0(v1, 0x903552fe, &local_38, local_40);
        if ((uint32_t)v4 != -1) {
            if ((uint32_t)v5 != -1) {
                v6 = *(ptr_u *)local_40;
                v7 = (uint32_t)v5 + (uint32_t)v4;
                v8 = v6->f0x18_32;
                local_38 = 368;
                v9 = sub_14165d4b0(sub_1420083c0, v6->f0x0_32, &local_38, v8, 2, 0, 20, &g_148012e00, v7);
                sub_140a10490(*(uint64_u *)&g_148012e58, v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
            }
        }
        v10 = sub_1453d3ce0(&g_148012e00, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 49;
        v11 = sub_1412879e0(v1, 0xc5177966, &local_38, local_40);
        if ((uint32_t)v10 != -1) {
            if ((uint32_t)v11 != -1) {
                v12 = *(ptr_u *)local_40;
                v13 = (uint32_t)v11 + (uint32_t)v10;
                v14 = v12->f0x18_32;
                local_38 = 49;
                v15 = sub_14165d4b0(sub_143215980, v12->f0x0_32, &local_38, v14, 1, 1, 20, &g_148012e00, v13);
                sub_140a10490(*(uint64_u *)&g_148012e58, v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
            }
        }
        v16 = sub_1453d3ce0(&g_148012e00, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 368;
        v17 = sub_1412879e0(v1, 0xb72c5e85, &local_38, local_40);
        if ((uint32_t)v16 != -1) {
            if ((uint32_t)v17 != -1) {
                v18 = *(ptr_u *)local_40;
                v19 = (uint32_t)v17 + (uint32_t)v16;
                v20 = v18->f0x18_32;
                local_38 = 368;
                v21 = sub_14165d4b0(sub_143215a40, v18->f0x0_32, &local_38, v20, 2, 0, 20, &g_148012e00, v19);
                sub_140a10490(*(uint64_u *)&g_148012e58, v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
            }
        }
        v22 = sub_1453d3ce0(&g_148012e00, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 48;
        v23 = sub_1412879e0(v1, 0x1bb6eb9d, &local_38, local_40);
        if ((uint32_t)v22 != -1) {
            if ((uint32_t)v23 != -1) {
                v24 = *(ptr_u *)local_40;
                v25 = (uint32_t)v23 + (uint32_t)v22;
                v26 = v24->f0x18_32;
                local_38 = 48;
                v27 = sub_14165d4b0(sub_143215b60, v24->f0x0_32, &local_38, v26, 1, 0, 20, &g_148012e00, v25);
                sub_140a10490(*(uint64_u *)&g_148012e58, v25, (uint64_t)(uint32_t)v27 | 0xff00080000);
            }
        }
        v28 = sub_1453d3ce0(&g_148012e00, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 49;
        v29 = sub_1412879e0(v1, 0x8ef931f5, &local_38, local_40);
        if ((uint32_t)v28 != -1) {
            if ((uint32_t)v29 != -1) {
                v30 = *(ptr_u *)local_40;
                v31 = (uint32_t)v29 + (uint32_t)v28;
                v32 = v30->f0x18_32;
                local_38 = 49;
                v33 = sub_14165d4b0(sub_143215be0, v30->f0x0_32, &local_38, v32, 1, 1, 20, &g_148012e00, v31);
                sub_140a10490(*(uint64_u *)&g_148012e58, v31, (uint64_t)(uint32_t)v33 | 0xff00080000);
            }
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_148012e58, *(uint16_u *)&g_148012e7e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_40, &g_148012e00);
    v34 = *(ptr_u *)local_40;
    if (v34 == NULL) {
        v35 = 0xffffffff;
    } else {
        v35 = sub_145171ec0(v34);
    }
    v34->f0x8_64 = (uint64_t)&g_1463dae00;
    *(uint128_u *)((void *)v34 + 16) = 0;
    sub_145171ef0((uint32_t)v35);
    return (uint64_t)v34;
}
