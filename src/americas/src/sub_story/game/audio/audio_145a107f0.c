#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a107f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1401945d0.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/network/network_140d561d0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/task/ai_141cc4d10.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_145a107f0(void)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v25, v29;
    uint64_t v3, v7, v9, v11, v13, v15, v17, v19, v21, v23, v27;
    uint32_t v5, v26, v30;
    struct s_1451e3ff0_1 *v24;
    struct s_1451e3ff0_1 *v28;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[20];

    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint32_u *)&local_30[16] = 0;
    sub_141b83610(local_30, 0x52bfab43);
    v1 = *(ptr_u *)local_30;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_145352f00(v1, 0xd7c6badd);
        if (v2 < 0) {
            local_3c = 0xffffffff;
            v3 = 0xffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v2);
            v3 = local_3c;
        }
        sub_141cc4d10(&g_1499fa5e0, v3 | 0xffffffff00000000);
        v4 = (uint32_t)sub_145352f00(v1, 0xdf0f0e9b);
        if (v4 < 0) {
            local_3c = 0xffffffff;
            v5 = 0xffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v4);
            v5 = local_3c;
        }
        sub_141cc4d10(&g_1499fa5f8, (uint64_t)v5 | 0xffffffff00000000);
        v6 = (uint32_t)sub_145352f00(v1, 0x43caca9b);
        if (v6 < 0) {
            local_3c = 0xffffffff;
            v7 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v6);
            v7 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa610, v7);
        v8 = (uint32_t)sub_145352f00(v1, 0xb3f1e44);
        if (v8 < 0) {
            local_3c = 0xffffffff;
            v9 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v8);
            v9 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa628, v9);
        v10 = (uint32_t)sub_145352f00(v1, 0x640fa6a8);
        if (v10 < 0) {
            local_3c = 0xffffffff;
            v11 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v10);
            v11 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa640, v11);
        v12 = (uint32_t)sub_145352f00(v1, 0xa87ecfc9);
        if (v12 < 0) {
            local_3c = 0xffffffff;
            v13 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v12);
            v13 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa658, v13);
        v14 = (uint32_t)sub_145352f00(v1, 0x4b86fdac);
        if (v14 < 0) {
            local_3c = 0xffffffff;
            v15 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v14);
            v15 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa670, v15);
        v16 = (uint32_t)sub_145352f00(v1, 0x602915c5);
        if (v16 < 0) {
            local_3c = 0xffffffff;
            v17 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v16);
            v17 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa688, v17);
        v18 = (uint32_t)sub_145352f00(v1, 0x79d7df96);
        if (v18 < 0) {
            local_3c = 0xffffffff;
            v19 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v18);
            v19 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa6a0, v19);
        v20 = (uint32_t)sub_145352f00(v1, 0xa44995a8);
        if (v20 < 0) {
            local_3c = 0xffffffff;
            v21 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v20);
            v21 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa6b8, v21);
        v22 = (uint32_t)sub_145352f00(v1, 0x84533f51);
        if (v22 < 0) {
            v23 = 0xffffffffffffffff;
        } else {
            sub_1451e3fc0(&local_3c, v1, (uint32_t)v22);
            v23 = (uint64_t)local_3c | 0xffffffff00000000;
        }
        sub_141cc4d10(&g_1499fa6d0, v23);
    }
    v24 = *(ptr_u *)&g_1499fa5e0;
    v25 = (uint32_t)sub_145352f00(v24, 0xe283c0ac);
    if (v25 < 0) {
        v26 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_34, v24, (uint32_t)v25);
        v26 = local_34;
    }
    v27 = sub_144dd3550(sub_144ddb100(0), v26, 87);
    v28 = *(ptr_u *)&g_1499fa640;
    *(uint64_u *)&g_1499faa20 = v27;
    v29 = (uint32_t)sub_145352f00(v28, 0xe283c0ac);
    if (v29 < 0) {
        v30 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_38, v28, (uint32_t)v29);
        v30 = local_38;
    }
    *(uint64_u *)&g_1499faa28 = sub_144dd3550(sub_144ddb100(0), v30, 87);
    return;
}
