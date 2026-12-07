#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bde550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/frontend/frontend_1413913f0.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145bde550(void)
{
    sub_145bde670();
    sub_145271bd0(&g_149e2e758, 0x6f5cc0ee);
    sub_145271bd0(&g_149e2e790, 0x1131b555);
    sub_145271bd0(&g_149e2e7c8, 0x4d7edc6a);
    sub_145bde5a0(); return;
}

void sub_145bde5a0(void)
{
    sub_145271bd0(&g_149e2e800, 0x1b4e3db0);
    sub_145271bd0(&g_149e2e838, 0xbb64f0);
    sub_145271bd0(&g_149e2e870, 0x3d01b136);
    sub_145bde5f0(); return;
}

void sub_145bde5f0(void)
{
    struct s_145bde5f0_32 *v1;
    struct s_145bde5f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bde5f0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xbc0a109d, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1408);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e2e8a8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bde670(void)
{
    struct s_145bde670_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32;
    uint64_t v3, v9, v15, v21, v27, v33;
    struct s_145bde670_33 *v4;
    struct s_145bde670_34 *v7;
    struct s_145bde670_35 *v10;
    struct s_145bde670_36 *v13;
    struct s_145bde670_37 *v16;
    struct s_145bde670_38 *v19;
    struct s_145bde670_39 *v22;
    struct s_145bde670_40 *v25;
    struct s_145bde670_41 *v28;
    struct s_145bde670_42 *v31;

    if ((uint8_t)sub_140ac6470(&g_149e2e690, 0xbe7bc3ad) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e2e690;
    v2 = (uint32_t)sub_1419c1280(v1, 0x94bfa378);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6a8, v3);
    v4 = *(ptr_u *)&g_149e2e690;
    v5 = (uint32_t)sub_1419c1280(v4, 0xec4cda92);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6b8, v6);
    v7 = *(ptr_u *)&g_149e2e690;
    v8 = (uint32_t)sub_1419c1280(v7, 0x391292fa);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6c8, v9);
    v10 = *(ptr_u *)&g_149e2e690;
    v11 = (uint32_t)sub_1419c1280(v10, 0x39f085c3);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6d8, v12);
    v13 = *(ptr_u *)&g_149e2e690;
    v14 = (uint32_t)sub_1419c1280(v13, 0xa2116ee1);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6e8, v15);
    v16 = *(ptr_u *)&g_149e2e690;
    v17 = (uint32_t)sub_1419c1280(v16, 0x28a7976a);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e6f8, v18);
    v19 = *(ptr_u *)&g_149e2e690;
    v20 = (uint32_t)sub_1419c1280(v19, 0xa172c94);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e708, v21);
    v22 = *(ptr_u *)&g_149e2e690;
    v23 = (uint32_t)sub_1419c1280(v22, 0x3ea96ff7);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e718, v24);
    v25 = *(ptr_u *)&g_149e2e690;
    v26 = (uint32_t)sub_1419c1280(v25, 0x3f4f2cf3);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e728, v27);
    v28 = *(ptr_u *)&g_149e2e690;
    v29 = (uint32_t)sub_1419c1280(v28, 0x7e32e9ce);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e738, v30);
    v31 = *(ptr_u *)&g_149e2e690;
    v32 = (uint32_t)sub_1419c1280(v31, 0x3d5fcc7d);
    if ((int32_t)v32 < 0 || v31 == NULL || v31->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)((void *)v31 + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab60f0(&g_149e2e748, v33); return;
}
