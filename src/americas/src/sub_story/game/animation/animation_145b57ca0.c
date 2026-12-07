#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57ca0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_145b57ca0(void)
{
    return sub_145b57cb0();
}

uint64_t sub_145b57cb0(void)
{
    return sub_145b57cc0();
}

uint64_t sub_145b57cc0(void)
{
    uint64_t v1;
    uint8_t local_18[12];

    if ((uint8_t)sub_145b57d60() == 0) {
        v1 = 0;
    } else {
        sub_145b57d00(local_18);
        v1 = *(uint64_u *)local_18;
        if (v1 != 0) {
            sub_145171ef0(*(uint32_u *)&local_18[8]);
        }
    }
    return v1;
}

void sub_145b57d00(struct s_145b57d00_0 *a1)
{
    struct s_145b57d00_32 *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_148012f40);
    v1 = (struct s_145b57d00_32 *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v1);
    }
    v1->f0x8_64 = (uint64_t)&g_1463dada0;
    v1->f0x10_64 = 0;
    return;
}

int32_t sub_145b57d60(void)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v8, v14, v20;
    struct s_1412879e0_0 *v2;
    uint64_t v5, v6, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22;
    struct s_145b57d60_32 *v7;
    struct s_145b57d60_33 *v13;
    struct s_145b57d60_34 *v19;
    uint8_t local_40[8];
    uint64_t local_38;

    if (*(uint64_u *)&g_148012f48 != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        sub_144f61f00(local_40);
        v2 = (struct s_1412879e0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_40), 0x95e63c46cce02c8c, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = *(uint32_u *)&g_148013314;
        *(ptr_u *)local_40 = v2;
        sub_141a682b0(&g_148012f40, 0x95e63c46cce02c8c, 0x3ce90701, local_40, 1, 16, 8, 0x8000000000000081, v3);
        v4 = *(uint32_u *)&g_148012f5c;
        *(uint8_t *)&g_148012fac = *(uint8_t *)&g_148012fac | 0x80;
        *(uint32_u *)&g_148013314 = v4;
        v5 = sub_1453d3ce0(&g_148012f40, v2, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 2928;
        v6 = sub_1412879e0(v2, 0x5fd42a53, &local_38, local_40);
        if ((uint32_t)v5 != -1) {
            if ((uint32_t)v6 != -1) {
                v7 = *(ptr_u *)local_40;
                v8 = (uint32_t)v6 + (uint32_t)v5;
                v9 = v7->f0x18_32;
                local_38 = 2928;
                v10 = sub_14165d4b0(sub_143215730, v7->f0x0_32, &local_38, v9, 3, 0, 20, &g_148012f40, v8);
                sub_140a10490(*(uint64_u *)&g_148012f98, v8, (uint64_t)(uint32_t)v10 | 0xff00080000);
            }
        }
        v11 = sub_1453d3ce0(&g_148012f40, v2, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 48;
        v12 = sub_1412879e0(v2, 0xaaf8e252, &local_38, local_40);
        if ((uint32_t)v11 != -1) {
            if ((uint32_t)v12 != -1) {
                v13 = *(ptr_u *)local_40;
                v14 = (uint32_t)v12 + (uint32_t)v11;
                v15 = v13->f0x18_32;
                local_38 = 48;
                v16 = sub_14165d4b0(sub_143213360, v13->f0x0_32, &local_38, v15, 1, 0, 20, &g_148012f40, v14);
                sub_140a10490(*(uint64_u *)&g_148012f98, v14, (uint64_t)(uint32_t)v16 | 0xff00080000);
            }
        }
        v17 = sub_1453d3ce0(&g_148012f40, v2, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 49;
        v18 = sub_1412879e0(v2, 0x8ef931f5, &local_38, local_40);
        if ((uint32_t)v17 != -1) {
            if ((uint32_t)v18 != -1) {
                v19 = *(ptr_u *)local_40;
                v20 = (uint32_t)v18 + (uint32_t)v17;
                v21 = v19->f0x18_32;
                local_38 = 49;
                v22 = sub_14165d4b0(sub_1432158d0, v19->f0x0_32, &local_38, v21, 1, 1, 20, &g_148012f40, v20);
                sub_140a10490(*(uint64_u *)&g_148012f98, v20, (uint64_t)(uint32_t)v22 | 0xff00080000);
            }
        }
        v1 = (uint32_t)sub_141d72290(*(uint64_u *)&g_148012f98, *(uint16_u *)&g_148012fbe);
    }
    return v1;
}
