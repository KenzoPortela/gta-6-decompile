#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c542e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/task/ai_141cc4d10.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_14412e680.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd09a0.h"

void sub_145c542e0(void)
{
    sub_145c543b0();
    sub_140e12db0(g_1499f9d50, 0x88364f0d, 1.0f);
    sub_1453758b0(&g_1499f9d60, 0.001f / *(float_u *)(g_1499f9d50 + ((uint64_t)*(uint8_t *)&g_1499f9d5c << 2)), 1);
    sub_145271bd0(&g_1499f9e18, 0xbb681335);
    sub_145271bd0(&g_1499f9e50, 0x8e009ef4);
    sub_145271bd0(&g_1499f9de0, 0xf0744c07);
    sub_145271bd0(&g_1499f9e88, 0x893ceab6);
    sub_145271bd0(&g_1499f9d70, 0xeb62241e);
    sub_145271bd0(&g_1499f9da8, 0x81841dec);
    sub_14132ad80(&g_1499f9d38, 0x8c560667); return;
}

void sub_145c543b0(void)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23;
    uint32_t local_34;
    uint8_t local_30[20];

    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint32_u *)&local_30[16] = 0;
    sub_141b83610(local_30, 0x52bfab43);
    v1 = *(ptr_u *)local_30;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_145352f00(v1, 0x43caca9b);
    if (v2 < 0) {
        local_34 = 0xffffffff;
        v3 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v2);
        v3 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9c30, v3);
    v4 = (uint32_t)sub_145352f00(v1, 0xb3f1e44);
    if (v4 < 0) {
        local_34 = 0xffffffff;
        v5 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v4);
        v5 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9c48, v5);
    v6 = (uint32_t)sub_145352f00(v1, 0x640fa6a8);
    if (v6 < 0) {
        local_34 = 0xffffffff;
        v7 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v6);
        v7 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9c60, v7);
    v8 = (uint32_t)sub_145352f00(v1, 0xa87ecfc9);
    if (v8 < 0) {
        local_34 = 0xffffffff;
        v9 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v8);
        v9 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9c78, v9);
    v10 = (uint32_t)sub_145352f00(v1, 0x4b86fdac);
    if (v10 < 0) {
        local_34 = 0xffffffff;
        v11 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v10);
        v11 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9c90, v11);
    v12 = (uint32_t)sub_145352f00(v1, 0x602915c5);
    if (v12 < 0) {
        local_34 = 0xffffffff;
        v13 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v12);
        v13 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9ca8, v13);
    v14 = (uint32_t)sub_145352f00(v1, 0x79d7df96);
    if (v14 < 0) {
        local_34 = 0xffffffff;
        v15 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v14);
        v15 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9cc0, v15);
    v16 = (uint32_t)sub_145352f00(v1, 0xa44995a8);
    if (v16 < 0) {
        local_34 = 0xffffffff;
        v17 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v16);
        v17 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9cd8, v17);
    v18 = (uint32_t)sub_145352f00(v1, 0x84533f51);
    if (v18 < 0) {
        local_34 = 0xffffffff;
        v19 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v18);
        v19 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9cf0, v19);
    v20 = (uint32_t)sub_145352f00(v1, 0xdf0f0e9b);
    if (v20 < 0) {
        local_34 = 0xffffffff;
        v21 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v20);
        v21 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9d08, v21);
    v22 = (uint32_t)sub_145352f00(v1, 0xd7c6badd);
    if (v22 < 0) {
        v23 = 0xffffffffffffffff;
    } else {
        sub_1451e3fc0(&local_34, v1, (uint32_t)v22);
        v23 = (uint64_t)local_34 | 0xffffffff00000000;
    }
    sub_141cc4d10(&g_1499f9d20, v23); return;
}
