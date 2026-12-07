#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1c9b0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/physics/physics_141883cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/network/network_1444bb8b0.h"
#include "americas/src/sub_story/game/network/network_1444bba70.h"
#include "americas/src/sub_story/game/animation/animation_1444d09c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0a50.h"
#include "americas/src/sub_story/game/stats/stats_1444d0b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0bf0.h"
#include "americas/src/sub_story/game/control/control_1444d0cb0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d2f0.h"
#include "americas/src/sub_story/game/animation/animation_145babcc0.h"

struct s_145c1c9b0_16 *sub_145c1c9b0(uint32_t a1)
{
    struct s_145c1c9b0_16 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_145c1ca10();
    sub_1402a5ca0(&local_18, &g_149e24b00);
    v1 = (struct s_145c1c9b0_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_145171ec0(v1);
    }
    v1->f0x8_64 = (uint64_t)&g_1466239f0;
    v1->f0x10_32 = a1;
    sub_145171ef0((uint32_t)v2);
    return v1;
}

void sub_145c1ca10(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19, v25, v31, v37, v43, v49;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v32,
        v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v50, v51;
    struct s_145c1ca10_32 *v6;
    struct s_145c1ca10_33 *v12;
    struct s_145c1ca10_34 *v18;
    struct s_145c1ca10_35 *v24;
    struct s_145c1ca10_36 *v30;
    struct s_145c1ca10_37 *v36;
    struct s_145c1ca10_38 *v42;
    struct s_145c1ca10_39 *v48;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_149e24b08 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1412879e0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_38), 0xe1618648135722aa, 0);
    v2 = *(uint32_u *)&g_149e24e08;
    *(ptr_u *)local_38 = v1;
    sub_141a682b0(&g_149e24b00, 0x2727d687ed4e0689, 0x2182da04, local_38, 1, 16, 8, 0x8000000000000081, v2);
    v3 = *(uint32_u *)&g_149e24b1c;
    *(uint8_t *)&g_149e24b6c = *(uint8_t *)&g_149e24b6c | 0x80;
    *(uint32_u *)&g_149e24e08 = v3;
    v4 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v5 = sub_1412879e0(v1, 0xc73eb3b5, &local_30, local_38);
    if ((uint32_t)v4 != -1) {
        if ((uint32_t)v5 != -1) {
            v6 = *(ptr_u *)local_38;
            v7 = (uint32_t)v5 + (uint32_t)v4;
            v8 = v6->f0x18_32;
            local_30 = 49;
            v9 = sub_14165d4b0(sub_1444d09d0, v6->f0x0_32, &local_30, v8, 1, 1, 20, &g_149e24b00, v7);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
        }
    }
    v10 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 497;
    v11 = sub_1412879e0(v1, 0xe6c34397, &local_30, local_38);
    if ((uint32_t)v10 != -1) {
        if ((uint32_t)v11 != -1) {
            v12 = *(ptr_u *)local_38;
            v13 = (uint32_t)v11 + (uint32_t)v10;
            v14 = v12->f0x18_32;
            local_30 = 497;
            v15 = sub_14165d4b0(sub_145babcc0, v12->f0x0_32, &local_30, v14, 2, 1, 20, &g_149e24b00, v13);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
        }
    }
    v16 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 497;
    v17 = sub_1412879e0(v1, 0xd688ba06, &local_30, local_38);
    if ((uint32_t)v16 != -1) {
        if ((uint32_t)v17 != -1) {
            v18 = *(ptr_u *)local_38;
            v19 = (uint32_t)v17 + (uint32_t)v16;
            v20 = v18->f0x18_32;
            local_30 = 497;
            v21 = sub_14165d4b0(sub_1444d0aa0, v18->f0x0_32, &local_30, v20, 2, 1, 20, &g_149e24b00, v19);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
        }
    }
    v22 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v23 = sub_1412879e0(v1, 0x2156567c, &local_30, local_38);
    if ((uint32_t)v22 != -1) {
        if ((uint32_t)v23 != -1) {
            v24 = *(ptr_u *)local_38;
            v25 = (uint32_t)v23 + (uint32_t)v22;
            v26 = v24->f0x18_32;
            local_30 = 112;
            v27 = sub_14165d4b0(sub_1444d0b60, v24->f0x0_32, &local_30, v26, 2, 0, 20, &g_149e24b00, v25);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v25, (uint64_t)(uint32_t)v27 | 0xff00080000);
        }
    }
    v28 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v29 = sub_1412879e0(v1, 0x2e29d905, &local_30, local_38);
    if ((uint32_t)v28 != -1) {
        if ((uint32_t)v29 != -1) {
            v30 = *(ptr_u *)local_38;
            v31 = (uint32_t)v29 + (uint32_t)v28;
            v32 = v30->f0x18_32;
            local_30 = 49;
            v33 = sub_14165d4b0(sub_145b7d2f0, v30->f0x0_32, &local_30, v32, 1, 1, 20, &g_149e24b00, v31);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v31, (uint64_t)(uint32_t)v33 | 0xff00080000);
        }
    }
    v34 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v35 = sub_1412879e0(v1, 0x8ef931f5, &local_30, local_38);
    if ((uint32_t)v34 != -1) {
        if ((uint32_t)v35 != -1) {
            v36 = *(ptr_u *)local_38;
            v37 = (uint32_t)v35 + (uint32_t)v34;
            v38 = v36->f0x18_32;
            local_30 = 49;
            v39 = sub_14165d4b0(sub_141883cf0, v36->f0x0_32, &local_30, v38, 1, 1, 20, &g_149e24b00, v37);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v37, (uint64_t)(uint32_t)v39 | 0xff00080000);
        }
    }
    v40 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v41 = sub_1412879e0(v1, 0xeefbd697, &local_30, local_38);
    if ((uint32_t)v40 != -1) {
        if ((uint32_t)v41 != -1) {
            v42 = *(ptr_u *)local_38;
            v43 = (uint32_t)v41 + (uint32_t)v40;
            v44 = v42->f0x18_32;
            local_30 = 49;
            v45 = sub_14165d4b0(sub_1444d0c30, v42->f0x0_32, &local_30, v44, 1, 1, 20, &g_149e24b00, v43);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v43, (uint64_t)(uint32_t)v45 | 0xff00080000);
        }
    }
    v46 = sub_1453d3ce0(&g_149e24b00, v1, 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 55;
    v47 = sub_1412879e0(v1, 0xe27bd4ca, &local_30, local_38);
    if ((uint32_t)v46 != -1) {
        if ((uint32_t)v47 != -1) {
            v48 = *(ptr_u *)local_38;
            v49 = (uint32_t)v47 + (uint32_t)v46;
            v50 = v48->f0x18_32;
            local_30 = 55;
            v51 = sub_14165d4b0(sub_1444d0cf0, v48->f0x0_32, &local_30, v50, 1, 1, 20, &g_149e24b00, v49);
            sub_140a10490(*(uint64_u *)&g_149e24b58, v49, (uint64_t)(uint32_t)v51 | 0xff00080000);
        }
    }
    return;
}
