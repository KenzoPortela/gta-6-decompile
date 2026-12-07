#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b819c0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789f40.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c8f640.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143e215d0.h"
#include "americas/src/sub_story/game/peds/peds_1453d4600.h"
#include "americas/src/sub_story/game/peds/peds_145b81dd0.h"

void sub_145b819c0(void)
{
    uint32_t v1, v3, v9, v15, v16, v22, v27, v32, v33, v36;
    uint64_t v2, v5, v6, v8, v11, v12, v14, v18, v19, v21, v23, v24, v26, v29, v30, v34, v35;
    struct s_145b819c0_32 *v4;
    struct s_145b819c0_33 *v7;
    struct s_145b819c0_34 *v10;
    struct s_145b819c0_35 *v13;
    void *v17;
    struct s_145b819c0_36 *v20;
    struct s_145b819c0_37 *v25;
    struct s_145b819c0_38 *v28;
    struct s_145b819c0_39 *v31;
    uint8_t local_68[24];
    uint64_t local_50;
    uint64_t local_48;

    local_50 = 2;
    sub_140070a30(&local_48, &local_50, 24, 0);
    v1 = *(uint32_u *)&g_1498cb938;
    *(ptr_u *)local_68 = (void *)&g_14abc67b8;
    *(ptr_u *)&local_68[8] = (void *)&g_14abc6950;
    v2 = local_48;
    *(ptr_u *)&local_68[16] = (void *)&g_14abc6d90;
    sub_141a682b0(&g_1498c4f78, 0x8aa73fa0662d9641, 0x494c38fb, local_68, 3, 24, 8, v2, v1);
    v3 = *(uint32_u *)&g_1498c4f94;
    *(uint64_u *)local_68 = 48;
    *(uint32_u *)&g_1498cb938 = v3;
    v4 = (struct s_145b819c0_32 *)sub_14121e850(81);
    v5 = sub_1453d4600(v3, *(uint64_u *)&g_1498c4fd8, v4->f0x1c_32);
    v6 = sub_14082fec0(81, 0);
    v7 = (struct s_145b819c0_33 *)sub_145b81dd0(v4->f0x28_64, v4->f0x30_32, (uint32_t)v6);
    v8 = (uint64_t)(uint32_t)sub_14165d4b0(sub_143e21ac0, v7->f0x0_32, local_68, v7->f0x18_32, 1, 0, 20, &g_1498c4f78, (uint32_t)v6 + (uint32_t)v5) | 0xff00080000;
    v9 = (uint32_t)v5 + (uint32_t)sub_14082fec0(81, 0);
    sub_140a10490(*(uint64_u *)&g_1498c4fd0, v9, v8);
    *(uint64_u *)local_68 = 49;
    v10 = (struct s_145b819c0_34 *)sub_14121e850(84);
    v11 = sub_1453d4600(*(uint32_u *)&g_1498c4f94, *(uint64_u *)&g_1498c4fd8, v10->f0x1c_32);
    v12 = sub_14082fec0(84, 0);
    v13 = (struct s_145b819c0_35 *)sub_145b81dd0(v10->f0x28_64, v10->f0x30_32, (uint32_t)v12);
    v14 = (uint64_t)(uint32_t)sub_14165d4b0(sub_140789f40, v13->f0x0_32, local_68, v13->f0x18_32, 1, 1, 20, &g_1498c4f78, (uint32_t)v12 + (uint32_t)v11) | 0xff00080000;
    v15 = (uint32_t)v11 + (uint32_t)sub_14082fec0(84, 0);
    sub_140a10490(*(uint64_u *)&g_1498c4fd0, v15, v14);
    v16 = *(uint32_u *)&g_1498c4f94;
    v17 = *(ptr_u *)&g_1498c4fd8;
    *(uint64_u *)local_68 = 48;
    v18 = sub_1453d4600(v16, v17, v10->f0x1c_32);
    v19 = sub_14082fec0(84, 1);
    v20 = (struct s_145b819c0_36 *)sub_145b81dd0(v10->f0x28_64, v10->f0x30_32, (uint32_t)v19);
    v21 = (uint64_t)(uint32_t)sub_14165d4b0(sub_143e21b10, v20->f0x0_32, local_68, v20->f0x18_32, 1, 0, 20, &g_1498c4f78, (uint32_t)v19 + (uint32_t)v18) | 0xff00080000;
    v22 = (uint32_t)v18 + (uint32_t)sub_14082fec0(84, 1);
    sub_140a10490(*(uint64_u *)&g_1498c4fd0, v22, v21);
    *(uint64_u *)local_68 = 54;
    v23 = sub_1453d4600(*(uint32_u *)&g_1498c4f94, *(uint64_u *)&g_1498c4fd8, v10->f0x1c_32);
    v24 = sub_14082fec0(84, 2);
    v25 = (struct s_145b819c0_37 *)sub_145b81dd0(v10->f0x28_64, v10->f0x30_32, (uint32_t)v24);
    v26 = (uint64_t)(uint32_t)sub_14165d4b0(sub_1407cd310, v25->f0x0_32, local_68, v25->f0x18_32, 1, 1, 20, &g_1498c4f78, (uint32_t)v24 + (uint32_t)v23) | 0xff00080000;
    v27 = (uint32_t)v23 + (uint32_t)sub_14082fec0(84, 2);
    sub_140a10490(*(uint64_u *)&g_1498c4fd0, v27, v26);
    v28 = (struct s_145b819c0_38 *)sub_14121e850(92);
    v29 = sub_1453d4600(*(uint32_u *)&g_1498c4f94, *(uint64_u *)&g_1498c4fd8, v28->f0x1c_32);
    v30 = sub_14082fec0(92, 0);
    v31 = (struct s_145b819c0_39 *)sub_145b81dd0(v28->f0x28_64, v28->f0x30_32, (uint32_t)v30);
    v32 = v31->f0x14_8;
    v33 = v31->f0x15_8;
    v34 = v31->f0x18_32;
    *(uint64_u *)local_68 = v31->f0x8_64;
    v35 = (uint64_t)(uint32_t)sub_14165d4b0(sub_140c8f640, v31->f0x0_32, local_68, v34, v33, v32, 20, &g_1498c4f78, (uint32_t)v30 + (uint32_t)v29) | 0xff00080000;
    v36 = (uint32_t)v29 + (uint32_t)sub_14082fec0(92, 0);
    sub_140a10490(*(uint64_u *)&g_1498c4fd0, v36, v35);
    return;
}
